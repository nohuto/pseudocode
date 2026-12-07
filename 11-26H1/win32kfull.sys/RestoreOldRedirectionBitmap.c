/*
 * XREFs of ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 * Callers:
 *     zzzUpdateLayeredWindow
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ChangeRedirectionParentInDCEs
 *     GetRedirectionFlags
 *     HintSpriteShape
 */

__int64 __fastcall RestoreOldRedirectionBitmap(void **a1, Gre::Base *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rax

  v7 = SetRedirectionBitmap(a1, a2, 0LL, a4);
  if ( v7 )
  {
    if ( (GetRedirectionFlags((__int64)a1, v6, v8, v9) & 1) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), (struct tagWND *)a1, (__int64)a2, 1);
    }
    ChangeRedirectionParentInDCEs((__int64)a1, 1);
  }
  return v7;
}
