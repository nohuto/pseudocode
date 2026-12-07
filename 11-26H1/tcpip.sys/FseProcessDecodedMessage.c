/*
 * XREFs of FseProcessDecodedMessage
 * Callers:
 *     FseProcessIncomingMessage
 * Callees:
 *     FseDereference
 *     FseRemoveMessageContextFromPartitionQueue
 *     PopulateResponseData
 *     SendInvalidMessageTypeResponse
 *     WPP_SF_Di
 *     WPP_SF_DiD
 */

__int64 __fastcall FseProcessDecodedMessage(__int64 a1, __int64 a2, int *a3)
{
  __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v7; // r8
  volatile signed __int32 *v8; // rsi
  KIRQL v9; // bl
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v13; // [rsp+28h] [rbp-30h]
  volatile signed __int32 *v14; // [rsp+68h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 4) != 1 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(a2 + 8);
  switch ( *a3 )
  {
    case 4096:
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
      {
        return 0LL;
      }
      v11 = 11;
LABEL_19:
      WPP_SF_Di(v10->Logger, v11, (__int64)a3, 1, v5);
      return 0LL;
    case 4097:
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
      {
        return 0LL;
      }
      v11 = 12;
      goto LABEL_19;
    case 4353:
    case 8193:
    case 8195:
      v14 = 0LL;
      FseRemoveMessageContextFromPartitionQueue(a1, v5, 1u, &v14);
      v8 = v14;
      if ( v14 )
      {
        v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v14 + 2);
        PopulateResponseData(*((_DWORD *)v8 + 21), *((_DWORD *)v8 + 20), 0, a3 + 2, *((_QWORD *)v8 + 12));
        *((_BYTE *)v8 + 32) = 1;
        KeSetEvent((PRKEVENT)(v8 + 10), 0, 0);
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)v8 + 2, v9);
        FseDereference((__int64)(v8 + 16));
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        LODWORD(v13) = *a3;
        WPP_SF_DiD(WPP_GLOBAL_Control->Logger, v6, v7, *(unsigned int *)(a2 + 4), *(_QWORD *)(a2 + 8), v13);
      }
      break;
    default:
      SendInvalidMessageTypeResponse(a1, 1u, *(_QWORD *)(a2 + 8), *a3);
      break;
  }
  return 0LL;
}
