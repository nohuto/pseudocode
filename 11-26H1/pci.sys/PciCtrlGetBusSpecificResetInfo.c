/*
 * XREFs of PciCtrlGetBusSpecificResetInfo
 * Callers:
 *     PciCtrlHandlePciBusSpecificReset
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall PciCtrlGetBusSpecificResetInfo(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 (__fastcall *v4)(__int64, _DWORD *, _QWORD); // rax
  __int64 v6; // rcx
  unsigned int v8; // ecx
  SIZE_T v9; // rbp
  PVOID Pool2; // rax
  void *v11; // rbx
  int v13; // edi

  *a2 = 0;
  v4 = *(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(a1 + 56);
  v6 = *(_QWORD *)(a1 + 8);
  *a3 = 0LL;
  v8 = v4(v6, a2, 0LL);
  if ( v8 != -1073741789 || !*a2 )
  {
    return v8;
  }
  v9 = (unsigned int)(24 * (*a2 + 1));
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'BicP');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset(Pool2, 0, v9);
  v13 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, void *))(a1 + 56))(*(_QWORD *)(a1 + 8), a2, v11);
  if ( v13 >= 0 )
  {
    *a3 = v11;
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag(v11, 'BicP');
    return (unsigned int)v13;
  }
}
