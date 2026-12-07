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
  __int64 v14; // r9
  Gre::Base *v15; // r14
  unsigned int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 UserSessionState; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  bool v33; // zf
  LONG x; // r13d
  struct _POINTL *v35; // rcx
  HWND v36; // rbx
  __int64 v37; // rax
  __int64 v38; // r9
  struct _POINTL v40; // [rsp+40h] [rbp-89h] BYREF
  int v41; // [rsp+48h] [rbp-81h]
  int v42; // [rsp+4Ch] [rbp-7Dh]
  int v43; // [rsp+50h] [rbp-79h]
  struct _POINTL v44; // [rsp+58h] [rbp-71h] BYREF
  struct tagBITMAP v45; // [rsp+60h] [rbp-69h] BYREF
  struct tagBITMAP v46; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v47[32]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-9h]
  struct _RECTL v49; // [rsp+C8h] [rbp-1h] BYREF

  v42 = a3;
  v40.x = a2;
  v44 = 0LL;
  memset(&v46, 0, sizeof(v46));
  memset(&v45, 0, sizeof(v45));
  LOBYTE(v8) = IsDesktopWindow((__int64)a1);
  v9 = v8;
  v41 = 0;
  v43 = 0;
  RedirectionBitmap = (Gre::Base *)GetRedirectionBitmap(v10);
  SURFREF::SURFREF((SURFREF *)v47, (__int64)RedirectionBitmap);
  if ( v48 )
  {
    v12 = *(_DWORD *)(v48 + 112) & 0x800000;
  }
  else
  {
    v12 = 0;
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v47);
  if ( v12 && a4 && !v9 )
  {
    if ( a6 )
    {
      *a6 = 0LL;
    }
    return 0LL;
  }
  v13 = CreateOrGetRedirectionBitmap((struct tagWND *)a1, 1, a5, (__int64 *)&v44);
  v15 = (Gre::Base *)v44;
  v16 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_5;
  }
  if ( !(unsigned int)SetRedirectionBitmap((void **)a1, *(Gre::Base **)&v44, 0LL, v14) )
  {
    DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v15, 1);
    v16 = -1073741801;
LABEL_5:
    SetRedirectionBitmap((void **)a1, 0LL, 0LL, v14);
    v43 = 1;
  }
  if ( v15 && !v9 )
  {
    if ( RedirectionBitmap )
    {
      GreExtGetObjectW(RedirectionBitmap, 32, (__int64)&v46);
      v41 = 1;
    }
    GreExtGetObjectW(v15, 32, (__int64)&v45);
  }
  if ( (GetRedirectionFlags((__int64)a1, v17, v18, v19) & 1) != 0
    && (v24 = W32GetUserSessionState(v21, v20, v22, v23),
        HintSpriteShape(*(HDEV *)(*(_QWORD *)(v24 + 58104) + 40LL), (struct tagWND *)a1, 0LL, v9 == 0 ? 2 : 0),
        v15) )
  {
    UserSessionState = W32GetUserSessionState(v26, v25, v27, v28);
    HintSpriteShape(
      *(HDEV *)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
      (struct tagWND *)a1,
      (__int64)v15,
      v9 == 0 ? 2 : 0);
    v33 = v9 == 0;
    x = v40.x;
    if ( v33 )
    {
      v35 = a1[5];
      v36 = (HWND)*a1;
      v44 = v35[11];
      v49.right = v45.bmWidth;
      v49.bottom = v45.bmHeight;
      *(_QWORD *)&v49.left = 0LL;
      v40.x = -v40.x;
      v40.y = -v42;
      v37 = W32GetUserSessionState(v35, v30, v31, v32);
      GreAdjustSpriteDirtyAccum(*(Gre::Base **)(*(_QWORD *)(v37 + 58104) + 40LL), v36, &v49, v38, &v40, &v44);
    }
  }
  else
  {
    x = v40.x;
  }
  if ( v41 )
  {
    BltOldRedirectionBitsToNewBitmap((struct tagWND *)a1, (__int64)RedirectionBitmap, (__int64)v15, &v46, &v45, x, v42);
    GreNotifyDirtySprite((Gre::Base *)*a1);
  }
  ChangeRedirectionParentInDCEs((__int64)a1, v43);
  if ( a6 )
  {
    *a6 = RedirectionBitmap;
  }
  else if ( RedirectionBitmap )
  {
    DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)RedirectionBitmap, 1);
  }
  return v16;
}
