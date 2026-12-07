/*
 * XREFs of ?zzzEndDeferWinEventNotify@@YAXXZ
 * Callers:
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     EditionEndDeferWinEventNotify
 *     NtUserLockWindowUpdate
 *     NtUserSetImeOwnerWindow
 *     NtUserSetShellWindowEx
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     xxxAddShadow
 *     xxxCreateCaret
 *     xxxCreateDesktopEx
 *     xxxDwmStopRedirection
 *     xxxHardErrorControl
 *     xxxScrollWindowEx
 *     zzzEnableDwmPointerSupport
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     xxxFlushDeferredWindowEvents
 */

void zzzEndDeferWinEventNotify(void)
{
  unsigned int DLT; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  char *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edi
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-38h]
  char v26; // [rsp+28h] [rbp-30h] BYREF
  __int64 v27; // [rsp+30h] [rbp-28h]
  char v28; // [rsp+38h] [rbp-20h]
  __int64 v29; // [rsp+40h] [rbp-18h]
  char v30; // [rsp+48h] [rbp-10h]

  DLT = DLT_WINEVENT::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v26 = 1;
  v28 = 0;
  v5 = &v26;
  v27 = W32GetUserSessionState(v2, v1, v3, v4) + 43528;
  v29 = 0LL;
  v9 = 0;
  v30 = 0;
  do
  {
    v10 = *((_QWORD *)v5 - 1);
    if ( v10 )
    {
      if ( *v5 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v9;
    v5 += 16;
  }
  while ( !v9 );
  v30 = 1;
  UserSessionState = W32GetUserSessionState(v10, v6, v7, v8);
  if ( (*(_DWORD *)(UserSessionState + 71872))-- == 1 )
  {
    v17 = W32GetUserSessionState(v13, v12, v14, v15);
    if ( *(_QWORD *)(v17 + 71880) != v17 + 71880 )
    {
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v19, v18);
      if ( CurrentThreadWin32Thread )
      {
        if ( *CurrentThreadWin32Thread )
        {
          xxxFlushDeferredWindowEvents(v22, v21, v23, v24);
        }
      }
    }
  }
  if ( v30 && DomainLockRef )
  {
    if ( v26 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
}
