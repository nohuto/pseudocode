/*
 * XREFs of ?SetGhostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 * Callers:
 *     ?_GhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     InternalSetProp
 */

__int64 __fastcall SetGhostProp(struct tagWND *a1, HWND a2)
{
  unsigned int v4; // ebx
  __int64 GhostProp; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax

  v4 = 0;
  GhostProp = GetGhostProp(a1, (__int64)a2);
  if ( !GhostProp || GhostProp == -1 && a2 != (HWND)-1LL )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    return (unsigned int)InternalSetProp(
                           (__int64)a1,
                           *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 900LL),
                           (__int64)a2,
                           5u);
  }
  return v4;
}
