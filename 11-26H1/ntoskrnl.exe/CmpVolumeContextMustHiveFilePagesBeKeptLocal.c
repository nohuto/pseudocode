/*
 * XREFs of CmpVolumeContextMustHiveFilePagesBeKeptLocal
 * Callers:
 *     CmpCreateHive
 *     CmpRecheckHiveVolumePolicy
 * Callees:
 *     CmpVolumeContextLockShared
 *     CmpVolumeContextUnlockShared
 */

bool __fastcall CmpVolumeContextMustHiveFilePagesBeKeptLocal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  bool v5; // bl

  CmpVolumeContextLockShared(a1, a2, a3, a4);
  v5 = *(_DWORD *)(a1 + 64) != 1;
  CmpVolumeContextUnlockShared(a1);
  return v5;
}
