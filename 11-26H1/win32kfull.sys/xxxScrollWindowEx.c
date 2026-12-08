/*
 * XREFs of xxxScrollWindowEx
 * Callers:
 *     NtUserScrollWindowEx
 *     xxxMNSetTop
 *     xxxMNUpdateShownMenu
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _IsDescendant
 *     GetDCOrgOnScreen
 *     GetRect
 *     GreDPtoLP
 *     GreLPtoDP
 *     IntersectRect
 *     IsVisible
 *     MirrorRegion
 *     OffsetChildren
 *     xxxInternalInvalidate
 *     xxxSendTransformableMessageTimeout
 *     zzzInternalHideCaret
 *     zzzInternalShowCaret
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall xxxScrollWindowEx(
        struct tagWND *a1,
        int a2,
        unsigned int a3,
        struct tagRECT *a4,
        __int64 a5,
        __int64 a6,
        struct tagRECT *a7,
        __int16 a8)
{
  int v9; // esi
  __int64 v11; // r15
  int v12; // r12d
  HWND v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // r14d
  __int64 left; // rcx
  __int16 v17; // si
  int v18; // ebx
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  int v21; // eax
  int v22; // ebx
  HDC DCEx; // rax
  __int64 v24; // r12
  struct tagRECT *v25; // r8
  unsigned __int64 v26; // rdx
  unsigned int v27; // r12d
  unsigned int v28; // r9d
  unsigned int v29; // r13d
  int v30; // ebx
  bool v31; // zf
  HWND v32; // rbx
  int v33; // eax
  struct tagRECT *v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  HRGN v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  int v49; // edx
  LONG v50; // eax
  struct tagRECT *v51; // rax
  struct tagRECT *v52; // r15
  struct tagTHREADINFO *v53; // rax
  __int64 v54; // rdx
  struct tagWND *v55; // rbx
  __int64 v56; // r8
  LONG v57; // edx
  int v58; // ecx
  __int64 v59; // rax
  int v60; // r8d
  __int64 DesktopWindow; // rax
  __int64 v62; // rdx
  LONG v63; // ecx
  __int64 v64; // rcx
  unsigned int v65; // edx
  unsigned int v66; // r8d
  int v68; // [rsp+50h] [rbp-B0h]
  tagRECT rcDst; // [rsp+60h] [rbp-A0h] BYREF
  int v70; // [rsp+70h] [rbp-90h]
  int v71; // [rsp+74h] [rbp-8Ch]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v73; // [rsp+80h] [rbp-80h]
  int v74; // [rsp+88h] [rbp-78h]
  struct tagRECT *v75; // [rsp+90h] [rbp-70h]
  HWND hWnd; // [rsp+98h] [rbp-68h]
  HRGN v77; // [rsp+A0h] [rbp-60h]
  __int64 v78; // [rsp+A8h] [rbp-58h] BYREF
  int v79; // [rsp+B0h] [rbp-50h]
  struct tagRECT *v80; // [rsp+B8h] [rbp-48h]
  struct tagRECT *v81; // [rsp+C0h] [rbp-40h]
  tagRECT v82; // [rsp+C8h] [rbp-38h] BYREF
  ULONG_PTR v83[3]; // [rsp+D8h] [rbp-28h] BYREF
  RECT rcSrc2; // [rsp+F0h] [rbp-10h] BYREF
  struct tagPOINT v85[2]; // [rsp+100h] [rbp+0h] BYREF

  v81 = a7;
  v9 = a2;
  *(_QWORD *)&rcDst.left = a5;
  v75 = a4;
  v70 = 0;
  v11 = 0LL;
  v78 = 0LL;
  v12 = 0;
  v83[1] = 0LL;
  v71 = a2;
  v80 = a4;
  v77 = (HRGN)a6;
  rcSrc2 = 0LL;
  v83[0] = -1LL;
  *(_OWORD *)&v85[0].x = 0LL;
  v13 = (HWND)PtiCurrent();
  hWnd = v13;
  v15 = 1;
  if ( !a1 )
  {
    v12 = 1;
    v14 = *(_QWORD *)(*((_QWORD *)v13 + 61) + 8LL);
    a1 = *(struct tagWND **)(v14 + 24);
  }
  left = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(left + 26) & 0x40) != 0 )
  {
    v9 = -v9;
    v71 = v9;
    MirrorRegion((__int64)a1, a6, 1);
    if ( a4 )
    {
      left = (unsigned int)a4->left;
      v14 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL) - left);
      a4->left = *(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL) - a4->right;
      a4->right = v14;
    }
    v56 = *(_QWORD *)&rcDst.left;
    if ( *(_QWORD *)&rcDst.left )
    {
      left = **(unsigned int **)&rcDst.left;
      v14 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL) - left);
      **(_DWORD **)&rcDst.left = *(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL)
                               - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL)
                               - *(_DWORD *)(*(_QWORD *)&rcDst.left + 8LL);
      *(_DWORD *)(v56 + 8) = v14;
    }
  }
  if ( !(v9 | a3) )
  {
    goto LABEL_7;
  }
  if ( (unsigned int)IsVisible((__int64)a1) )
  {
    v17 = a8;
    v18 = 0;
    goto LABEL_15;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    v17 = a8;
    if ( (a8 & 1) != 0 && !a4 )
    {
      v70 = 1;
      v17 = a8 & 0xFFFD;
    }
  }
  else
  {
LABEL_7:
    v17 = a8;
  }
  if ( a6 )
  {
    SetEmptyRgn(a6);
  }
  if ( v81 )
  {
    *v81 = 0LL;
  }
  v18 = v70;
  if ( v70 )
  {
LABEL_15:
    UserSessionState = W32GetUserSessionState(left, v14);
    ++*(_DWORD *)(UserSessionState + 71872);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v82, v20);
    v74 = 0;
    if ( v12 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v83, (__int64)a1);
    }
    if ( !v18 )
    {
      v11 = *((_QWORD *)hWnd + 58) + 464LL;
      if ( *(_QWORD *)v11 )
      {
        if ( (unsigned int)IsDescendant(*(_QWORD *)v11, (__int64)a1) )
        {
          v74 = 1;
          zzzInternalHideCaret();
        }
      }
    }
    v79 = v17 & 1;
    if ( v17 < 0 )
    {
      v22 = (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 8LL) & 0x60) != 0 ? 0x10000 : 65538;
      if ( (v17 & 1) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) != 0 )
      {
        v22 = 589826;
      }
    }
    else
    {
      v21 = 65538;
      if ( (v17 & 1) != 0 )
      {
        v21 = 589826;
      }
      v22 = v21;
    }
    GreLockVisRgn();
    DCEx = _GetDCEx((HWND)a1, 0LL, v22 | 0x40000000u);
    hWnd = (HWND)DCEx;
    v24 = (__int64)DCEx;
    if ( (v17 & 2) != 0 )
    {
      GetDCOrgOnScreen((__int64)DCEx, &v78);
      if ( !v77 )
      {
        v77 = *(HRGN *)(W32GetUserSessionState(v48, v47) + 44240);
      }
    }
    if ( !a4 )
    {
      v80 = (struct tagRECT *)v85;
      GetRect(a1, (__int64)v85, 17);
      if ( (v22 & 2) == 0 )
      {
        GreDPtoLP(v24, v85);
      }
    }
    v25 = v80;
    v26 = (unsigned int)v71;
    v27 = v71;
    v28 = a3;
    v29 = a3;
    rcSrc2 = *v80;
    v30 = v22 & 2;
    if ( !v30 )
    {
      GreLPtoDP((__int64)hWnd, (struct tagPOINT *)&rcSrc2);
      BugCheckParameter3 = 0LL;
      v73 = __PAIR64__(a3, v71);
      GreLPtoDP((__int64)hWnd, (struct tagPOINT *)&BugCheckParameter3);
      v27 = v73 - BugCheckParameter3;
      v29 = HIDWORD(v73) - HIDWORD(BugCheckParameter3);
      v26 = (unsigned int)v71;
      v25 = v80;
      v28 = a3;
    }
    if ( v70 )
    {
      v32 = hWnd;
      v68 = 1;
    }
    else
    {
      v31 = v30 == 0;
      v32 = hWnd;
      v33 = InternalScrollDC(
              a1,
              (Gre::Base *)hWnd,
              v26,
              v28,
              v25,
              *(struct tagRECT **)&rcDst.left,
              *(HRGN *)(*((_QWORD *)a1 + 5) + 136LL),
              v77,
              v81,
              v31);
      v34 = v81;
      v68 = v33;
      if ( v81 )
      {
        v26 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v26 + 26) & 0x40) != 0 )
        {
          v49 = *(_DWORD *)(v26 + 112) - *(_DWORD *)(v26 + 104);
          v50 = v49 - v81->right;
          v26 = (unsigned int)(v49 - v81->left);
          v81->left = v50;
          v34->right = v26;
        }
      }
    }
    _ReleaseDC(v32, (HDC)v26);
    if ( !v79 )
    {
      goto LABEL_32;
    }
    rcDst = 0LL;
    if ( !v70 && a1 == *(struct tagWND **)v11 )
    {
      if ( v75 )
      {
        v57 = *(_DWORD *)(v11 + 24);
        rcDst.left = *(_DWORD *)(v11 + 20);
        rcDst.right = *(_DWORD *)(v11 + 32) + rcDst.left;
        v58 = *(_DWORD *)(v11 + 28);
        rcDst.top = v57;
        rcDst.bottom = v57 + v58;
        if ( !IntersectRect(&rcDst, &rcDst, &rcSrc2) )
        {
LABEL_75:
          if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
          {
            rcDst = rcSrc2;
          }
          else
          {
            v59 = *((_QWORD *)a1 + 5);
            v35 = *(unsigned int *)(v59 + 104);
            v60 = *(_DWORD *)(v59 + 108);
            rcDst.left = v35 + rcSrc2.left;
            rcDst.right = v35 + rcSrc2.right;
            rcDst.top = v60 + rcSrc2.top;
            v36 = (unsigned int)(v60 + rcSrc2.bottom);
            rcDst.bottom = v60 + rcSrc2.bottom;
          }
          v51 = v75;
LABEL_53:
          if ( *((_QWORD *)a1 + 14) )
          {
            OffsetChildren(a1, v27, v29, (const RECT *)((unsigned __int64)&rcDst & -(__int64)(v51 != 0LL)));
            zzzLockDisplayAreaAndInvalidateDCCache(a1, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) != 0 ? 4 : 2, 0LL);
          }
LABEL_32:
          if ( (v17 & 2) != 0 )
          {
            v37 = W32GetUserSessionState(v36, v35);
            v40 = v77;
            if ( v77 != *(HRGN *)(v37 + 44240) )
            {
              v41 = W32GetUserSessionState(v39, v38);
              GreCombineRgn(*(_QWORD *)(v41 + 44240), (__int64)v40, 0LL, 5LL);
            }
            v42 = W32GetUserSessionState(v39, v38);
            GreOffsetRgn(*(_QWORD *)(v42 + 44240), (unsigned int)v78, HIDWORD(v78));
            v45 = W32GetUserSessionState(v44, v43);
            xxxInternalInvalidate(a1, *(HRGN *)(v45 + 44240), v17 & 4 | 0x81);
          }
          GreUnlockVisRgn(v36);
          if ( LOBYTE(v82.left) )
          {
            --*(_DWORD *)(*(_QWORD *)&v82.right + 28LL);
          }
          zzzEndDeferWinEventNotify();
          if ( (v17 & 1) != 0 )
          {
            v52 = v75;
            v82 = 0LL;
            rcDst = 0LL;
            if ( v75 )
            {
              DesktopWindow = GetDesktopWindow((__int64)a1);
              if ( v62 == DesktopWindow )
              {
                rcDst.left = v27 + rcSrc2.left;
                rcDst.right = v27 + rcSrc2.right;
                rcDst.top = v29 + rcSrc2.top;
                v63 = v29 + rcSrc2.bottom;
              }
              else
              {
                v64 = *(_QWORD *)(v62 + 40);
                v65 = v27 + *(_DWORD *)(v64 + 104);
                v66 = v29 + *(_DWORD *)(v64 + 108);
                rcDst.left = v65 + rcSrc2.left;
                rcDst.right = v65 + rcSrc2.right;
                rcDst.top = v66 + rcSrc2.top;
                v63 = v66 + rcSrc2.bottom;
              }
              rcDst.bottom = v63;
            }
            v53 = PtiCurrent();
            BugCheckParameter3 = *((_QWORD *)v53 + 56);
            *((_QWORD *)v53 + 56) = &BugCheckParameter3;
            v55 = (struct tagWND *)*((_QWORD *)a1 + 14);
            v73 = 0LL;
            while ( v55 )
            {
              if ( !v52 || IntersectRect(&v82, &rcDst, (const RECT *)(*((_QWORD *)v55 + 5) + 88LL)) )
              {
                Win32HM_ExchangeThreadLock<1>((__int64)v55, (__int64)&BugCheckParameter3);
                GetDesktopWindow((__int64)a1);
                xxxSendTransformableMessageTimeout(v55, 3u, 0, 0, 0LL, 1, 0);
              }
              v55 = (struct tagWND *)*((_QWORD *)v55 + 11);
            }
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3, v54);
          }
          if ( v74 )
          {
            zzzInternalShowCaret();
          }
          v15 = v68;
          goto LABEL_42;
        }
      }
      *(_DWORD *)(v11 + 20) += v27;
      *(_DWORD *)(v11 + 24) += v29;
    }
    v51 = v75;
    if ( !v75 )
    {
      goto LABEL_53;
    }
    goto LABEL_75;
  }
LABEL_42:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v83, v14);
  return v15;
}
