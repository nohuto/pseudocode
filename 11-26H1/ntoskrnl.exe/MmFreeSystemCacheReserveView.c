/*
 * XREFs of MmFreeSystemCacheReserveView
 * Callers:
 *     CcUninitializePartitionVacbs
 * Callees:
 *     MiGetPteAddress
 *     MiGetSystemCacheReverseMap
 *     MiReleaseSystemCacheView
 *     PfpPartitionFromParent
 */

void __fastcall MmFreeSystemCacheReserveView(unsigned __int64 a1)
{
  __int64 PteAddress; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned __int64 v4; // r10
  __int64 SystemCacheReverseMap; // rax
  ULONG_PTR BugCheckParameter4; // rax
  ULONG_PTR v7; // rcx
  _QWORD *v8; // r9
  ULONG_PTR v9; // r10
  _QWORD *v10; // rdx

  PteAddress = MiGetPteAddress(a1);
  SystemCacheReverseMap = MiGetSystemCacheReverseMap(v4, v2, v3, PteAddress);
  BugCheckParameter4 = PfpPartitionFromParent(SystemCacheReverseMap);
  if ( (unsigned int)(BugCheckParameter4 >> 62) < 2 )
  {
    KeBugCheckEx(0x1Au, 0x784uLL, v7, v9, BugCheckParameter4);
  }
  v10 = v8 + 64;
  do
  {
    if ( (*v8 & 0x401LL) != 0 )
    {
      KeBugCheckEx(0x1Au, 0x785uLL, v7, v9, 0LL);
    }
    ++v8;
  }
  while ( v8 < v10 );
  MiReleaseSystemCacheView(0LL, v9);
}
