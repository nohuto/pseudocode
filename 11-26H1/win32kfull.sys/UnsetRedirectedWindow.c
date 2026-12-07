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

_BOOL8 __fastcall UnsetRedirectedWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  BOOL v5; // esi
  __int64 UserSessionState; // rax
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 Prop; // rbp
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 RedirectionBitmap; // rbp
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // r9
  __int64 v32; // rax
  void *v33; // rbx
  Gre::Base *v34; // rsi

  v4 = a2;
  v5 = 1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42542), 1LL, v8);
  v12 = (unsigned int)~v4;
  *(_DWORD *)(Prop + 32) &= v12;
  if ( (v4 & 1) != 0 )
  {
    v13 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v13 + 26) & 0x20) == 0 )
    {
      v14 = W32GetUserSessionState(v13, v9, v12, v11);
      v5 = HintSpriteShape(*(HDEV *)(*(_QWORD *)(v14 + 58104) + 40LL), a1, 0LL, 0);
    }
  }
  if ( !*(_DWORD *)(Prop + 32) )
  {
    SetOrClrWF(0, a1, 0xB20u, 1);
    DeleteOldRedirectionBitmap((__int64)a1, v16, v17, v18);
    RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
    UnredirectDCEs((__int64)a1);
    if ( RedirectionBitmap )
    {
      v24 = W32GetUserSessionState(v21, v20, v22, v23);
      GetProp((__int64)a1, *(unsigned __int16 *)(v24 + 42542), 1LL, v25);
      v30 = W32GetUserSessionState(v27, v26, v28, v29);
      v32 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v30 + 42542), 1LL, v31);
      v33 = (void *)v32;
      if ( v32 )
      {
        v34 = *(Gre::Base **)v32;
        DeleteMaybeSpecialRgn(*(_QWORD *)(v32 + 40));
        Win32FreePool(v33);
        if ( v34 )
        {
          GreAccNotifyWindow(v34, 0LL);
        }
      }
      v5 = 1;
      DeleteOrSetRedirectionBitmap((__int64)a1, RedirectionBitmap, 0);
    }
  }
  return v5;
}
