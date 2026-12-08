/*
 * XREFs of UserRecreateRedirectionBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDisableILCheckAuto@@QEAA@XZ
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?UnselectRedirectionBitmapsInDCEs@@YAXQEAUtagWND@@@Z
 *     DeleteOldRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     GetRedirectionBitmap
 *     HintSpriteShape
 *     RecreateRedirectionBitmap
 *     UnsetRedirectedWindow
 */

__int64 __fastcall UserRecreateRedirectionBitmap(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  struct tagWND *v5; // rbx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  char v13; // [rsp+38h] [rbp-10h]

  CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)&v12, a2);
  result = ValidateHwnd(a1);
  v5 = (struct tagWND *)result;
  if ( v13 )
  {
    *(_BYTE *)(v12 + 1764) = 1;
  }
  if ( result )
  {
    v6 = *(_QWORD *)(result + 40);
    if ( (*(_BYTE *)(v6 + 27) & 0x20) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v6, v4);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), v5, 0LL, 0);
      DeleteOldRedirectionBitmap((__int64)v5, v8);
      result = GetRedirectionBitmap((__int64)v5);
      v11 = result;
      if ( result )
      {
        UnselectRedirectionBitmapsInDCEs(v5, v9, v10);
        SetRedirectionBitmap((void **)v5, 0LL, 0);
        DeleteOrSetRedirectionBitmap((__int64)v5, v11, 1);
        result = RecreateRedirectionBitmap((struct _POINTL **)v5, 0, 0, 0, 0, 0LL);
        if ( (int)result < 0 )
        {
          return UnsetRedirectedWindow(v5, 1LL);
        }
      }
    }
  }
  return result;
}
