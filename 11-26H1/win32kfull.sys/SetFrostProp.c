/*
 * XREFs of ?SetFrostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 * Callers:
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     InternalSetProp
 */

__int64 __fastcall SetFrostProp(struct tagWND *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax

  v4 = 0;
  if ( !GetFrostProp(a1, a2) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    return (unsigned int)InternalSetProp(
                           (__int64)a1,
                           *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 1378LL),
                           a2,
                           5u);
  }
  return v4;
}
