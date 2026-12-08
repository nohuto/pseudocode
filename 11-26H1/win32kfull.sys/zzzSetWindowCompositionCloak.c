/*
 * XREFs of ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 * Callers:
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     xxxAddShadow
 *     xxxCreateWindowEx
 *     xxxSetWindowData
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 */

__int64 __fastcall zzzSetWindowCompositionCloak(const struct tagWND *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ++*(_DWORD *)(UserSessionState + 71872);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v8, v5);
  v6 = zzzSetWindowCompositionCloakWorker(a1, v2);
  if ( v8[0] )
  {
    --*(_DWORD *)(v9 + 28);
  }
  zzzEndDeferWinEventNotify();
  return v6;
}
