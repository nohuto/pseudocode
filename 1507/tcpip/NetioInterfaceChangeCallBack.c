/*
 * XREFs of NetioInterfaceChangeCallBack @ 0x1C0085E50
 * Callers:
 *     <none>
 * Callees:
 *     ConvertInterfaceLuidToIndex @ 0x1C00868F0 (ConvertInterfaceLuidToIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall NetioInterfaceChangeCallBack(__int64 a1, _DWORD *a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rdi
  const NET_LUID *v7; // r8
  _DWORD *result; // rax
  int v9; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( !a2[2] )
    goto LABEL_6;
  if ( *(_DWORD *)(a1 + 4) == -1 )
    goto LABEL_11;
  if ( *(_DWORD *)(a1 + 8) != 1 )
  {
    result = *(_DWORD **)a2;
    if ( *(_DWORD *)(a1 + 8) != **(_DWORD **)a2 )
      return result;
LABEL_11:
    v7 = (const NET_LUID *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
    goto LABEL_5;
  }
  v7 = (const NET_LUID *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = **(_QWORD **)a2;
LABEL_5:
  v4 = a1 + 16;
  *(_WORD *)(a1 + 16) = *(_WORD *)a1;
  ConvertInterfaceLuidToIndex(v7, (PNET_IFINDEX)(a1 + 32));
LABEL_6:
  if ( *(_DWORD *)(a1 + 8) != 1 )
  {
    v9 = *(_DWORD *)(a1 + 8);
    NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID, 8LL, 0LL, 0, 0, &v9, 4, 0);
  }
  result = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 184))(*(_QWORD *)(a1 + 192), v4, a4);
  if ( *(_DWORD *)(a1 + 8) != 1 )
  {
    v9 = 0;
    return (_DWORD *)NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID, 8LL, 0LL, 0, 0, &v9, 4, 0);
  }
  return result;
}
