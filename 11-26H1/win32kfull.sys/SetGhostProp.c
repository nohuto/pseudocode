/*
 * XREFs of ?SetGhostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 * Callers:
 *     ?_GhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     InternalSetProp
 */

__int64 __fastcall SetGhostProp(struct tagWND *a1, HWND a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 GhostProp; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 UserSessionState; // rax

  v6 = 0;
  GhostProp = GetGhostProp(a1, (__int64)a2, a3, a4);
  if ( !GhostProp || GhostProp == -1 && a2 != (HWND)-1LL )
  {
    UserSessionState = W32GetUserSessionState(v9, v8, v10, v11);
    return (unsigned int)InternalSetProp(
                           (__int64)a1,
                           *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 900LL),
                           (__int64)a2,
                           5LL);
  }
  return v6;
}
