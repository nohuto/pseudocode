/*
 * XREFs of CmpTrimHive
 * Callers:
 *     CmpAcceptBoot
 *     CmpLoadKeyCommon
 * Callees:
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvTrimHive
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 */

void __fastcall CmpTrimHive(_DWORD *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  unsigned int v6; // r8d

  if ( CmpAccessBitForPhase == 2 )
  {
    v2 = a1[1190];
    if ( v2 || (v2 = a1[1191]) != 0 )
    {
      CmpLockRegistry();
      HvLockHiveFlusherShared((__int64)a1, v3, v4, v5);
      HvLockHiveWriter((__int64)a1);
      v6 = a1[70];
      a1[1192] = v6;
      a1[1191] = v2;
      HvTrimHive((__int64)a1, v2, v6);
      HvUnlockHiveWriter((__int64)a1);
      HvUnlockHiveFlusherShared((__int64)a1);
      CmpUnlockRegistry();
    }
  }
}
