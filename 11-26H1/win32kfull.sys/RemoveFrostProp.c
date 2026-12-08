/*
 * XREFs of ?RemoveFrostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxHandleDestroyGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     InternalRemoveProp
 */

__int64 __fastcall RemoveFrostProp(struct tagWND *a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 1378LL), 1u);
}
