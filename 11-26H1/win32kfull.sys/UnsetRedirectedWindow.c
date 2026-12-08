/*
 * XREFs of UnsetRedirectedWindow
 * Callers:
 *     CleanupWindowRedirection
 *     UnsetLayeredWindow
 *     UserRecreateRedirectionBitmap
 *     xxxPrintWindow
 *     xxxSetWindowStyle
 *     zzzUpdateLayeredWindow
 * Callees:
 *     _GetProp
 *     DeleteOldRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     GetRedirectionBitmap
 *     GreAccNotifyWindow
 *     HintSpriteShape
 *     InternalRemoveProp
 *     SetOrClrWF
 *     UnredirectDCEs
 */

_BOOL8 __fastcall UnsetRedirectedWindow(struct tagWND *a1, __int64 a2)
{
  int v2; // ebx
  BOOL v3; // esi
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 Prop; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // rdx
  __int64 RedirectionBitmap; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  void *v20; // rbx
  Gre::Base *v21; // rsi

  v2 = a2;
  v3 = 1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42542), 1u);
  *(_DWORD *)(Prop + 32) &= ~v2;
  if ( (v2 & 1) != 0 )
  {
    v8 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v8 + 26) & 0x20) == 0 )
    {
      v9 = W32GetUserSessionState(v8, v6);
      v3 = HintSpriteShape(*(HDEV *)(*(_QWORD *)(v9 + 58104) + 40LL), a1, 0LL, 0);
    }
  }
  if ( !*(_DWORD *)(Prop + 32) )
  {
    SetOrClrWF(0, a1, 0xB20u, 1);
    DeleteOldRedirectionBitmap((__int64)a1, v11);
    RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
    UnredirectDCEs((__int64)a1);
    if ( RedirectionBitmap )
    {
      v15 = W32GetUserSessionState(v14, v13);
      GetProp((__int64)a1, *(unsigned __int16 *)(v15 + 42542), 1u);
      v18 = W32GetUserSessionState(v17, v16);
      v19 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v18 + 42542), 1u);
      v20 = (void *)v19;
      if ( v19 )
      {
        v21 = *(Gre::Base **)v19;
        DeleteMaybeSpecialRgn(*(_QWORD *)(v19 + 40));
        Win32FreePool(v20);
        if ( v21 )
        {
          GreAccNotifyWindow(v21, 0LL);
        }
      }
      v3 = 1;
      DeleteOrSetRedirectionBitmap((__int64)a1, RedirectionBitmap, 0);
    }
  }
  return v3;
}
