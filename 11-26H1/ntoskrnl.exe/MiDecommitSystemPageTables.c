/*
 * XREFs of MiDecommitSystemPageTables
 * Callers:
 *     MiReleaseDriverPtes
 *     MiReturnSystemVa
 * Callees:
 *     MiDeleteSystemPageTables
 *     MiGetAnyMultiplexedVm
 *     MiSystemVaTypeToVm
 */

__int64 __fastcall MiDecommitSystemPageTables(unsigned __int64 a1, __int64 a2, int a3)
{
  unsigned int *AnyMultiplexedVm; // rbx
  __int64 v4; // r8
  __int64 v5; // r10
  int v6; // r11d

  AnyMultiplexedVm = (unsigned int *)MiSystemVaTypeToVm(
                                       a3,
                                       0x7FFFFFFFFFFFF8LL,
                                       (__int64)(((((a1 >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x97FFFFFF001LL) & 0xFFFFFFFFFFFFF000uLL) << 25) >> 16);
  if ( !AnyMultiplexedVm )
  {
    AnyMultiplexedVm = (unsigned int *)MiGetAnyMultiplexedVm(6);
  }
  MiDeleteSystemPageTables((__int64)AnyMultiplexedVm, v6, v4, v5 - 1, 1);
  return AnyMultiplexedVm[46];
}
