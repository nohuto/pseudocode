/*
 * XREFs of xxxSetDeskWallpaper
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?GetCurrentWallpaperSettings@@YAXPEAU_UNICODE_STRING@@PEAUtagWALLPAPERSETTINGS@@@Z
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetGlobalWallpaperSettings@@YAHPEBUtagWALLPAPERSETTINGS@@@Z
 *     ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 *     __security_check_cookie
 *     DwmAsyncNotifyWallpaperChange
 *     LoadWallpaperFilenameFromRegistry
 *     memset_0
 *     xxxSendNotifyMessage
 */

__int64 __fastcall xxxSetDeskWallpaper(struct _UNICODE_STRING *a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rbx
  char *v8; // rcx
  __int16 v9; // ax
  char *v10; // rax
  struct tagTHREADINFO *v11; // rax
  struct tagWND *ShellWindow; // rdi
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 CurrentProcess; // rax
  unsigned int v24; // ebx
  const struct tagTHREADINFO *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  void *v29; // rax
  __int64 v30; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v32[4]; // [rsp+40h] [rbp-228h] BYREF
  char v33[524]; // [rsp+44h] [rbp-224h] BYREF

  memset_0(v32, 0, 0x204uLL);
  v4 = 0;
  GetCurrentWallpaperSettings(a1, (struct tagWALLPAPERSETTINGS *)v32, v5);
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LoadWallpaperFilenameFromRegistry((__int64)a1, v33, 0x100u);
  }
  else if ( a2 != -2 )
  {
    v6 = 256LL;
    v7 = a2 - (_QWORD)v33;
    v8 = v33;
    do
    {
      if ( v6 == -2147483390 )
      {
        break;
      }
      v9 = *(_WORD *)&v8[v7];
      if ( !v9 )
      {
        break;
      }
      *(_WORD *)v8 = v9;
      v8 += 2;
      --v6;
    }
    while ( v6 );
    v10 = v8 - 2;
    if ( v6 )
    {
      v10 = v8;
    }
    *(_WORD *)v10 = 0;
  }
  v11 = PtiCurrent();
  ShellWindow = _GetShellWindow(*((struct tagDESKTOP **)v11 + 61));
  v14 = *(_QWORD *)(W32GetUserGdiSessionState(v13) + 40);
  if ( (PsGetCurrentProcess(v16, v15, v17, v18) == v14
     || (CurrentProcess = PsGetCurrentProcess(v20, v19, v21, v22), (unsigned int)PsIsProtectedProcess(CurrentProcess)))
    && ShellWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)ShellWindow);
    v24 = xxxSendNotifyMessage(ShellWindow, 0x34u, 5uLL, 0LL, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v30);
  }
  else
  {
    v4 = 1;
    v24 = SetGlobalWallpaperSettings((const struct tagWALLPAPERSETTINGS *)v32, v19, v21);
  }
  if ( v24 && v4 )
  {
    v26 = PtiCurrent();
    if ( (unsigned int)IsThreadDesktopComposed(v26) )
    {
      v29 = (void *)ReferenceDwmApiPort(v28, v27);
      DwmAsyncNotifyWallpaperChange(v29);
    }
    xxxNotifyShellOfWallpaperChange();
  }
  return v24;
}
