/*
 * XREFs of ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x1400A45D4
 * Callers:
 *     ProcessLogonFailure @ 0x14009DA74 (ProcessLogonFailure.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x1400A4460 (-FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z.c)
 *     GetLockoutCounter @ 0x1400A46BC (GetLockoutCounter.c)
 */

__int64 __fastcall CFveAutoPtr::GetFailedCountForSID(CFveAutoPtr *this, void *a2, unsigned int *a3)
{
  unsigned int LockoutCounter; // ebx
  int v7; // edx
  void **v8; // rcx
  int v10; // [rsp+20h] [rbp-28h]
  int v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_DWORD *)this )
  {
    LockoutCounter = 21;
    v10 = 834;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v10,
      L"Not Initialized",
      &pPassword);
    return LockoutCounter;
  }
  if ( *((_DWORD *)this + 1)
    && (v7 = *((_DWORD *)this + 8),
        v8 = (void **)*((_QWORD *)this + 3),
        v12 = 0,
        (unsigned int)FindEASLockOutEntryForSID(v8, v7, a2, &v12)) )
  {
    *a3 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL * (unsigned int)v12);
  }
  else
  {
    LockoutCounter = GetLockoutCounter(a2);
    if ( LockoutCounter )
    {
      v11 = 856;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        LockoutCounter,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v11,
        L"GetLockoutCounter",
        &pPassword);
      return LockoutCounter;
    }
  }
  return 0;
}
