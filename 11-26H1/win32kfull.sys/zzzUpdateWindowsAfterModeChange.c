/*
 * XREFs of zzzUpdateWindowsAfterModeChange
 * Callers:
 *     zzzResetSharedDesktops
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     _IsTopLevelWindow
 *     BuildHwndList
 *     DeleteOrSetRedirectionBitmap
 *     FreeHwndList
 *     GetMessageWindow
 *     GetNewMonitor
 *     GetRedirectionBitmap
 *     GreGetBitmapDpiScaleValue
 *     HMValidateCatHandleNoSecure
 *     IsDesktopWindow
 *     RecreateRedirectionBitmap
 *     UpdateWindowMonitor
 *     xxxInternalInvalidate
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

void __fastcall zzzUpdateWindowsAfterModeChange(int a1, int a2, __int64 a3)
{
  int v3; // esi
  int v4; // ebp
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rbx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  unsigned __int64 v17; // r13
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // r15
  __int64 *i; // r9
  __int64 v25; // rdi
  struct tagMONITOR *NewMonitor; // rbp
  struct tagBWL *v27; // rax
  struct tagBWL *v28; // rsi
  __int64 v29; // rdx
  struct tagWLDBI *v30; // rbx
  __int64 v31; // r8
  __int64 v32; // r9
  _QWORD *j; // r14
  struct tagWND *v34; // rax
  BOOL v35; // ebp
  __int64 RedirectionBitmap; // rax
  int v37; // ebx
  unsigned int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  HSURF v45; // r14
  int v46; // r12d
  int v47; // esi
  __int64 v48; // r9
  __int64 v49; // rax
  __int16 v50; // bx
  _BYTE v51[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v52; // [rsp+38h] [rbp-80h]
  _BYTE v53[32]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v54; // [rsp+60h] [rbp-58h]
  int v56; // [rsp+C8h] [rbp+10h]
  __int64 *v57; // [rsp+D0h] [rbp+18h]
  HSURF v58; // [rsp+D8h] [rbp+20h] BYREF

  v56 = a2;
  v3 = a2;
  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  ++*(_DWORD *)(UserSessionState + 71872);
  GreLockVisRgn(v7, v6, v8);
  v12 = W32GetUserSessionState(v10, v9, v11);
  v13 = *(_QWORD *)(v12 + 21056);
  v17 = v13 + 32LL * *(unsigned int *)(W32GetUserSessionState(v15, v14, v16) + 20984);
  v21 = W32GetUserSessionState(v19, v18, v20);
  v23 = *(_QWORD *)(v12 + 21056);
  for ( i = *(__int64 **)(v21 + 21000); ; i += 5 )
  {
    v57 = i;
    if ( v23 > v17 )
    {
      break;
    }
    v58 = 0LL;
    if ( *(_BYTE *)(v23 + 24) == 1 )
    {
      v25 = *i;
      if ( IsTopLevelWindow(*i) || *(_QWORD *)(v25 + 104) == GetMessageWindow(v25) )
      {
        NewMonitor = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v25 + 40) + 256LL));
        if ( !NewMonitor )
        {
          NewMonitor = (struct tagMONITOR *)GetNewMonitor((struct tagWND *)v25, 0LL, 0LL);
        }
        v27 = BuildHwndList((struct tagWND *)v25, 1LL, 0LL, 1LL);
        v28 = v27;
        if ( v27 )
        {
          v30 = BuildWindowListWithDpiBoundaryInfo((struct tagWND *)v25, *(struct tagWND **)(v25 + 104), v27, 0LL);
          for ( j = (_QWORD *)((char *)v28 + 32); *j != 1LL; ++j )
          {
            v34 = (struct tagWND *)HMValidateCatHandleNoSecure(*j);
            UpdateWindowMonitor(v34, NewMonitor);
          }
          if ( v30 )
          {
            UpdateWindowPositionsForDpiBoundaryChange(v30);
            FreeListFree(v30);
          }
          FreeHwndList(v28, v29, v31, v32);
        }
        v4 = a1;
        v3 = v56;
        i = v57;
      }
      v22 = *(_QWORD *)(v25 + 40);
      if ( (*(_BYTE *)(v22 + 27) & 0x20) != 0 && (*(_BYTE *)(v22 + 26) & 0x20) == 0 )
      {
        if ( !v4 && !(unsigned int)IsWindowDesktopComposed(v25) )
        {
LABEL_27:
          i = v57;
          goto LABEL_4;
        }
        *(_DWORD *)(v25 + 380) &= ~0x20000u;
        v35 = GetRedirectionBitmap(v25) == 0;
        RedirectionBitmap = GetRedirectionBitmap(v25);
        SURFREF::SURFREF((SURFREF *)v53, RedirectionBitmap);
        v37 = v54;
        if ( v54 )
        {
          v37 = *(_DWORD *)(v54 + 116) & 0x2000;
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v53);
        if ( v37 )
        {
          v3 = 1;
        }
        v56 = v3;
        v38 = RecreateRedirectionBitmap((struct _POINTL **)v25, 0, 0, v3, 0, (Gre::Base **)&v58);
        LOBYTE(v41) = IsDesktopWindow(v25, v39, v40, v38);
        v45 = v58;
        v46 = v41;
        v47 = v35;
        if ( v58 )
        {
          if ( v41
            || (int)v44 >= 0
            || (*(_DWORD *)(*(_QWORD *)(v25 + 40) + 232LL) & 2) == 0
            || !(unsigned int)RestoreOldRedirectionBitmap((void **)v25, (Gre::Base *)v58, v43, v44) )
          {
            v47 = v35;
            if ( PtiCurrent()
              && *((_QWORD *)PtiCurrent() + 61)
              && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
              && (*(_DWORD *)(*(_QWORD *)(v25 + 40) + 288LL) & 0x4000000F) == 0x40000000 )
            {
              v50 = 96 * GreGetBitmapDpiScaleValue((__int64)v45);
              v47 = v35 | (v50 != (__int16)GreGetScaledLogPixels(*(unsigned __int16 *)(*(_QWORD *)(v25 + 40) + 284LL)));
            }
            DeleteOrSetRedirectionBitmap(v25, (__int64)v45, 1);
            goto LABEL_25;
          }
LABEL_26:
          if ( !v47 )
          {
            goto LABEL_27;
          }
        }
        else
        {
LABEL_25:
          if ( !v46 )
          {
            goto LABEL_26;
          }
        }
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v51, v42, v43, v44);
        zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)v25, 0LL, 0LL);
        if ( v47 )
        {
          xxxInternalInvalidate((struct tagWND *)v25, (HRGN)1, 0x401u, v48);
        }
        i = v57;
        if ( v51[0] )
        {
          v49 = v52;
          v52 = 0LL;
          v51[0] = 0;
          --*(_DWORD *)(v49 + 28);
        }
      }
    }
LABEL_4:
    v3 = v56;
    v23 += 32LL;
    v4 = a1;
  }
  GreUnlockVisRgn(v22);
  zzzEndDeferWinEventNotify();
}
