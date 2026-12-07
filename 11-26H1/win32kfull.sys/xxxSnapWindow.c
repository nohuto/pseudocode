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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  struct tagWINDOWSTATION *v15; // r13
  __int64 v16; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  void *v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // ebx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // ebx
  unsigned int v30; // r12d
  int v31; // edx
  HWND v32; // rcx
  int v33; // r8d
  __int64 v34; // rax
  HDC DCEx; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  Gre::Base *v38; // r15
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 Bitmap; // rax
  __int64 UserSessionState; // rax
  char *v47; // r14
  HDC v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  LONG top; // [rsp+60h] [rbp-39h]
  LONG left; // [rsp+64h] [rbp-35h]
  tagRECT rcDst; // [rsp+68h] [rbp-31h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v58; // [rsp+88h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-9h] BYREF
  RECT rcSrc2; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v61; // [rsp+B0h] [rbp+17h]
  ULONG_PTR v63; // [rsp+110h] [rbp+77h] BYREF
  struct tagTHREADINFO *v64; // [rsp+118h] [rbp+7Fh] BYREF

  v58 = -1LL;
  v61 = 0LL;
  CompatibleDC = 0LL;
  BugCheckParameter3[1] = 0LL;
  v63 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  BugCheckParameter3[0] = -1LL;
  v4 = PtiCurrent();
  v64 = v4;
  v9 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20312);
  if ( v9 == *(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 64104)
    || ReferenceWindowStation(KeGetCurrentThread(), 0LL, 0x200u, &v63, 1) < 0
    || (v15 = (struct tagWINDOWSTATION *)v63, (*(_DWORD *)(v63 + 32) & 4) != 0)
    || *(_QWORD *)(a1[3] + 40) != v63 )
  {
LABEL_5:
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v14);
    if ( v58 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v16);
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
    Win32RawLockedNtObject<tagWINDOWSTATION>::ManualLock(BugCheckParameter2, (ULONG_PTR)v15);
    v24 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 61) + 8LL) + 24LL);
    Win32HM_LockIntoThread<1>((__int64)v4, v24, (__int64 *)&rcDst.left);
    LODWORD(v24) = OpenClipboard(v24, 0LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&rcDst.left, v25);
    if ( !(_DWORD)v24 )
    {
      goto LABEL_5;
    }
    xxxEmptyClipboard(v15);
    rcDst = *(tagRECT *)(a1[5] + 88);
    rcSrc2 = (RECT)*GetPhysicalScreenRect(&rcSrc2, v26, v27, v28);
    if ( !IntersectRect(&rcDst, &rcDst, &rcSrc2) )
    {
      v23 = 0;
LABEL_43:
      xxxCloseClipboard(v15);
      HMAssignmentUnlock((__int64)v15 + 80);
      if ( CompatibleDC )
      {
        GreDeleteDC((__int64)CompatibleDC);
      }
      Win32RawLockedItemBase<tagWINDOWSTATION,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
        (ULONG_PTR)BugCheckParameter2,
        0LL);
      goto LABEL_46;
    }
    v29 = rcDst.right - rcDst.left;
    v30 = rcDst.bottom - rcDst.top;
    left = rcDst.left;
    top = rcDst.top;
    if ( a1 != (__int64 *)GetDesktopWindow((__int64)a1) )
    {
      v34 = a1[5];
      top = v33 - *(_DWORD *)(v34 + 92);
      left = v31 - *(_DWORD *)(v34 + 88);
    }
    DCEx = _GetDCEx(v32, 0LL, 0x10001u);
    v38 = (Gre::Base *)DCEx;
    if ( DCEx
      && (CompatibleDC = (Gre::Base *)GreCreateCompatibleDC((__int64)DCEx)) != 0LL
      && ((v42 = *(_QWORD *)(W32GetUserSessionState(v37, v36, v39, v40) + 21040), !*(_DWORD *)(v42 + 2220))
        ? (UserSessionState = W32GetUserSessionState(v42, v41, v43, v44),
           Bitmap = GreCreateBitmap(
                      v29,
                      v30,
                      1LL,
                      *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 58104) + 128LL),
                      0LL))
        : (Bitmap = GreCreateCompatibleBitmapEx(v38, v29, v30, 0, 0LL, 0LL)),
          (v47 = (char *)Bitmap) != 0LL || (v47 = (char *)GreCreateBitmap(v29, v30, 1LL, 1LL, 0LL)) != 0LL) )
    {
      *(_QWORD *)&rcDst.left = GreSelectBitmap((__int64)CompatibleDC, (__int64)v47);
      if ( !a2
        && a1 == *(__int64 **)(*(_QWORD *)(*((_QWORD *)v64 + 61) + 8LL) + 24LL)
        && (unsigned int)UserIsCurrentProcessImmersiveAppContainer() )
      {
        LOBYTE(v63) = 1;
        GreEnableAppContainerRestriction(0);
      }
      else
      {
        LOBYTE(v63) = 0;
      }
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v64);
        v23 = GreBitBltInternal(CompatibleDC, 0, 0, v29, v30, (__int64)v38, left, top, 0x40CC0020u, 0, 4);
        LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v64);
      }
      else
      {
        v23 = GreBitBltInternal(CompatibleDC, 0, 0, v29, v30, (__int64)v38, left, top, 0x40CC0020u, 0, 0);
      }
      if ( (_BYTE)v63 )
      {
        GreEnableAppContainerRestriction(1);
      }
      GreSelectBitmap((__int64)CompatibleDC, *(__int64 *)&rcDst.left);
      if ( v23 )
      {
        SetClipboardData(2u, v47, 0, 1);
        if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v50, v49, v51, v52) + 21040) + 7004LL) & 1) != 0 )
        {
          v64 = 0LL;
          v63 = 0LL;
          if ( (int)CreateScreenPalette((__int64)v38, &v64, (__int64 *)&v63) >= 0 )
          {
            SetClipboardData(9u, (char *)v63, 0, 1);
            Win32FreePool(v64);
          }
        }
        v23 = 1;
      }
      else if ( v47 )
      {
        GreDeleteObject((__int64)v47);
      }
    }
    else
    {
      ClientNoMemoryPopup(v37, v36);
      v23 = 0;
      if ( !v38 )
      {
        goto LABEL_43;
      }
    }
    _ReleaseDC((HWND)v38, v48);
    goto LABEL_43;
  }
  v20 = *a1;
  v21 = (void *)ReferenceDwmApiPort(v19, v18);
  v23 = (int)DwmAsyncSnapshotWindow(v21, v20) >= 0;
LABEL_46:
  if ( v23 )
  {
    xxxPlayEventSound(0xDu);
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v22);
  if ( v58 != -1 )
  {
    PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v53);
  }
  return v23;
}
