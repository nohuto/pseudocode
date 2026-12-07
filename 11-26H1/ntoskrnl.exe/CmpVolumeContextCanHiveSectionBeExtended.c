/*
 * XREFs of CmpVolumeContextCanHiveSectionBeExtended
 * Callers:
 *     CmpCreateHive
 *     CmpRecheckHiveVolumePolicy
 * Callees:
 *     CmpVolumeContextLockShared
 *     CmpVolumeContextUnlockShared
 */

bool __fastcall CmpVolumeContextCanHiveSectionBeExtended(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v5; // edx
  bool v6; // bl

  CmpVolumeContextLockShared(a1, a2, a3, a4);
  v5 = *(_DWORD *)(a1 + 64);
  v6 = v5 && (unsigned int)(v5 - 1) <= 1;
  CmpVolumeContextUnlockShared(a1);
  return v6;
}
