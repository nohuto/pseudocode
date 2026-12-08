/*
 * XREFs of KeQueryPrimaryGroupProcess
 * Callers:
 *     NtSetInformationProcess
 *     NtSetInformationThread
 * Callees:
 *     KiAcquireProcessLockShared
 *     KiReleaseProcessLockShared
 */

__int64 __fastcall KeQueryPrimaryGroupProcess(_KPROCESS *a1, _WORD *a2)
{
  __int64 v4; // rdx
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  KiAcquireProcessLockShared((__int64)a1, &v6);
  LOBYTE(v4) = v6;
  *a2 = a1->PrimaryGroup;
  return KiReleaseProcessLockShared((__int64)a1, v4);
}
