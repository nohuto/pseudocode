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

void __fastcall zzzUpdateWindowsAfterModeChange(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v3; // ebp
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // r15
  __int64 *i; // r9
  __int64 v21; // rdi
  struct tagMONITOR *NewMonitor; // rbp
  struct tagBWL *v23; // rax
  struct tagBWL *v24; // rsi
  __int64 v25; // rdx
  struct tagWLDBI *v26; // rbx
  _QWORD *j; // r14
  struct tagWND *v28; // rax
  BOOL v29; // ebp
  __int64 RedirectionBitmap; // rax
  int v31; // ebx
  int v32; // eax
  __int64 v33; // rdx
  int v34; // r9d
  HSURF v35; // r14
  int v36; // r12d
  int v37; // esi
  __int64 v38; // rax
  __int16 v39; // bx
  _BYTE v40[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v41; // [rsp+38h] [rbp-80h]
  _BYTE v42[32]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v43; // [rsp+60h] [rbp-58h]
  int v44; // [rsp+C0h] [rbp+8h]
  int v45; // [rsp+C8h] [rbp+10h]
  __int64 *v46; // [rsp+D0h] [rbp+18h]
  HSURF v47; // [rsp+D8h] [rbp+20h] BYREF

  v45 = a2;
  v44 = a1;
  v2 = a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ++*(_DWORD *)(UserSessionState + 71872);
  GreLockVisRgn(v6, v5, v7);
  v10 = W32GetUserSessionState(v9, v8);
  v11 = *(_QWORD *)(v10 + 21056);
  v14 = v11 + 32LL * *(unsigned int *)(W32GetUserSessionState(v13, v12) + 20984);
  v17 = W32GetUserSessionState(v16, v15);
  v19 = *(_QWORD *)(v10 + 21056);
  for ( i = *(__int64 **)(v17 + 21000); ; i += 5 )
  {
    v46 = i;
    if ( v19 > v14 )
    {
      break;
    }
    v47 = 0LL;
    if ( *(_BYTE *)(v19 + 24) == 1 )
    {
      v21 = *i;
      if ( IsTopLevelWindow(*i) || *(_QWORD *)(v21 + 104) == GetMessageWindow(v21) )
      {
        NewMonitor = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v21 + 40) + 256LL));
        if ( !NewMonitor )
        {
          NewMonitor = (struct tagMONITOR *)GetNewMonitor((struct tagWND *)v21, 0LL, 0LL);
        }
        v23 = BuildHwndList((struct tagWND *)v21, 1LL, 0LL, 1);
        v24 = v23;
        if ( v23 )
        {
          v26 = BuildWindowListWithDpiBoundaryInfo((struct tagWND *)v21, *(struct tagWND **)(v21 + 104), v23, 0LL);
          for ( j = (_QWORD *)((char *)v24 + 32); *j != 1LL; ++j )
          {
            v28 = (struct tagWND *)HMValidateCatHandleNoSecure(*j);
            UpdateWindowMonitor(v28, NewMonitor);
          }
          if ( v26 )
          {
            UpdateWindowPositionsForDpiBoundaryChange(v26);
            FreeListFree(v26);
          }
          FreeHwndList(v24, v25);
        }
        v3 = v44;
        v2 = v45;
        i = v46;
      }
      v18 = *(_QWORD *)(v21 + 40);
      if ( (*(_BYTE *)(v18 + 27) & 0x20) != 0 && (*(_BYTE *)(v18 + 26) & 0x20) == 0 )
      {
        if ( !v3 && !(unsigned int)IsWindowDesktopComposed(v21) )
        {
LABEL_27:
          i = v46;
          goto LABEL_4;
        }
        *(_DWORD *)(v21 + 380) &= ~0x20000u;
        v29 = GetRedirectionBitmap(v21) == 0;
        RedirectionBitmap = GetRedirectionBitmap(v21);
        SURFREF::SURFREF((SURFREF *)v42, RedirectionBitmap);
        v31 = v43;
        if ( v43 )
        {
          v31 = *(_DWORD *)(v43 + 116) & 0x2000;
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v42);
        if ( v31 )
        {
          v2 = 1;
        }
        v45 = v2;
        RecreateRedirectionBitmap((struct _POINTL **)v21, 0, 0, v2, 0, (Gre::Base **)&v47);
        LOBYTE(v32) = IsDesktopWindow(v21);
        v35 = v47;
        v36 = v32;
        v37 = v29;
        if ( v47 )
        {
          if ( v32
            || v34 >= 0
            || (*(_DWORD *)(*(_QWORD *)(v21 + 40) + 232LL) & 2) == 0
            || !(unsigned int)RestoreOldRedirectionBitmap((void **)v21, (Gre::Base *)v47) )
          {
            v37 = v29;
            if ( PtiCurrent()
              && *((_QWORD *)PtiCurrent() + 61)
              && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0
              && (*(_DWORD *)(*(_QWORD *)(v21 + 40) + 288LL) & 0x4000000F) == 0x40000000 )
            {
              v39 = 96 * GreGetBitmapDpiScaleValue((__int64)v35);
              v37 = v29 | (v39 != (__int16)GreGetScaledLogPixels(*(unsigned __int16 *)(*(_QWORD *)(v21 + 40) + 284LL)));
            }
            DeleteOrSetRedirectionBitmap(v21, (__int64)v35, 1);
            goto LABEL_25;
          }
LABEL_26:
          if ( !v37 )
          {
            goto LABEL_27;
          }
        }
        else
        {
LABEL_25:
          if ( !v36 )
          {
            goto LABEL_26;
          }
        }
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v40, v33);
        zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)v21, 0LL, 0LL);
        if ( v37 )
        {
          xxxInternalInvalidate((struct tagWND *)v21, (HRGN)1, 0x401u);
        }
        i = v46;
        if ( v40[0] )
        {
          v38 = v41;
          v41 = 0LL;
          v40[0] = 0;
          --*(_DWORD *)(v38 + 28);
        }
      }
    }
LABEL_4:
    v2 = v45;
    v19 += 32LL;
    v3 = v44;
  }
  GreUnlockVisRgn(v18);
  zzzEndDeferWinEventNotify();
}
