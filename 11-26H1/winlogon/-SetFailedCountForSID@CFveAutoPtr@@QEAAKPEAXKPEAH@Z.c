/*
 * XREFs of ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400A4C60
 * Callers:
 *     ProcessLogonSuccess @ 0x1400447D4 (ProcessLogonSuccess.c)
 *     ProcessLogonFailure @ 0x14009DA74 (ProcessLogonFailure.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x1400A4460 (-FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z.c)
 *     ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x1400A4B38 (-PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z.c)
 *     SetLockoutCounter @ 0x1400A4F44 (SetLockoutCounter.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFveAutoPtr::SetFailedCountForSID(CFveAutoPtr *this, void *a2, int a3, int *a4)
{
  void *v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 v13; // xmm0
  PSID v14; // rcx
  __int64 v15; // rdi
  DWORD LengthSid; // eax
  unsigned int v17; // eax
  unsigned int v18; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v21; // [rsp+20h] [rbp-58h]
  unsigned int v22; // [rsp+40h] [rbp-38h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-30h] BYREF
  int v24; // [rsp+80h] [rbp+8h] BYREF
  PSID pSid; // [rsp+88h] [rbp+10h]
  int *v26; // [rsp+98h] [rbp+20h]

  v26 = a4;
  pSid = a2;
  v6 = 0LL;
  lpMem = 0LL;
  v22 = 0;
  *a4 = 0;
  if ( !*(_DWORD *)this )
  {
    v7 = 21;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      881,
      L"Not Initialized",
      &pPassword);
    return v7;
  }
  if ( !*((_DWORD *)this + 1) )
    goto LABEL_22;
  v24 = 0;
  if ( (unsigned int)FindEASLockOutEntryForSID(*((void ***)this + 3), *((_DWORD *)this + 8), a2, &v24) )
  {
    v8 = *((_QWORD *)this + 3);
    if ( *(_DWORD *)(v8 + 16LL * (unsigned int)v24) == a3 )
      goto LABEL_22;
    *(_DWORD *)(v8 + 16LL * (unsigned int)v24) = a3;
  }
  else
  {
    if ( !a3 )
      goto LABEL_22;
    v9 = *((_DWORD *)this + 8);
    if ( v9 >= *((_DWORD *)this + 9) )
    {
      v7 = 8;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        8LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        913,
        L"No more room for new entry",
        &pPassword);
      return v7;
    }
    v10 = (unsigned int)v24;
    if ( v9 > v24 )
    {
      do
      {
        v11 = *((_QWORD *)this + 3);
        v12 = 2LL * v9;
        v13 = *(_OWORD *)(v11 + 16LL * --v9);
        *(_OWORD *)(v11 + 8 * v12) = v13;
      }
      while ( v9 > (unsigned int)v10 );
    }
    v14 = pSid;
    v15 = 2 * v10;
    *(_DWORD *)(*((_QWORD *)this + 3) + 16 * v10) = a3;
    LengthSid = GetLengthSid(v14);
    memcpy_0((char *)this + 40, pSid, LengthSid);
    *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v15 + 8) = (char *)this + 40;
    ++*((_DWORD *)this + 8);
  }
  v7 = PackEASLockoutData(*((PSID **)this + 3), *((_DWORD *)this + 8), (unsigned __int8 **)&lpMem, &v22);
  if ( v7 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      941,
      L"PackEASLockoutData",
      &pPassword);
    v6 = lpMem;
    goto LABEL_25;
  }
  v6 = lpMem;
  v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, _QWORD))(**((_QWORD **)this + 16) + 56LL))(
          *((_QWORD *)this + 16),
          *((_QWORD *)this + 15),
          lpMem,
          v22);
  v18 = v17;
  if ( v17 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v17,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      946,
      L"EasUpdateDeviceLockoutState",
      &pPassword);
    if ( v18 != -2144272177 && v18 != -2013200375 )
    {
      v7 = 1127;
      LODWORD(v21) = 956;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        1127LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v21,
        L"EasUpdateDeviceLockoutState",
        &pPassword);
      goto LABEL_25;
    }
    *v26 = 1;
  }
LABEL_22:
  v7 = SetLockoutCounter(pSid);
  if ( v7 )
  {
    LODWORD(v21) = 965;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v21,
      L"SetLockoutCounter",
      &pPassword);
  }
  else
  {
    v7 = 0;
  }
LABEL_25:
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  return v7;
}
