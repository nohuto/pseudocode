/*
 * XREFs of ?SetFrostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 * Callers:
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     InternalSetProp
 */

__int64 __fastcall SetFrostProp(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 UserSessionState; // rax

  v6 = 0;
  if ( !GetFrostProp(a1, a2, a3, a4) )
  {
    UserSessionState = W32GetUserSessionState(v8, v7, v9);
    return (unsigned int)InternalSetProp(
                           (__int64)a1,
                           *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 1378LL),
                           a2,
                           5LL);
  }
  return v6;
}
