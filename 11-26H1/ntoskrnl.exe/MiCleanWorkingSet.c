/*
 * XREFs of MiCleanWorkingSet
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiDrainSystemAccessLog
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MiCleanWorkingSet(__int64 a1)
{
  _MMSUPPORT_FULL *v1; // rsi
  KIRQL v3; // di
  __int64 v4; // rbx

  v1 = (_MMSUPPORT_FULL *)(a1 + 1024);
  v3 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)(a1 + 1024));
  *(_BYTE *)(a1 + 1211) = HIBYTE(*(_DWORD *)(a1 + 1208)) | 1;
  --*(_QWORD *)(a1 + 648);
  MiDrainSystemAccessLog((__int64)v1);
  v4 = *(_QWORD *)(a1 + 1144);
  MiUnlockWorkingSetExclusive(v1, v3);
  return v4 - 25;
}
