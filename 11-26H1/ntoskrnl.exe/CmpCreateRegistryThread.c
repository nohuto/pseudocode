/*
 * XREFs of CmpCreateRegistryThread
 * Callers:
 *     CmCompleteRegistryInitialization
 *     CmpHiveCachePopulateHiveEntry
 *     CmpInitializeLazyWriters
 *     CmpInitializeRegistryProcess
 *     CmpInitializeSystemHivesLoad
 * Callees:
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall CmpCreateRegistryThread(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD v5[4]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v6; // [rsp+70h] [rbp-18h]

  v5[0] = 48LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[3] = 512LL;
  v6 = 0LL;
  return PsCreateSystemThreadEx(a1, 0x1FFFFF, (__int64)v5, CmpRegistryProcess, 0LL, a3, a4, 0LL, 0LL);
}
