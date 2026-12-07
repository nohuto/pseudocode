/*
 * XREFs of LdrpLoadDependentModuleW
 * Callers:
 *     LdrpMapAndSnapDependency
 * Callees:
 *     __security_check_cookie
 *     LdrpLoadDependentModuleInternal
 *     LdrpLogInternal
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpLoadDependentModuleW(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, __int64 a6)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+30h] [rbp-138h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp-130h]
  _WORD v13[128]; // [rsp+40h] [rbp-128h] BYREF

  memset_thunk_772440563353939046(&v11, 0, 0x110uLL);
  v11 = 0x1000000;
  BaseAddress = v13;
  v13[0] = 0;
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrsnap.c",
    1837LL,
    "LdrpLoadDependentModuleW",
    2,
    "Loading a patch image.\n");
  v8 = LdrpLoadDependentModuleInternal(&v11, a2, a3, 9LL, a5, a6);
  v9 = v8;
  if ( v8 < 0 )
  {
    *a5 = 0LL;
    **(_DWORD **)(a2 + 40) = v8;
  }
  if ( v13 != BaseAddress )
  {
    RtlpSysVolFree(BaseAddress);
  }
  return v9;
}
