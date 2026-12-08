/*
 * XREFs of RecreateRedirectionBitmap
 * Callers:
 *     ?RecreateRedirectionBitmapIfAdapterChanged@@YAXPEAUtagWND@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserHwndQueryRedirectionInfo
 *     UpdateWindowMonitor
 *     UserRecreateRedirectionBitmap
 *     xxxCreateWindowEx
 *     zzzUpdateLayeredWindow
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     __security_check_cookie
 *     ChangeRedirectionParentInDCEs
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     GetRedirectionBitmap
 *     GetRedirectionFlags
 *     GreAdjustSpriteDirtyAccum
 *     GreExtGetObjectW
 *     GreNotifyDirtySprite
 *     HintSpriteShape
 *     IsDesktopWindow
 */

__int64 __fastcall RecreateRedirectionBitmap(struct _POINTL **a1, LONG a2, int a3, int a4, int a5, Gre::Base **a6)
{
  int v8; // eax
  int v9; // r13d
  __int64 v10; // rcx
  Gre::Base *RedirectionBitmap; // rsi
  int v12; // ebx
  int v13; // eax
  Gre::Base *v14; // r14
  unsigned int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  bool v24; // zf
  LONG x; // r13d
  struct _POINTL *v26; // rcx
  struct _POINTL *v27; // rbx
  __int64 v28; // rax
  __int64 v29; // r9
  struct _POINTL v31; // [rsp+40h] [rbp-89h] BYREF
  int v32; // [rsp+48h] [rbp-81h]
  int v33; // [rsp+4Ch] [rbp-7Dh]
  int v34; // [rsp+50h] [rbp-79h]
  struct _POINTL v35; // [rsp+58h] [rbp-71h] BYREF
  struct tagBITMAP v36; // [rsp+60h] [rbp-69h] BYREF
  struct tagBITMAP v37; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v38[32]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-9h]
  struct _RECTL v40; // [rsp+C8h] [rbp-1h] BYREF

  v33 = a3;
  v31.x = a2;
  v35 = 0LL;
  memset(&v37, 0, sizeof(v37));
  memset(&v36, 0, sizeof(v36));
  LOBYTE(v8) = IsDesktopWindow((__int64)a1);
  v9 = v8;
  v32 = 0;
  v34 = 0;
  RedirectionBitmap = (Gre::Base *)GetRedirectionBitmap(v10);
  SURFREF::SURFREF((SURFREF *)v38, (__int64)RedirectionBitmap);
  if ( v39 )
  {
    v12 = *(_DWORD *)(v39 + 112) & 0x800000;
  }
  else
  {
    v12 = 0;
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v38);
  if ( v12 && a4 && !v9 )
  {
    if ( a6 )
    {
      *a6 = 0LL;
    }
    return 0LL;
  }
  v13 = CreateOrGetRedirectionBitmap((struct tagWND *)a1, 1, a5, (__int64 *)&v35);
  v14 = (Gre::Base *)v35;
  v15 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_5;
  }
  if ( !(unsigned int)SetRedirectionBitmap((void **)a1, *(Gre::Base **)&v35, 0) )
  {
    DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v14, 1);
    v15 = -1073741801;
LABEL_5:
    SetRedirectionBitmap((void **)a1, 0LL, 0);
    v34 = 1;
  }
  if ( v14 && !v9 )
  {
    if ( RedirectionBitmap )
    {
      GreExtGetObjectW(RedirectionBitmap, 32, (__int64)&v37);
      v32 = 1;
    }
    GreExtGetObjectW(v14, 32, (__int64)&v36);
  }
  if ( (GetRedirectionFlags((__int64)a1, v16) & 1) != 0
    && (v19 = W32GetUserSessionState(v18, v17),
        HintSpriteShape(*(HDEV *)(*(_QWORD *)(v19 + 58104) + 40LL), (struct tagWND *)a1, 0LL, v9 == 0 ? 2 : 0),
        v14) )
  {
    UserSessionState = W32GetUserSessionState(v21, v20);
    HintSpriteShape(
      *(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
      (struct tagWND *)a1,
      (__int64)v14,
      v9 == 0 ? 2 : 0);
    v24 = v9 == 0;
    x = v31.x;
    if ( v24 )
    {
      v26 = a1[5];
      v27 = *a1;
      v35 = v26[11];
      v40.right = v36.bmWidth;
      v40.bottom = v36.bmHeight;
      *(_QWORD *)&v40.left = 0LL;
      v31.x = -v31.x;
      v31.y = -v33;
      v28 = W32GetUserSessionState(v26, v23);
      GreAdjustSpriteDirtyAccum(*(Gre::Base **)(*(_QWORD *)(v28 + 58104) + 40LL), (HWND)v27, &v40, v29, &v31, &v35);
    }
  }
  else
  {
    x = v31.x;
  }
  if ( v32 )
  {
    BltOldRedirectionBitsToNewBitmap((struct tagWND *)a1, (__int64)RedirectionBitmap, (__int64)v14, &v37, &v36, x, v33);
    GreNotifyDirtySprite((Gre::Base *)*a1);
  }
  ChangeRedirectionParentInDCEs((__int64)a1, v34);
  if ( a6 )
  {
    *a6 = RedirectionBitmap;
  }
  else if ( RedirectionBitmap )
  {
    DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)RedirectionBitmap, 1);
  }
  return v15;
}
