/*
 * XREFs of FreeHidTLCInfo
 * Callers:
 *     ?CleanupFreedTLCInfo@@YAXXZ
 *     ?DerefExcludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@HH@Z
 *     ?DerefIncludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@HH@Z
 *     ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 *     CleanupHidRequestList
 * Callees:
 *     <none>
 */

void __fastcall FreeHidTLCInfo(_QWORD *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rax

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v5 = 0LL;
  if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
  {
    v5 = UserSessionState + 96;
    RIMLockExclusive(UserSessionState + 96);
  }
  v6 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v7 = (_QWORD *)a1[1], (_QWORD *)*v7 != a1) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  Win32FreePool(a1);
  if ( v5 )
  {
    RIMUnlockExclusive(v5);
  }
}
