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
  __int64 v6; // rbx
  char *v7; // rcx
  __int16 v8; // ax
  char *v9; // rax
  struct tagTHREADINFO *v10; // rax
  struct tagWND *ShellWindow; // rdi
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 CurrentProcess; // rax
  unsigned int v23; // ebx
  const struct tagTHREADINFO *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  void *v28; // rax
  __int64 v29; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v31[4]; // [rsp+40h] [rbp-228h] BYREF
  char v32[524]; // [rsp+44h] [rbp-224h] BYREF

  memset_0(v31, 0, 0x204uLL);
  v4 = 0;
  GetCurrentWallpaperSettings(a1, (struct tagWALLPAPERSETTINGS *)v31);
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LoadWallpaperFilenameFromRegistry((__int64)a1, v32, 0x100u);
  }
  else if ( a2 != -2 )
  {
    v5 = 256LL;
    v6 = a2 - (_QWORD)v32;
    v7 = v32;
    do
    {
      if ( v5 == -2147483390 )
      {
        break;
      }
      v8 = *(_WORD *)&v7[v6];
      if ( !v8 )
      {
        break;
      }
      *(_WORD *)v7 = v8;
      v7 += 2;
      --v5;
    }
    while ( v5 );
    v9 = v7 - 2;
    if ( v5 )
    {
      v9 = v7;
    }
    *(_WORD *)v9 = 0;
  }
  v10 = PtiCurrent();
  ShellWindow = _GetShellWindow(*((struct tagDESKTOP **)v10 + 61));
  v13 = *(_QWORD *)(W32GetUserGdiSessionState(v12) + 40);
  if ( (PsGetCurrentProcess(v15, v14, v16, v17) == v13
     || (CurrentProcess = PsGetCurrentProcess(v19, v18, v20, v21), (unsigned int)PsIsProtectedProcess(CurrentProcess)))
    && ShellWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)ShellWindow);
    v23 = xxxSendNotifyMessage(ShellWindow, 0x34u, 5uLL, 0LL, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v29);
  }
  else
  {
    v4 = 1;
    v23 = SetGlobalWallpaperSettings((const struct tagWALLPAPERSETTINGS *)v31, v18);
  }
  if ( v23 && v4 )
  {
    v25 = PtiCurrent();
    if ( (unsigned int)IsThreadDesktopComposed(v25) )
    {
      v28 = (void *)ReferenceDwmApiPort(v27, v26);
      DwmAsyncNotifyWallpaperChange(v28);
    }
    xxxNotifyShellOfWallpaperChange();
  }
  return v23;
}
