/*
 * XREFs of IppUpdateIpsServiceChainsForClient @ 0x1C0167E90
 * Callers:
 *     IpAttachIpsClient @ 0x1C0165B80 (IpAttachIpsClient.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x1C0166EC0 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 *     IppGetFirstInterface @ 0x1C009F314 (IppGetFirstInterface.c)
 *     IppEnableIpsServiceChain @ 0x1C00B0E84 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00B0EA4 (IppDisableIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C0167540 (IppInsertIpsClientToServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C0167DF4 (IppRemoveIpsClientFromServiceChain.c)
 */

__int64 __fastcall IppUpdateIpsServiceChainsForClient(__int64 a1, char a2)
{
  __int64 v2; // r14
  int inserted; // ebp
  __int64 **i; // rax
  __int64 *v8; // rdi
  unsigned int v9; // r9d
  __int64 v10; // rcx
  int v11; // r8d
  __int64 v12; // rdx
  unsigned int v13; // r15d
  __int64 **v14; // rbx
  __int64 *v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 120);
  inserted = 0;
  if ( !v2 )
    return 0LL;
  for ( i = (__int64 **)IppGetFirstInterface(*(_QWORD *)(a1 + 16));
        ;
        i = (__int64 **)IppGetNextInterface(*(_QWORD *)(a1 + 16), &v15) )
  {
    v14 = i;
    if ( !i )
      break;
    v8 = i[11];
    v15 = i[2];
    if ( v8 )
    {
      v9 = *(_DWORD *)(v2 + 4);
      v10 = v2 + 8;
      v11 = 0;
      if ( v9 )
      {
        while ( 1 )
        {
          v12 = v8[3] - *(_QWORD *)v10;
          if ( !v12 )
            v12 = v8[4] - *(_QWORD *)(v10 + 8);
          if ( !v12 )
            break;
          v10 += 20LL;
          if ( ++v11 >= v9 )
            goto LABEL_15;
        }
        v13 = *(_DWORD *)(v10 + 16);
        IppDisableIpsServiceChain((__int64)v8);
        if ( a2 )
          inserted = IppInsertIpsClientToServiceChain(v8, a1, v13, 0LL);
        else
          IppRemoveIpsClientFromServiceChain(v8, a1, 0LL);
        IppEnableIpsServiceChain((__int64)v8);
        if ( inserted < 0 )
        {
          IppDereferenceInterface(v14);
          return (unsigned int)inserted;
        }
      }
    }
LABEL_15:
    IppDereferenceInterface(v14);
  }
  return (unsigned int)inserted;
}
