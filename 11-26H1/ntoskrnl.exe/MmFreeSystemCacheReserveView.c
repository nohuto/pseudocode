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
  unsigned __int64 v1; // r10
  __int64 SystemCacheReverseMap; // rax
  ULONG_PTR BugCheckParameter4; // rax
  ULONG_PTR v4; // rcx
  _QWORD *v5; // r9
  ULONG_PTR v6; // r10
  _QWORD *v7; // rdx

  MiGetPteAddress(a1);
  SystemCacheReverseMap = MiGetSystemCacheReverseMap(v1);
  BugCheckParameter4 = PfpPartitionFromParent(SystemCacheReverseMap);
  if ( (unsigned int)(BugCheckParameter4 >> 62) < 2 )
  {
    KeBugCheckEx(0x1Au, 0x784uLL, v4, v6, BugCheckParameter4);
  }
  v7 = v5 + 64;
  do
  {
    if ( (*v5 & 0x401LL) != 0 )
    {
      KeBugCheckEx(0x1Au, 0x785uLL, v4, v6, 0LL);
    }
    ++v5;
  }
  while ( v5 < v7 );
  MiReleaseSystemCacheView(0LL, v6);
}
