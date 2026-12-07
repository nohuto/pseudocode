/*
 * XREFs of NtUserMNDragLeave
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     UnlockMFMWFPWindow
 *     xxxMNSetGapState
 */

__int64 NtUserMNDragLeave()
{
  __int64 v0; // rsi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdi
  int v4; // r8d
  unsigned int v5; // edx
  struct tagWND *v6; // rcx

  EnterCrit(0LL, 0LL);
  v0 = 0LL;
  v3 = *((_QWORD *)PtiCurrent() + 80);
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 + 92);
    v5 = *(_DWORD *)(v3 + 88);
    v6 = *(struct tagWND **)(v3 + 80);
    ++*(_DWORD *)(v3 + 40);
    xxxMNSetGapState(v6, v5, v4, 0);
    UnlockMFMWFPWindow((__int64 *)(v3 + 80));
    *(_DWORD *)(v3 + 8) &= ~0x8000u;
    *(_DWORD *)(v3 + 88) = -1;
    *(_DWORD *)(v3 + 92) = 0;
    xxxUnlockMenuStateInternal((struct tagMENUSTATE *)v3, 1);
    v0 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
