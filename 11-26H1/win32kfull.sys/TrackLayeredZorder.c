/*
 * XREFs of TrackLayeredZorder
 * Callers:
 *     LinkWindow
 *     xxxSetLayeredWindow
 * Callees:
 *     ?GetNextLayeredWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?ReorderChildrenSpriteList@@YAXPEAUtagWND@@0@Z
 *     GreZorderSprite
 *     IsDesktopWindow
 */

void __fastcall TrackLayeredZorder(struct tagWND *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  Gre::Base *v4; // rsi
  Gre::Base **NextLayeredWindow; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // r8
  __int64 v10; // r9
  Gre::Base *v11; // rbx
  __int64 UserSessionState; // rax

  LOBYTE(v2) = IsDesktopWindow((__int64)a1);
  v4 = 0LL;
  if ( v2 && (unsigned int)IsWindowDesktopComposed(v3) )
  {
    NextLayeredWindow = (Gre::Base **)*((_QWORD *)a1 + 14);
  }
  else
  {
    NextLayeredWindow = (Gre::Base **)GetNextLayeredWindow(a1);
  }
  v8 = IsWindowDesktopComposed((__int64)a1);
  if ( NextLayeredWindow )
  {
    v4 = *NextLayeredWindow;
  }
  v11 = *(Gre::Base **)a1;
  UserSessionState = W32GetUserSessionState(v7, v6, v9, v10);
  GreZorderSprite(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL), v11, v4, v8);
  ReorderChildrenSpriteList(a1, (Gre::Base **)a1);
}
