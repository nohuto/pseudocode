/*
 * XREFs of IppUpdateIpsServiceChainsForClient @ 0x1400D0424
 * Callers:
 *     IpAttachIpsClient @ 0x140192190 (IpAttachIpsClient.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x140193430 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppDisableIpsServiceChain @ 0x1400CF668 (IppDisableIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x1400CF698 (IppEnableIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1400D0214 (IppInsertIpsClientToServiceChain.c)
 *     IppGetNextInterface @ 0x1400D06A0 (IppGetNextInterface.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x140155A80 (IppRemoveIpsClientFromServiceChain.c)
 *     WPP_SF_DS @ 0x140193D90 (WPP_SF_DS.c)
 *     WPP_SF_SDd @ 0x140193FF8 (WPP_SF_SDd_ea_140193FF8.c)
 *     WPP_SF_Sd @ 0x1401941EC (WPP_SF_Sd_ea_1401941EC.c)
 */

__int64 __fastcall IppUpdateIpsServiceChainsForClient(__int64 a1, char a2, int a3)
{
  __int64 v3; // r15
  int inserted; // ebp
  __int64 i; // rax
  __int64 v9; // rcx
  _DWORD *v10; // rbx
  __int64 *v11; // rdi
  unsigned int j; // r8d
  __int64 v13; // rdx
  unsigned int v14; // r14d
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 128);
  if ( !v3 )
    return 0LL;
  inserted = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 26, a3, a1 + 28, a2);
  }
  for ( i = IppGetNextInterface(*(_QWORD *)(a1 + 16), 0LL); ; i = IppGetNextInterface(*(_QWORD *)(a1 + 16), &v17) )
  {
    v9 = v3 + 8;
    v10 = (_DWORD *)i;
    if ( !i )
      break;
    v11 = *(__int64 **)(i + 96);
    v17 = *(_QWORD *)(i + 16);
    if ( v11 )
    {
      for ( j = 0; ; ++j )
      {
        if ( j >= *(_DWORD *)(v3 + 4) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
          {
            WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 3), 28, j, *(_DWORD *)(i + 8), a1 + 28);
          }
          goto LABEL_25;
        }
        v13 = v11[3] - *(_QWORD *)v9;
        if ( !v13 )
          v13 = v11[4] - *(_QWORD *)(v9 + 8);
        if ( !v13 )
          break;
        v9 += 20LL;
      }
      v14 = *(_DWORD *)(v9 + 16);
      IppDisableIpsServiceChain(v9, (__int64)v11);
      if ( a2 )
        inserted = IppInsertIpsClientToServiceChain((__int64)v10, v11, a1, v14, 0LL);
      else
        IppRemoveIpsClientFromServiceChain(v10, v11, a1);
      IppEnableIpsServiceChain(v15, (__int64)v11);
      if ( inserted >= 0 )
        goto LABEL_25;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 27, v16, a1 + 28, v10[2], inserted);
      }
      IppDereferenceInterface(v10);
      return (unsigned int)inserted;
    }
LABEL_25:
    IppDereferenceInterface(v10);
  }
  return (unsigned int)inserted;
}
