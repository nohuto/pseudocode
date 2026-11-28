/*
 * XREFs of ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x140051048
 * Callers:
 *     ProcessLogonSuccess @ 0x1400447D4 (ProcessLogonSuccess.c)
 *     LockAndRebootDevice @ 0x14009D304 (LockAndRebootDevice.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     DeleteLockoutCounters @ 0x1400A4334 (DeleteLockoutCounters.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFveAutoPtr::ClearAllFailedCounts(CFveAutoPtr *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h]

  if ( !*(_DWORD *)this )
  {
    v2 = 21;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      984,
      L"Not Initialized",
      &pPassword);
    return v2;
  }
  if ( *((_DWORD *)this + 1) && *((_DWORD *)this + 8) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 16) + 56LL))(
           *((_QWORD *)this + 16),
           *((_QWORD *)this + 15),
           0LL,
           0LL);
    if ( v3 )
    {
      v2 = 1127;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v3,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        1002,
        L"EasUpdateDeviceLockoutState",
        &pPassword);
      LODWORD(v5) = 1003;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        1127LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v5,
        L"EasUpdateDeviceLockoutState",
        &pPassword);
      return v2;
    }
    *((_DWORD *)this + 8) = 0;
  }
  v2 = DeleteLockoutCounters();
  if ( v2 )
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v2,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      1012,
      L"DeleteLockoutCounters",
      &pPassword);
  else
    return 0;
  return v2;
}
