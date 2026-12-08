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
  __int64 *v13; // rcx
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
  __int64 *v26; // rcx
  __int64 v27; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // ecx
  signed int i; // edx
  __int64 *v34; // rcx
  __int64 v35; // r10
  int v36; // r9d
  __int64 v37; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v39; // rdx
  __int64 SysMenuPtr; // rax
  _QWORD *v41; // rdx
  __int64 v42; // rax
  __int64 *v43; // rcx
  HDC DCEx; // rax
  __int64 v45; // rcx
  int v46; // edx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v48; // rax
  __int64 v49; // rdx
  int v50; // ecx
  unsigned int v51; // eax
  __int64 v52; // rax
  int v53; // edx
  __int64 v54; // rcx
  int DpiDependentMetric; // r8d
  _DWORD *v56; // rax
  __int64 v57; // rcx
  __int64 *v58; // rcx
  __int64 v59; // rax
  struct tagMENU *v60; // rcx
  int v61; // eax
  __int64 *v62; // rdx
  unsigned int v63; // eax
  __int64 v64; // rax
  __int64 v65; // [rsp+28h] [rbp-41h]
  int v66; // [rsp+38h] [rbp-31h]
  int v67; // [rsp+38h] [rbp-31h]
  int v68; // [rsp+3Ch] [rbp-2Dh]
  int v69; // [rsp+40h] [rbp-29h]
  int v70; // [rsp+40h] [rbp-29h]
  int v71; // [rsp+44h] [rbp-25h]
  int v72; // [rsp+44h] [rbp-25h]
  int v73; // [rsp+48h] [rbp-21h]
  __int64 v74; // [rsp+50h] [rbp-19h] BYREF
  int v75; // [rsp+58h] [rbp-11h]
  int v76; // [rsp+5Ch] [rbp-Dh]
  __int64 v77; // [rsp+60h] [rbp-9h]
  __int64 v78[2]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD *v79; // [rsp+78h] [rbp+Fh]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+80h] [rbp+17h] BYREF

  v6 = 0LL;
  v68 = 0;
  v8 = a3;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v78, (__int64)a2);
  v73 = 0;
  v74 = 0LL;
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
    v79 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v78, SysMenuPtr);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2, (__int64)v78) )
    {
      v41 = v79;
      if ( !v79 )
      {
        v41 = *(_QWORD **)v78[0];
      }
      MNPositionSysMenu((__int64)a4, v41);
      v68 = 1;
    }
  }
  v13 = a2[2];
  if ( !v13 )
  {
    v13 = (__int64 *)**a2;
  }
  v6 = (struct tagITEM *)MNGetpItemFromIndex((__int64)v13, v8);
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
        v34 = a2[2];
        if ( !v34 )
        {
          v34 = (__int64 *)**a2;
        }
        v35 = MNGetpItemFromIndex((__int64)v34, *((_DWORD *)v34 + 29));
        v36 = *(_DWORD *)(*(_QWORD *)v6 + 68LL)
            + *(_DWORD *)(*(_QWORD *)v6 + 76LL)
            - *(_DWORD *)(**a2 + 68)
            - *(_DWORD *)(*(_QWORD *)v35 + 68LL);
        for ( i = *(_DWORD *)(**a2 + 116); v36 > 0 && i < *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL); ++i )
        {
          v42 = *(_QWORD *)v35;
          v35 += 96LL;
          v36 -= *(_DWORD *)(v42 + 76);
        }
        if ( i >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
        {
          i = *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL);
        }
      }
      if ( (unsigned int)xxxMNSetTop(a1, i) )
      {
        xxxInternalUpdateWindow((struct tagWND *)v12, 1LL);
      }
      v43 = a2[2];
      if ( !v43 )
      {
        v43 = (__int64 *)**a2;
      }
      if ( MNIspItemValid((__int64)v43, (__int64)v6) )
      {
LABEL_15:
        v15 = *(_QWORD *)v6;
        v16 = *(_DWORD *)(*(_QWORD *)v6 + 64LL);
        v17 = *(_DWORD *)(*(_QWORD *)v6 + 68LL);
        v75 = v16 + *(_DWORD *)(*(_QWORD *)v6 + 72LL);
        v71 = v16;
        v76 = v17 + *(_DWORD *)(v15 + 76);
        v69 = v17;
        if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 )
        {
          DC = (Gre::Base *)_GetDC(v12);
        }
        else
        {
          DCEx = _GetDCEx(v12, 0LL, 0x10001u);
          v45 = *((_QWORD *)v12 + 5);
          DC = (Gre::Base *)DCEx;
          if ( (*(_BYTE *)(v45 + 30) & 4) != 0 && !v68 )
          {
            v66 = *(_DWORD *)(v45 + 96) - *(_DWORD *)(v45 + 88);
            v46 = *(_DWORD *)(v45 + 288) & 0xF;
            if ( v46 == 3 )
            {
              WindowDpiLastNotify = (*(_DWORD *)(v45 + 288) >> 8) & 0x1FF;
            }
            else if ( (*(_DWORD *)(v45 + 232) & 0x400) != 0 )
            {
              WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v12);
            }
            else if ( !v46
                   && (v48 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 488LL)) != 0
                   && (*(_DWORD *)(**(_QWORD **)(v48 + 8) + 64LL) & 1) != 0 )
            {
              WindowDpiLastNotify = 96;
            }
            else
            {
              WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 456LL) + 272LL);
            }
            v67 = v66 - GetDpiDependentMetric(14, WindowDpiLastNotify);
            v49 = *((_QWORD *)v12 + 5);
            v50 = *(_DWORD *)(v49 + 288) & 0xF;
            if ( v50 == 3 )
            {
              v51 = (*(_DWORD *)(v49 + 288) >> 8) & 0x1FF;
            }
            else if ( (*(_DWORD *)(v49 + 232) & 0x400) != 0 )
            {
              v51 = GetWindowDpiLastNotify((__int64)v12);
            }
            else if ( !v50
                   && (v52 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 488LL)) != 0
                   && (*(_DWORD *)(**(_QWORD **)(v52 + 8) + 64LL) & 1) != 0 )
            {
              v51 = 96;
            }
            else
            {
              v51 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 456LL) + 272LL);
            }
            DpiDependentMetric = GetDpiDependentMetric(15, v51);
            LODWORD(v77) = DpiDependentMetric;
            if ( v75 > v67
              || (v53 = *(_DWORD *)(*((_QWORD *)v12 + 5) + 100LL)
                      - *(_DWORD *)(*((_QWORD *)v12 + 5) + 92LL)
                      - DpiDependentMetric,
                  v76 > v53) )
            {
              GreLockVisRgn(v54, v53);
              v56 = (_DWORD *)*((_QWORD *)v12 + 5);
              LODWORD(v65) = v56[25] - v77;
              v73 = 1;
              GreIntersectVisRect(
                (__int64)DC,
                (unsigned int)(v56[22] + v71),
                (unsigned int)(v56[23] + v69),
                (unsigned int)(v56[22] + v67),
                v65);
              GreUnlockVisRgn(v57);
            }
          }
        }
        TextAlign = GreGetTextAlign((__int64)DC);
        v70 = TextAlign;
        if ( (**(_DWORD **)v6 & 0x2000) != 0 )
        {
          GreSetTextAlign((__int64)DC, TextAlign | 0x100);
        }
        DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)v12);
        v77 = GreSelectFont(DC, *((_QWORD *)DpiMetricsForWindow + 1));
        GreGetDCPoint((__int64)DC, 4LL, (__int64)&v74);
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
        if ( v68 || *(_QWORD *)(*(_QWORD *)v6 + 96LL) == 1LL && (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) == 0 )
        {
          goto LABEL_22;
        }
        if ( (*(_DWORD *)(**a2 + 124) & 3) != 0 )
        {
          v58 = a2[2];
          if ( !v58 )
          {
            v58 = (__int64 *)**a2;
          }
          v59 = MNGetpItemFromIndex((__int64)v58, *((_DWORD *)v58 + 29));
          GreSetViewportOrg((__int64)DC, v74, HIDWORD(v74) - *(_DWORD *)(*(_QWORD *)v59 + 68LL));
        }
        v30 = **a2;
        if ( *(_QWORD *)(*(_QWORD *)(v30 + 40) + 24LL) && !(unsigned int)MNDrawHilite((__int64)a2, v6) )
        {
          v60 = (struct tagMENU *)a2[2];
          if ( !v60 )
          {
            v60 = (struct tagMENU *)**a2;
          }
          if ( !(unsigned int)MNIsOwnerDrawItem(v60, v6) )
          {
            v61 = GreSetBkMode((__int64)DC, 1);
            v62 = a2[2];
            v72 = v61;
            if ( !v62 )
            {
              v62 = (__int64 *)**a2;
            }
            MNEraseBackground(
              DC,
              (__int64)v62,
              *(_DWORD *)(*(_QWORD *)v6 + 64LL),
              *(_DWORD *)(*(_QWORD *)v6 + 68LL),
              *(_DWORD *)(*(_QWORD *)v6 + 72LL),
              *(_DWORD *)(*(_QWORD *)v6 + 76LL));
            GreSetBkMode((__int64)DC, v72);
          }
        }
        if ( !v12 )
        {
          if ( (W32GetCurrentThreadDpiAwarenessContext(v30) & 0xF) != 0 )
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v37);
            v39 = CurrentProcessWin32Process;
            if ( CurrentProcessWin32Process )
            {
              v39 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
            }
            v14 = *(unsigned __int16 *)(v39 + 272);
          }
          goto LABEL_41;
        }
        v31 = *((_QWORD *)v12 + 5);
        v32 = *(_DWORD *)(v31 + 288) & 0xF;
        if ( v32 == 3 )
        {
          v63 = (*(_DWORD *)(v31 + 288) >> 8) & 0x1FF;
        }
        else
        {
          if ( (*(_DWORD *)(v31 + 232) & 0x400) == 0 )
          {
            if ( v32
              || (v64 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 488LL)) == 0
              || (*(_DWORD *)(**(_QWORD **)(v64 + 8) + 64LL) & 1) == 0 )
            {
              v14 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 456LL) + 272LL);
            }
            goto LABEL_41;
          }
          v63 = GetWindowDpiLastNotify((__int64)v12);
        }
        v14 = v63;
LABEL_41:
        xxxDrawMenuItem(DC, v14, a2, (__int64)v6, 1, (__int64)v12);
LABEL_22:
        if ( v73 )
        {
          RecalcDCVisRgn((__int64)DC);
        }
        GreSelectFont(DC, v77);
        GreSetViewportOrg((__int64)DC, v74, SHIDWORD(v74));
        GreSetTextAlign((__int64)DC, v70);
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
  v26 = a2[2];
  if ( !v26 )
  {
    v26 = (__int64 *)**a2;
  }
  if ( MNIspItemValid((__int64)v26, (__int64)v6) )
  {
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v10);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v78, v27);
    return v6;
  }
LABEL_32:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v10);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v78, v29);
  return 0LL;
}
