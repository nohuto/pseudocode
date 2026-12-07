/*
 * XREFs of ?MNSetTimerToOpenHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 * Callers:
 *     xxxMenuWindowProc
 * Callees:
 *     InternalSetTimer
 */

__int64 __fastcall MNSetTimerToOpenHierarchy(__int64 **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  _DWORD *v9; // rcx
  __int64 UserSessionState; // rax

  if ( *(_DWORD *)(**a1 + 80) == -1 )
  {
    return 0LL;
  }
  v5 = **a1;
  if ( *(_DWORD *)(v5 + 80) >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 40LL) + 44LL) )
  {
    return 0LL;
  }
  v6 = **a1;
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 40) + 88LL);
  if ( !*(_QWORD *)(v7 + 96LL * *(unsigned int *)(v6 + 80) + 16)
    || (*(_DWORD *)(*(_QWORD *)(v7 + 96LL * *(unsigned int *)(v6 + 80)) + 4LL) & 3) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)**a1 & 0x2000) != 0 )
  {
    return 1LL;
  }
  v9 = (_DWORD *)**a1;
  if ( (*v9 & 0x20) != 0 )
  {
    v9 = (_DWORD *)**a1;
    if ( v9[20] == v9[21] )
    {
      return 1LL;
    }
  }
  UserSessionState = W32GetUserSessionState(v9, v6, v5, a4);
  if ( InternalSetTimer(*(_QWORD *)(**a1 + 16), 65534LL, *(unsigned int *)(UserSessionState + 67160), 0LL, 0, 16) )
  {
    *(_DWORD *)**a1 |= 0x2000u;
    return 1LL;
  }
  return 0xFFFFFFFFLL;
}
