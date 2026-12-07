/*
 * XREFs of IppUpdateIpsServiceChainsForClient
 * Callers:
 *     IpAttachIpsClient
 *     IppDetachIpsClientCompleteWorkerRoutine
 * Callees:
 *     IppDereferenceInterface
 *     IppDisableIpsServiceChain
 *     IppEnableIpsServiceChain
 *     IppGetNextInterface
 *     IppInsertIpsClientToServiceChain
 *     IppRemoveIpsClientFromServiceChain
 *     WPP_SF_DS
 *     WPP_SF_Sd
 *     WPP_SF_SDd
 */

__int64 __fastcall IppUpdateIpsServiceChainsForClient(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  __int64 v3; // r15
  int inserted; // ebp
  _QWORD *i; // rax
  __int64 v9; // rcx
  _DWORD *v10; // rbx
  __int64 *v11; // rdi
  __int64 j; // r8
  __int64 v13; // rdx
  unsigned int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 128);
  if ( !v3 )
  {
    return 0LL;
  }
  inserted = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x1Au, a3, (const wchar_t *)(a1 + 28), a2);
  }
  for ( i = IppGetNextInterface(*(_QWORD *)(a1 + 16), 0LL); ; i = IppGetNextInterface(*(_QWORD *)(a1 + 16), &v18) )
  {
    v9 = v3 + 8;
    v10 = i;
    if ( !i )
    {
      break;
    }
    v11 = (__int64 *)i[12];
    v18 = i[2];
    if ( v11 )
    {
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        if ( (unsigned int)j >= *(_DWORD *)(v3 + 4) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
          {
            WPP_SF_DS(WPP_GLOBAL_Control->Logger, 0x1Cu, j, *((_DWORD *)i + 2), (const wchar_t *)(a1 + 28));
          }
          goto LABEL_25;
        }
        v13 = v11[3] - *(_QWORD *)v9;
        if ( !v13 )
        {
          v13 = v11[4] - *(_QWORD *)(v9 + 8);
        }
        if ( !v13 )
        {
          break;
        }
        v9 += 20LL;
      }
      v14 = *(_DWORD *)(v9 + 16);
      IppDisableIpsServiceChain(v9, (__int64)v11);
      if ( a2 )
      {
        inserted = IppInsertIpsClientToServiceChain((__int64)v10, v11, a1, v14, 0LL);
      }
      else
      {
        IppRemoveIpsClientFromServiceChain((__int64)v10, v11, a1, 0LL);
      }
      IppEnableIpsServiceChain(v15, (__int64)v11);
      if ( inserted >= 0 )
      {
        goto LABEL_25;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        LODWORD(v17) = v10[2];
        WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x1Bu, v16, (const wchar_t *)(a1 + 28), v17, inserted);
      }
      IppDereferenceInterface(v10);
      return (unsigned int)inserted;
    }
LABEL_25:
    IppDereferenceInterface(v10);
  }
  return (unsigned int)inserted;
}
