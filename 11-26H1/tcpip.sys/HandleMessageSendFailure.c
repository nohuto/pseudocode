/*
 * XREFs of HandleMessageSendFailure
 * Callers:
 *     OnSendComplete
 *     OnSendFailure
 * Callees:
 *     FseDereference
 *     FseQueueMessageContextInPartitionQueue
 *     FseRemoveMessageContextFromPartitionQueueCommon
 *     WPP_SF_did
 *     WPP_SF_q
 */

void __fastcall HandleMessageSendFailure(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // [rsp+28h] [rbp-10h]
  volatile signed __int32 *v10; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    LODWORD(v9) = *(unsigned __int8 *)(a1 + 88);
    WPP_SF_did(WPP_GLOBAL_Control->Logger, a2, a3, *(unsigned int *)(a1 + 80), *(_QWORD *)(a1 + 16), v9);
  }
  if ( *(_DWORD *)(a1 + 80) == 4352 || *(_DWORD *)(a1 + 80) == 0x2000 || *(_DWORD *)(a1 + 80) == 8194 )
  {
    v4 = *(_QWORD *)(a1 + 144);
    v5 = *(_QWORD *)(a1 + 16);
    v10 = 0LL;
    v6 = *(_QWORD *)(v4 + 168);
    if ( FseRemoveMessageContextFromPartitionQueueCommon(v6, v5, 1u, &v10) )
    {
      FseDereference((__int64)(v10 + 16));
      if ( !*(_BYTE *)(a1 + 32) )
      {
        if ( !*(_BYTE *)(a1 + 88) )
        {
          FseQueueMessageContextInPartitionQueue(v6, a1, 0, 0);
        }
        return;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        v8 = 18;
LABEL_17:
        WPP_SF_q(v7->Logger, v8, (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids, *(_QWORD *)(a1 + 16));
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        v8 = 17;
        goto LABEL_17;
      }
    }
  }
}
