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
  int v4; // edx
  __int64 v5; // r8
  struct tagWND *v6; // rbx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // [rsp+30h] [rbp-18h] BYREF
  char v19; // [rsp+38h] [rbp-10h]

  CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)&v18, a2);
  result = ValidateHwnd(a1);
  v6 = (struct tagWND *)result;
  if ( v19 )
  {
    *(_BYTE *)(v18 + 1764) = 1;
  }
  if ( result )
  {
    v7 = *(_QWORD *)(result + 40);
    if ( (*(_BYTE *)(v7 + 27) & 0x20) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v7, v4, v5);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL), v6, 0LL, 0);
      DeleteOldRedirectionBitmap((__int64)v6, v9, v10, v11);
      result = GetRedirectionBitmap((__int64)v6);
      v14 = result;
      if ( result )
      {
        UnselectRedirectionBitmapsInDCEs(v6, v12, v13);
        SetRedirectionBitmap((void **)v6, 0LL, 0LL, v15);
        DeleteOrSetRedirectionBitmap((__int64)v6, v14, 1);
        result = RecreateRedirectionBitmap((struct _POINTL **)v6, 0, 0, 0, 0, 0LL);
        if ( (int)result < 0 )
        {
          return UnsetRedirectedWindow(v6, 1LL, v16, v17);
        }
      }
    }
  }
  return result;
}
