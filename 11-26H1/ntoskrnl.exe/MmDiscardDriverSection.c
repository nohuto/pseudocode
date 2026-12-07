/*
 * XREFs of MmDiscardDriverSection
 * Callers:
 *     KeFreeInitializationCode
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiFreeInitializationCode
 *     MiLockLoadedDataTableEntry
 *     MiSnapDriverRange
 *     MiUnlockLoadedDataTableEntry
 */

_QWORD *__fastcall MmDiscardDriverSection(unsigned __int64 a1)
{
  __int64 *v2; // rbx
  PVOID v3; // rdi
  unsigned __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = 0LL;
  v2 = MiLockLoadedDataTableEntry(a1, 1);
  v3 = (PVOID)v2[6];
  if ( !(unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v3) || v3 == PsNtosImageBase || v3 == PsHalImageBase )
  {
    MiSnapDriverRange((__int64)v2, 0, 0, a1, &v5, (unsigned __int64 *)&v6);
    if ( v5 )
    {
      MiFreeInitializationCode(v2, v5, v6, 0);
    }
  }
  return MiUnlockLoadedDataTableEntry((__int64)v2, 1);
}
