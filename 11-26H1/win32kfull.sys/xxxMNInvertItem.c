/*
 * XREFs of xxxMNInvertItem
 * Callers:
 *     xxxHiliteMenuItem
 *     xxxMNSelectItem
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NAEBV0@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?RecalcDCVisRgn@@YAXPEAUHDC__@@@Z
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     GetDpiDependentMetric
 *     GetDpiMetricsForWindow
 *     GetpwndNotifypMenuState
 *     GetWindowDpiLastNotify
 *     GreGetTextAlign
 *     GreSelectFont
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetViewportOrg
 *     MNDrawArrow
 *     MNEraseBackground
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     MNPositionSysMenu
 *     xxxDrawMenuItem
 *     xxxGetSysMenuPtr
 *     xxxMNSetTop
 *     xxxSendMenuSelect
 */

struct tagITEM *__fastcall xxxMNInvertItem(HDC **a1, __int64 **a2, int a3, _QWORD *a4, int a5)
{
  struct tagITEM *v6; // r15
  int v8; // r12d
  __int64 v10; // rdx
  HDC v11; // rcx
  HWND v12; // rdi
  __int64 v13; // rcx
  unsigned int v14; // r12d
  __int64 v15; // rcx
  int v16; // edx
  int v17; // r8d
  Gre::Base *DC; // rsi
  int TextAlign; // edx
  struct tagDpiKMMetricsCacheNode *DpiMetricsForWindow; // rax
  int v21; // eax
  unsigned int v22; // eax
  HDC v23; // rdx
  _QWORD *v24; // rax
  struct tagWND *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  int v31; // ecx
  signed int i; // edx
  __int64 v33; // rcx
  __int64 v34; // r10
  int v35; // r9d
  __int64 v36; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v38; // rdx
  __int64 SysMenuPtr; // rax
  _QWORD *v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rcx
  HDC DCEx; // rax
  __int64 v44; // rcx
  int v45; // edx
  int WindowDpiLastNotify; // eax
  __int64 v47; // rax
  __int64 v48; // rdx
  int v49; // ecx
  int v50; // eax
  __int64 v51; // rax
  unsigned int DpiDependentMetric; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  _DWORD *v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // r9
  struct tagMENU *v61; // rcx
  int v62; // eax
  __int64 v63; // rdx
  unsigned int v64; // eax
  __int64 v65; // rax
  __int64 v66; // [rsp+28h] [rbp-41h]
  int v67; // [rsp+38h] [rbp-31h]
  int v68; // [rsp+38h] [rbp-31h]
  int v69; // [rsp+3Ch] [rbp-2Dh]
  int v70; // [rsp+40h] [rbp-29h]
  int v71; // [rsp+40h] [rbp-29h]
  int v72; // [rsp+44h] [rbp-25h]
  int v73; // [rsp+44h] [rbp-25h]
  int v74; // [rsp+48h] [rbp-21h]
  __int64 v75; // [rsp+50h] [rbp-19h] BYREF
  int v76; // [rsp+58h] [rbp-11h]
  int v77; // [rsp+5Ch] [rbp-Dh]
  __int64 v78; // [rsp+60h] [rbp-9h]
  __int64 v79[2]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD *v80; // [rsp+78h] [rbp+Fh]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+80h] [rbp+17h] BYREF

  v6 = 0LL;
  v69 = 0;
  v8 = a3;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v79, (__int64)a2);
  v74 = 0;
  v75 = 0LL;
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2) || !a4 )
  {
    goto LABEL_32;
  }
  if ( **a1 )
  {
    v11 = **a1;
    v12 = (HWND)*((_QWORD *)v11 + 2);
    if ( v12 != (HWND)a4 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, *((_QWORD *)v11 + 2));
    }
  }
  else
  {
    v12 = (HWND)a4;
  }
  if ( v8 < 0 )
  {
    if ( **a1 && (unsigned int)(v8 + 4) <= 1 )
    {
      MNDrawArrow(0LL, (__int64)a1, v8);
    }
LABEL_26:
    v24 = GetpwndNotifypMenuState((__int64)a4);
    xxxSendMenuSelect(v25, (struct tagWND *)v12, a2, v8, (__int64)v24);
    goto LABEL_27;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) == 0 )
  {
    SysMenuPtr = xxxGetSysMenuPtr(a4, v10);
    v80 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v79, SysMenuPtr);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2, (__int64)v79) )
    {
      v40 = v80;
      if ( !v80 )
      {
        v40 = *(_QWORD **)v79[0];
      }
      MNPositionSysMenu((__int64)a4, v40);
      v69 = 1;
    }
  }
  v13 = (__int64)a2[2];
  if ( !v13 )
  {
    v13 = **a2;
  }
  v6 = (struct tagITEM *)MNGetpItemFromIndex(v13, v8);
  if ( v6 && ((*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 || (*(_BYTE *)(a4[5] + 31LL) & 0x20) == 0) )
  {
    if ( (**(_DWORD **)v6 & 0x800) != 0 )
    {
      goto LABEL_25;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v6 + 4LL) & 0x80) != a5 )
    {
      v14 = 96;
      if ( !a5 || !**a1 || (*(_DWORD *)(**a2 + 124) & 3) == 0 )
      {
        goto LABEL_15;
      }
      i = a3;
      if ( a3 >= *(_DWORD *)(**a2 + 116) )
      {
        v33 = (__int64)a2[2];
        if ( !v33 )
        {
          v33 = **a2;
        }
        v34 = MNGetpItemFromIndex(v33, *(_DWORD *)(v33 + 116));
        v35 = *(_DWORD *)(*(_QWORD *)v6 + 68LL)
            + *(_DWORD *)(*(_QWORD *)v6 + 76LL)
            - *(_DWORD *)(**a2 + 68)
            - *(_DWORD *)(*(_QWORD *)v34 + 68LL);
        for ( i = *(_DWORD *)(**a2 + 116); v35 > 0 && i < *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL); ++i )
        {
          v41 = *(_QWORD *)v34;
          v34 += 96LL;
          v35 -= *(_DWORD *)(v41 + 76);
        }
        if ( i >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
        {
          i = *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL);
        }
      }
      if ( (unsigned int)xxxMNSetTop(a1, i) )
      {
        xxxInternalUpdateWindow((struct tagWND *)v12, 1u);
      }
      v42 = (__int64)a2[2];
      if ( !v42 )
      {
        v42 = **a2;
      }
      if ( MNIspItemValid(v42, (__int64)v6) )
      {
LABEL_15:
        v15 = *(_QWORD *)v6;
        v16 = *(_DWORD *)(*(_QWORD *)v6 + 64LL);
        v17 = *(_DWORD *)(*(_QWORD *)v6 + 68LL);
        v76 = v16 + *(_DWORD *)(*(_QWORD *)v6 + 72LL);
        v72 = v16;
        v77 = v17 + *(_DWORD *)(v15 + 76);
        v70 = v17;
        if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 )
        {
          DC = (Gre::Base *)_GetDC(v12);
        }
        else
        {
          DCEx = _GetDCEx(v12, 0LL, 0x10001u);
          v44 = *((_QWORD *)v12 + 5);
          DC = (Gre::Base *)DCEx;
          if ( (*(_BYTE *)(v44 + 30) & 4) != 0 && !v69 )
          {
            v67 = *(_DWORD *)(v44 + 96) - *(_DWORD *)(v44 + 88);
            v45 = *(_DWORD *)(v44 + 288) & 0xF;
            if ( v45 == 3 )
            {
              WindowDpiLastNotify = (*(_DWORD *)(v44 + 288) >> 8) & 0x1FF;
            }
            else if ( (*(_DWORD *)(v44 + 232) & 0x400) != 0 )
            {
              WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v12);
            }
            else if ( !v45
                   && (v47 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 488LL)) != 0
                   && (*(_DWORD *)(**(_QWORD **)(v47 + 8) + 64LL) & 1) != 0 )
            {
              WindowDpiLastNotify = 96;
            }
            else
            {
              WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 456LL) + 272LL);
            }
            v68 = v67 - GetDpiDependentMetric(14, WindowDpiLastNotify);
            v48 = *((_QWORD *)v12 + 5);
            v49 = *(_DWORD *)(v48 + 288) & 0xF;
            if ( v49 == 3 )
            {
              v50 = (*(_DWORD *)(v48 + 288) >> 8) & 0x1FF;
            }
            else if ( (*(_DWORD *)(v48 + 232) & 0x400) != 0 )
            {
              v50 = GetWindowDpiLastNotify((__int64)v12);
            }
            else if ( !v49
                   && (v51 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 488LL)) != 0
                   && (*(_DWORD *)(**(_QWORD **)(v51 + 8) + 64LL) & 1) != 0 )
            {
              v50 = 96;
            }
            else
            {
              v50 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 456LL) + 272LL);
            }
            DpiDependentMetric = GetDpiDependentMetric(15, v50);
            LODWORD(v78) = DpiDependentMetric;
            if ( v76 > v68
              || (v53 = *(_DWORD *)(*((_QWORD *)v12 + 5) + 100LL)
                      - *(_DWORD *)(*((_QWORD *)v12 + 5) + 92LL)
                      - DpiDependentMetric,
                  v77 > (int)v53) )
            {
              GreLockVisRgn(v54, v53, DpiDependentMetric);
              v55 = (_DWORD *)*((_QWORD *)v12 + 5);
              LODWORD(v66) = v55[25] - v78;
              v74 = 1;
              GreIntersectVisRect(
                (__int64)DC,
                (unsigned int)(v55[22] + v72),
                (unsigned int)(v55[23] + v70),
                (unsigned int)(v55[22] + v68),
                v66);
              GreUnlockVisRgn(v56);
            }
          }
        }
        TextAlign = GreGetTextAlign((__int64)DC);
        v71 = TextAlign;
        if ( (**(_DWORD **)v6 & 0x2000) != 0 )
        {
          GreSetTextAlign((__int64)DC, TextAlign | 0x100);
        }
        DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)v12);
        v78 = GreSelectFont(DC, *((_QWORD *)DpiMetricsForWindow + 1));
        GreGetDCPoint((__int64)DC, 4LL, (__int64)&v75);
        v21 = *(_DWORD *)(*(_QWORD *)v6 + 4LL);
        if ( a5 )
        {
          v22 = v21 | 0x80;
        }
        else
        {
          v22 = v21 & 0xFFFFFF7F;
        }
        *(_DWORD *)(*(_QWORD *)v6 + 4LL) = v22;
        if ( v69 || *(_QWORD *)(*(_QWORD *)v6 + 96LL) == 1LL && (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) == 0 )
        {
          goto LABEL_22;
        }
        if ( (*(_DWORD *)(**a2 + 124) & 3) != 0 )
        {
          v57 = (__int64)a2[2];
          if ( !v57 )
          {
            v57 = **a2;
          }
          v58 = MNGetpItemFromIndex(v57, *(_DWORD *)(v57 + 116));
          GreSetViewportOrg((__int64)DC, v75, HIDWORD(v75) - *(_DWORD *)(*(_QWORD *)v58 + 68LL));
        }
        if ( *(_QWORD *)(*(_QWORD *)(**a2 + 40) + 24LL) && !(unsigned int)MNDrawHilite((__int64)a2, v6) )
        {
          v61 = (struct tagMENU *)a2[2];
          if ( !v61 )
          {
            v61 = (struct tagMENU *)**a2;
          }
          if ( !(unsigned int)MNIsOwnerDrawItem(v61, v6, v59, v60) )
          {
            v62 = GreSetBkMode((__int64)DC, 1);
            v63 = (__int64)a2[2];
            v73 = v62;
            if ( !v63 )
            {
              v63 = **a2;
            }
            MNEraseBackground(
              DC,
              v63,
              *(_DWORD *)(*(_QWORD *)v6 + 64LL),
              *(_DWORD *)(*(_QWORD *)v6 + 68LL),
              *(_DWORD *)(*(_QWORD *)v6 + 72LL),
              *(_DWORD *)(*(_QWORD *)v6 + 76LL));
            GreSetBkMode((__int64)DC, v73);
          }
        }
        if ( !v12 )
        {
          if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v36);
            v38 = CurrentProcessWin32Process;
            if ( CurrentProcessWin32Process )
            {
              v38 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
            }
            v14 = *(unsigned __int16 *)(v38 + 272);
          }
          goto LABEL_41;
        }
        v30 = *((_QWORD *)v12 + 5);
        v31 = *(_DWORD *)(v30 + 288) & 0xF;
        if ( v31 == 3 )
        {
          v64 = (*(_DWORD *)(v30 + 288) >> 8) & 0x1FF;
        }
        else
        {
          if ( (*(_DWORD *)(v30 + 232) & 0x400) == 0 )
          {
            if ( v31
              || (v65 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 488LL)) == 0
              || (*(_DWORD *)(**(_QWORD **)(v65 + 8) + 64LL) & 1) == 0 )
            {
              v14 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 456LL) + 272LL);
            }
            goto LABEL_41;
          }
          v64 = GetWindowDpiLastNotify((__int64)v12);
        }
        v14 = v64;
LABEL_41:
        xxxDrawMenuItem(DC, v14, a2, (__int64)v6, 1, (__int64)v12);
LABEL_22:
        if ( v74 )
        {
          RecalcDCVisRgn((__int64)DC);
        }
        GreSelectFont(DC, v78);
        GreSetViewportOrg((__int64)DC, v75, SHIDWORD(v75));
        GreSetTextAlign((__int64)DC, v71);
        _ReleaseDC((HWND)DC, v23);
        v8 = a3;
LABEL_25:
        if ( !a5 )
        {
          goto LABEL_27;
        }
        goto LABEL_26;
      }
    }
  }
LABEL_27:
  v26 = (__int64)a2[2];
  if ( !v26 )
  {
    v26 = **a2;
  }
  if ( MNIspItemValid(v26, (__int64)v6) )
  {
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v10);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v79, v27);
    return v6;
  }
LABEL_32:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v10);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v79, v29);
  return 0LL;
}
