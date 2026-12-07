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
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // r14d
  __int64 left; // rcx
  __int16 v19; // si
  int v20; // ebx
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  int v26; // ebx
  HDC DCEx; // rax
  __int64 v28; // r12
  struct tagRECT *v29; // r8
  unsigned __int64 v30; // rdx
  unsigned int v31; // r12d
  __int64 v32; // r9
  unsigned int v33; // r13d
  int v34; // ebx
  bool v35; // zf
  HWND v36; // rbx
  int v37; // eax
  struct tagRECT *v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  HRGN v48; // rbx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  int v61; // edx
  LONG v62; // eax
  struct tagRECT *v63; // rax
  struct tagRECT *v64; // r15
  struct tagTHREADINFO *v65; // rax
  __int64 v66; // rdx
  struct tagWND *v67; // rbx
  LONG v68; // edx
  int v69; // ecx
  __int64 v70; // rax
  __int64 DesktopWindow; // rax
  __int64 v72; // rdx
  LONG v73; // ecx
  __int64 v74; // rcx
  unsigned int v75; // edx
  unsigned int v76; // r8d
  int v78; // [rsp+50h] [rbp-B0h]
  tagRECT rcDst; // [rsp+60h] [rbp-A0h] BYREF
  int v80; // [rsp+70h] [rbp-90h]
  int v81; // [rsp+74h] [rbp-8Ch]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v83; // [rsp+80h] [rbp-80h]
  int v84; // [rsp+88h] [rbp-78h]
  struct tagRECT *v85; // [rsp+90h] [rbp-70h]
  HWND hWnd; // [rsp+98h] [rbp-68h]
  HRGN v87; // [rsp+A0h] [rbp-60h]
  __int64 v88; // [rsp+A8h] [rbp-58h] BYREF
  int v89; // [rsp+B0h] [rbp-50h]
  struct tagRECT *v90; // [rsp+B8h] [rbp-48h]
  struct tagRECT *v91; // [rsp+C0h] [rbp-40h]
  tagRECT v92; // [rsp+C8h] [rbp-38h] BYREF
  ULONG_PTR v93[3]; // [rsp+D8h] [rbp-28h] BYREF
  RECT rcSrc2; // [rsp+F0h] [rbp-10h] BYREF
  struct tagPOINT v95[2]; // [rsp+100h] [rbp+0h] BYREF

  v91 = a7;
  v9 = a2;
  *(_QWORD *)&rcDst.left = a5;
  v85 = a4;
  v80 = 0;
  v11 = 0LL;
  v88 = 0LL;
  v12 = 0;
  v93[1] = 0LL;
  v81 = a2;
  v90 = a4;
  v87 = (HRGN)a6;
  rcSrc2 = 0LL;
  v93[0] = -1LL;
  *(_OWORD *)&v95[0].x = 0LL;
  v13 = (HWND)PtiCurrent();
  hWnd = v13;
  v17 = 1;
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
    v81 = v9;
    MirrorRegion((__int64)a1, a6, 1);
    if ( a4 )
    {
      left = (unsigned int)a4->left;
      v14 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL) - left);
      a4->left = *(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL) - a4->right;
      a4->right = v14;
    }
    v15 = *(_QWORD *)&rcDst.left;
    if ( *(_QWORD *)&rcDst.left )
    {
      left = **(unsigned int **)&rcDst.left;
      v14 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL) - left);
      **(_DWORD **)&rcDst.left = *(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL)
                               - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL)
                               - *(_DWORD *)(*(_QWORD *)&rcDst.left + 8LL);
      *(_DWORD *)(v15 + 8) = v14;
    }
  }
  if ( !(v9 | a3) )
  {
    goto LABEL_7;
  }
  if ( (unsigned int)IsVisible((__int64)a1) )
  {
    v19 = a8;
    v20 = 0;
    goto LABEL_15;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    v19 = a8;
    if ( (a8 & 1) != 0 && !a4 )
    {
      v80 = 1;
      v19 = a8 & 0xFFFD;
    }
  }
  else
  {
LABEL_7:
    v19 = a8;
  }
  if ( a6 )
  {
    SetEmptyRgn(a6);
  }
  if ( v91 )
  {
    *v91 = 0LL;
  }
  v20 = v80;
  if ( v80 )
  {
LABEL_15:
    UserSessionState = W32GetUserSessionState(left, v14, v15, v16);
    ++*(_DWORD *)(UserSessionState + 71872);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v92, v22, v23, v24);
    v84 = 0;
    if ( v12 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v93, (__int64)a1);
    }
    if ( !v20 )
    {
      v11 = *((_QWORD *)hWnd + 58) + 464LL;
      if ( *(_QWORD *)v11 )
      {
        if ( (unsigned int)IsDescendant(*(_QWORD *)v11, (__int64)a1) )
        {
          v84 = 1;
          zzzInternalHideCaret();
        }
      }
    }
    v89 = v19 & 1;
    if ( v19 < 0 )
    {
      v26 = (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 8LL) & 0x60) != 0 ? 0x10000 : 65538;
      if ( (v19 & 1) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) != 0 )
      {
        v26 = 589826;
      }
    }
    else
    {
      v25 = 65538;
      if ( (v19 & 1) != 0 )
      {
        v25 = 589826;
      }
      v26 = v25;
    }
    GreLockVisRgn();
    DCEx = _GetDCEx((HWND)a1, 0LL, v26 | 0x40000000u);
    hWnd = (HWND)DCEx;
    v28 = (__int64)DCEx;
    if ( (v19 & 2) != 0 )
    {
      GetDCOrgOnScreen((__int64)DCEx, &v88);
      if ( !v87 )
      {
        v87 = *(HRGN *)(W32GetUserSessionState(v58, v57, v59, v60) + 44240);
      }
    }
    if ( !a4 )
    {
      v90 = (struct tagRECT *)v95;
      GetRect(a1, (__int64)v95, 17);
      if ( (v26 & 2) == 0 )
      {
        GreDPtoLP(v28, v95);
      }
    }
    v29 = v90;
    v30 = (unsigned int)v81;
    v31 = v81;
    v32 = a3;
    v33 = a3;
    rcSrc2 = *v90;
    v34 = v26 & 2;
    if ( !v34 )
    {
      GreLPtoDP((__int64)hWnd, (struct tagPOINT *)&rcSrc2);
      BugCheckParameter3 = 0LL;
      v83 = __PAIR64__(a3, v81);
      GreLPtoDP((__int64)hWnd, (struct tagPOINT *)&BugCheckParameter3);
      v31 = v83 - BugCheckParameter3;
      v33 = HIDWORD(v83) - HIDWORD(BugCheckParameter3);
      v30 = (unsigned int)v81;
      v29 = v90;
      v32 = a3;
    }
    if ( v80 )
    {
      v36 = hWnd;
      v78 = 1;
    }
    else
    {
      v35 = v34 == 0;
      v36 = hWnd;
      v37 = InternalScrollDC(
              a1,
              (Gre::Base *)hWnd,
              (unsigned int)v30,
              v32,
              v29,
              *(struct tagRECT **)&rcDst.left,
              *(HRGN *)(*((_QWORD *)a1 + 5) + 136LL),
              v87,
              v91,
              v35);
      v38 = v91;
      v78 = v37;
      if ( v91 )
      {
        v30 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v30 + 26) & 0x40) != 0 )
        {
          v61 = *(_DWORD *)(v30 + 112) - *(_DWORD *)(v30 + 104);
          v62 = v61 - v91->right;
          v30 = (unsigned int)(v61 - v91->left);
          v91->left = v62;
          v38->right = v30;
        }
      }
    }
    _ReleaseDC(v36, (HDC)v30);
    if ( !v89 )
    {
      goto LABEL_32;
    }
    rcDst = 0LL;
    if ( !v80 && a1 == *(struct tagWND **)v11 )
    {
      if ( v85 )
      {
        v68 = *(_DWORD *)(v11 + 24);
        rcDst.left = *(_DWORD *)(v11 + 20);
        rcDst.right = *(_DWORD *)(v11 + 32) + rcDst.left;
        v69 = *(_DWORD *)(v11 + 28);
        rcDst.top = v68;
        rcDst.bottom = v68 + v69;
        if ( !IntersectRect(&rcDst, &rcDst, &rcSrc2) )
        {
LABEL_75:
          if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
          {
            rcDst = rcSrc2;
          }
          else
          {
            v70 = *((_QWORD *)a1 + 5);
            v39 = *(unsigned int *)(v70 + 104);
            v41 = *(unsigned int *)(v70 + 108);
            rcDst.left = v39 + rcSrc2.left;
            rcDst.right = v39 + rcSrc2.right;
            rcDst.top = v41 + rcSrc2.top;
            v40 = (unsigned int)(v41 + rcSrc2.bottom);
            rcDst.bottom = v41 + rcSrc2.bottom;
          }
          v63 = v85;
LABEL_53:
          if ( *((_QWORD *)a1 + 14) )
          {
            OffsetChildren(a1, v31, v33, (const RECT *)((unsigned __int64)&rcDst & -(__int64)(v63 != 0LL)));
            zzzLockDisplayAreaAndInvalidateDCCache(a1, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) != 0 ? 4 : 2, 0LL);
          }
LABEL_32:
          if ( (v19 & 2) != 0 )
          {
            v43 = W32GetUserSessionState(v40, v39, v41, v42);
            v48 = v87;
            if ( v87 != *(HRGN *)(v43 + 44240) )
            {
              v49 = W32GetUserSessionState(v45, v44, v46, v47);
              GreCombineRgn(*(_QWORD *)(v49 + 44240), (__int64)v48, 0LL, 5LL);
            }
            v50 = W32GetUserSessionState(v45, v44, v46, v47);
            GreOffsetRgn(*(_QWORD *)(v50 + 44240), (unsigned int)v88, HIDWORD(v88));
            v55 = W32GetUserSessionState(v52, v51, v53, v54);
            xxxInternalInvalidate(a1, *(HRGN *)(v55 + 44240), v19 & 4 | 0x81);
          }
          GreUnlockVisRgn(v40);
          if ( LOBYTE(v92.left) )
          {
            --*(_DWORD *)(*(_QWORD *)&v92.right + 28LL);
          }
          zzzEndDeferWinEventNotify();
          if ( (v19 & 1) != 0 )
          {
            v64 = v85;
            v92 = 0LL;
            rcDst = 0LL;
            if ( v85 )
            {
              DesktopWindow = GetDesktopWindow((__int64)a1);
              if ( v72 == DesktopWindow )
              {
                rcDst.left = v31 + rcSrc2.left;
                rcDst.right = v31 + rcSrc2.right;
                rcDst.top = v33 + rcSrc2.top;
                v73 = v33 + rcSrc2.bottom;
              }
              else
              {
                v74 = *(_QWORD *)(v72 + 40);
                v75 = v31 + *(_DWORD *)(v74 + 104);
                v76 = v33 + *(_DWORD *)(v74 + 108);
                rcDst.left = v75 + rcSrc2.left;
                rcDst.right = v75 + rcSrc2.right;
                rcDst.top = v76 + rcSrc2.top;
                v73 = v76 + rcSrc2.bottom;
              }
              rcDst.bottom = v73;
            }
            v65 = PtiCurrent();
            BugCheckParameter3 = *((_QWORD *)v65 + 56);
            *((_QWORD *)v65 + 56) = &BugCheckParameter3;
            v67 = (struct tagWND *)*((_QWORD *)a1 + 14);
            v83 = 0LL;
            while ( v67 )
            {
              if ( !v64 || IntersectRect(&v92, &rcDst, (const RECT *)(*((_QWORD *)v67 + 5) + 88LL)) )
              {
                Win32HM_ExchangeThreadLock<1>((__int64)v67, (__int64)&BugCheckParameter3);
                GetDesktopWindow((__int64)a1);
                xxxSendTransformableMessageTimeout(v67, 3u, 0, 0, 0LL, 1, 0);
              }
              v67 = (struct tagWND *)*((_QWORD *)v67 + 11);
            }
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3, v66);
          }
          if ( v84 )
          {
            zzzInternalShowCaret();
          }
          v17 = v78;
          goto LABEL_42;
        }
      }
      *(_DWORD *)(v11 + 20) += v31;
      *(_DWORD *)(v11 + 24) += v33;
    }
    v63 = v85;
    if ( !v85 )
    {
      goto LABEL_53;
    }
    goto LABEL_75;
  }
LABEL_42:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v93, v14);
  return v17;
}
