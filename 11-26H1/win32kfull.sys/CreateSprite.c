/*
 * XREFs of CreateSprite
 * Callers:
 *     xxxSetLayeredWindow
 * Callees:
 *     ?InitializeMiniWinInfo@@YAXQEBUtagWND@@PEAUtagMINIWINDOWINFO@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     GreCreateSprite
 *     IsWindowContentProtected
 *     memset_0
 */

__int64 __fastcall CreateSprite(Gre::Base *a1, __int64 a2, struct _POINTL *a3, struct SPRITE **a4)
{
  __int64 v7; // rdx
  int v8; // ebp
  __int64 v9; // r8
  BOOL v10; // r12d
  __int64 v11; // rcx
  char v12; // si
  char v13; // di
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 UserSessionState; // rax
  __int64 v19; // r9
  char Prop; // bl
  int v21; // eax
  struct SPRITE *Sprite; // rdx
  __int64 result; // rax
  _BYTE v25[144]; // [rsp+70h] [rbp-E8h] BYREF

  memset_0(v25, 0, 0x88uLL);
  InitializeMiniWinInfo((const struct tagWND *const)a2, (struct tagMINIWINDOWINFO *)v25);
  v7 = *(_QWORD *)(a2 + 40);
  v8 = *(_BYTE *)(v7 + 31) & 0x10;
  v9 = *(_WORD *)(v7 + 42) & 0x2FFF;
  v10 = v9 == 669;
  v11 = *(_QWORD *)(v7 + 88) - *(_QWORD *)(v7 + 104);
  if ( !v11 )
  {
    v11 = *(_QWORD *)(v7 + 96) - *(_QWORD *)(v7 + 112);
  }
  v12 = !v11 || (_DWORD)v9 == 669;
  v13 = IsWindowContentProtected(a2, v7, v9, 669LL);
  UserSessionState = W32GetUserSessionState(v15, v14, v16, v17);
  Prop = GetProp(a2, *(unsigned __int16 *)(UserSessionState + 42544), 1LL, v19);
  v21 = IsWindowDesktopComposed(a2);
  Sprite = GreCreateSprite(
             a1,
             *(_QWORD *)a2,
             a3,
             (struct tagMINIWINDOWINFO *)v25,
             *(_DWORD *)(a2 + 256),
             v21,
             v8,
             v10,
             v12,
             v13,
             (Prop & 0x11) != 0,
             0LL);
  result = Sprite == 0LL ? 0x803F0002 : 0;
  if ( a4 )
  {
    *a4 = Sprite;
  }
  return result;
}
