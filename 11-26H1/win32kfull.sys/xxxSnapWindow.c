/*
 * XREFs of xxxSnapWindow
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?ManualLock@?$Win32RawLockedNtObject@UtagWINDOWSTATION@@@@QEAAXPEAUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagWINDOWSTATION@@$1?UserDereferenceObject@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     _GetDesktopWindow
 *     _OpenClipboard
 *     _SetClipboardData
 *     ClientNoMemoryPopup
 *     CreateScreenPalette
 *     DwmAsyncSnapshotWindow
 *     GetPhysicalScreenRect
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     GreEnableAppContainerRestriction
 *     IntersectRect
 *     IsToplevelWindowDesktopComposed
 *     PopAndFreeW32ThreadLock
 *     ReferenceWindowStation
 *     xxxCloseClipboard
 *     xxxEmptyClipboard
 *     xxxPlayEventSound
 */

__int64 __fastcall xxxSnapWindow(__int64 *a1, int a2)
{
  Gre::Base *CompatibleDC; // rsi
  struct tagTHREADINFO *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct tagWINDOWSTATION *v11; // r13
  __int64 v12; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  void *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rdx
  unsigned int v23; // ebx
  unsigned int v24; // r12d
  int v25; // edx
  HWND v26; // rcx
  int v27; // r8d
  __int64 v28; // rax
  HDC DCEx; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  Gre::Base *v32; // r15
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 Bitmap; // rax
  __int64 UserSessionState; // rax
  char *v37; // r14
  HDC v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  LONG top; // [rsp+60h] [rbp-39h]
  LONG left; // [rsp+64h] [rbp-35h]
  tagRECT rcDst; // [rsp+68h] [rbp-31h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v46; // [rsp+88h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-9h] BYREF
  RECT rcSrc2; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v49; // [rsp+B0h] [rbp+17h]
  ULONG_PTR v51; // [rsp+110h] [rbp+77h] BYREF
  struct tagTHREADINFO *v52; // [rsp+118h] [rbp+7Fh] BYREF

  v46 = -1LL;
  v49 = 0LL;
  CompatibleDC = 0LL;
  BugCheckParameter3[1] = 0LL;
  v51 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  BugCheckParameter3[0] = -1LL;
  v4 = PtiCurrent();
  v52 = v4;
  v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20312);
  if ( v7 == *(_QWORD *)(W32GetUserSessionState(v9, v8) + 64104)
    || ReferenceWindowStation(KeGetCurrentThread(), 0LL, 0x200u, &v51, 1) < 0
    || (v11 = (struct tagWINDOWSTATION *)v51, (*(_DWORD *)(v51 + 32) & 4) != 0)
    || *(_QWORD *)(a1[3] + 40) != v51 )
  {
LABEL_5:
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v10);
    if ( v46 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v12);
    }
    return 0LL;
  }
  while ( (*(_BYTE *)(a1[5] + 31) & 0x40) != 0 )
  {
    a1 = (__int64 *)a1[13];
  }
  if ( !(unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)a1);
    Win32RawLockedNtObject<tagWINDOWSTATION>::ManualLock(BugCheckParameter2, (ULONG_PTR)v11);
    v20 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 61) + 8LL) + 24LL);
    Win32HM_LockIntoThread<1>((__int64)v4, v20, (__int64 *)&rcDst.left);
    LODWORD(v20) = OpenClipboard(v20, 0LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rcDst.left, v21);
    if ( !(_DWORD)v20 )
    {
      goto LABEL_5;
    }
    xxxEmptyClipboard(v11);
    rcDst = *(tagRECT *)(a1[5] + 88);
    rcSrc2 = (RECT)*GetPhysicalScreenRect(&rcSrc2, v22);
    if ( !IntersectRect(&rcDst, &rcDst, &rcSrc2) )
    {
      v19 = 0;
LABEL_43:
      xxxCloseClipboard(v11);
      HMAssignmentUnlock((__int64)v11 + 80);
      if ( CompatibleDC )
      {
        GreDeleteDC((__int64)CompatibleDC);
      }
      Win32RawLockedItemBase<tagWINDOWSTATION,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
        (ULONG_PTR)BugCheckParameter2,
        0LL);
      goto LABEL_46;
    }
    v23 = rcDst.right - rcDst.left;
    v24 = rcDst.bottom - rcDst.top;
    left = rcDst.left;
    top = rcDst.top;
    if ( a1 != (__int64 *)GetDesktopWindow((__int64)a1) )
    {
      v28 = a1[5];
      top = v27 - *(_DWORD *)(v28 + 92);
      left = v25 - *(_DWORD *)(v28 + 88);
    }
    DCEx = _GetDCEx(v26, 0LL, 0x10001u);
    v32 = (Gre::Base *)DCEx;
    if ( DCEx
      && (CompatibleDC = (Gre::Base *)GreCreateCompatibleDC((__int64)DCEx)) != 0LL
      && ((v34 = *(_QWORD *)(W32GetUserSessionState(v31, v30) + 21040), !*(_DWORD *)(v34 + 2220))
        ? (UserSessionState = W32GetUserSessionState(v34, v33),
           Bitmap = GreCreateBitmap(
                      v23,
                      v24,
                      1LL,
                      *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 58104) + 128LL),
                      0LL))
        : (Bitmap = GreCreateCompatibleBitmapEx(v32, v23, v24, 0, 0LL, 0LL)),
          (v37 = (char *)Bitmap) != 0LL || (v37 = (char *)GreCreateBitmap(v23, v24, 1LL, 1LL, 0LL)) != 0LL) )
    {
      *(_QWORD *)&rcDst.left = GreSelectBitmap((__int64)CompatibleDC, (__int64)v37);
      if ( !a2
        && a1 == *(__int64 **)(*(_QWORD *)(*((_QWORD *)v52 + 61) + 8LL) + 24LL)
        && (unsigned int)UserIsCurrentProcessImmersiveAppContainer() )
      {
        LOBYTE(v51) = 1;
        GreEnableAppContainerRestriction(0);
      }
      else
      {
        LOBYTE(v51) = 0;
      }
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v52);
        v19 = GreBitBltInternal(CompatibleDC, 0, 0, v23, v24, (__int64)v32, left, top, 0x40CC0020u, 0, 4);
        LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v52);
      }
      else
      {
        v19 = GreBitBltInternal(CompatibleDC, 0, 0, v23, v24, (__int64)v32, left, top, 0x40CC0020u, 0, 0);
      }
      if ( (_BYTE)v51 )
      {
        GreEnableAppContainerRestriction(1);
      }
      GreSelectBitmap((__int64)CompatibleDC, *(__int64 *)&rcDst.left);
      if ( v19 )
      {
        SetClipboardData(2u, v37, 0, 1);
        if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v40, v39) + 21040) + 7004LL) & 1) != 0 )
        {
          v52 = 0LL;
          v51 = 0LL;
          if ( (int)CreateScreenPalette((__int64)v32, &v52, (__int64 *)&v51) >= 0 )
          {
            SetClipboardData(9u, (char *)v51, 0, 1);
            Win32FreePool(v52);
          }
        }
        v19 = 1;
      }
      else if ( v37 )
      {
        GreDeleteObject((__int64)v37);
      }
    }
    else
    {
      ClientNoMemoryPopup(v31, v30);
      v19 = 0;
      if ( !v32 )
      {
        goto LABEL_43;
      }
    }
    _ReleaseDC((HWND)v32, v38);
    goto LABEL_43;
  }
  v16 = *a1;
  v17 = (void *)ReferenceDwmApiPort(v15, v14);
  v19 = (int)DwmAsyncSnapshotWindow(v17, v16) >= 0;
LABEL_46:
  if ( v19 )
  {
    xxxPlayEventSound(0xDu);
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v18);
  if ( v46 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v41);
  }
  return v19;
}
