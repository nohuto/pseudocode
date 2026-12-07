/*
 * XREFs of xxxCalcClientRect
 * Callers:
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     NtUserUpdateClientRect
 *     xxxRealDefWindowProc
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     GetCaptionHeight
 *     GetDpiDependentMetric
 *     GetWindowDpiLastNotify
 *     SetOrClrWF
 *     xxxMenuBarCompute
 *     xxxWindowEvent
 */

_QWORD *__fastcall xxxCalcClientRect(struct tagWND *a1, _DWORD *a2, int a3)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  char v7; // dl
  int v8; // esi
  int v9; // r13d
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r8
  _DWORD *v13; // rax
  int v14; // r15d
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // r14d
  int v18; // eax
  int v19; // r12d
  __int64 v20; // rax
  int v21; // ebx
  int v22; // esi
  int v23; // r13d
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  _DWORD *v27; // rax
  int v28; // r15d
  int v29; // ecx
  int v30; // r14d
  int v31; // eax
  int v32; // r12d
  __int64 v33; // rcx
  int v34; // ebx
  int v35; // ebx
  int v36; // r12d
  int v37; // r13d
  __int64 v38; // r8
  __int64 v39; // r9
  _DWORD *v40; // rax
  int v41; // esi
  int v42; // ecx
  __int64 v43; // rdx
  int v44; // r14d
  int v45; // eax
  int v46; // r15d
  int WindowBordersWithDpiAwareness; // eax
  signed int v48; // r15d
  int v49; // r13d
  signed int v50; // ebx
  int v51; // r12d
  int v52; // r14d
  int v53; // r14d
  __int64 v54; // rcx
  __int64 v56; // rsi
  __int64 v57; // rsi
  struct tagTHREADINFO *v58; // rax
  int v59; // esi
  __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  void *v63; // rax
  int v64; // esi
  __int64 v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rcx
  void *v68; // rax
  __int64 v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // rcx
  void *v72; // rax
  int v73; // esi
  __int64 v74; // rdx
  int v75; // r13d
  int v76; // ecx
  int v77; // eax
  int v78; // ebx
  __int64 v79; // rcx
  int v80; // eax
  int v81; // ecx
  int WindowDpiLastNotify; // eax
  int DpiDependentMetric; // r12d
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // [rsp+30h] [rbp-48h]
  __int128 v87; // [rsp+38h] [rbp-40h]
  ULONG_PTR BugCheckParameter3; // [rsp+48h] [rbp-30h] BYREF
  __int64 v89; // [rsp+50h] [rbp-28h]
  __int64 *v90; // [rsp+58h] [rbp-20h] BYREF
  __int64 v91; // [rsp+60h] [rbp-18h] BYREF
  __int64 v92; // [rsp+68h] [rbp-10h]
  char v93; // [rsp+C0h] [rbp+48h]
  int v96; // [rsp+D8h] [rbp+60h]

  v4 = PtiCurrent();
  v90 = (__int64 *)gSmartObjNullRef;
  v91 = *((_QWORD *)v4 + 216);
  *((_QWORD *)v4 + 216) = &v91;
  v5 = *((_QWORD *)a1 + 5);
  v92 = 0LL;
  v6 = *(_DWORD *)(v5 + 28);
  v7 = *(_BYTE *)(v5 + 16);
  v8 = *(_DWORD *)(v5 + 24);
  v9 = *(_DWORD *)(v5 + 232);
  *(_BYTE *)(v5 + 16) = v7 & 0xF0;
  v93 = v7 & 0xF;
  v10 = IsWindowDesktopComposed((__int64)a1);
  v12 = 4294967280LL;
  v96 = -16;
  if ( !v10 )
  {
    goto LABEL_5;
  }
  v13 = (_DWORD *)*((_QWORD *)a1 + 5);
  v14 = v13[7];
  v15 = v13[6];
  v16 = (unsigned int)v13[58];
  v17 = v8 ^ v15;
  v18 = v9 ^ v13[58];
  v19 = v6 ^ v14;
  if ( v6 == v14 )
  {
    if ( v17 )
    {
      goto LABEL_40;
    }
    if ( !v18 )
    {
      goto LABEL_5;
    }
  }
  if ( (v19 & 0xB9CF0000) != 0 )
  {
    v59 = -16;
    goto LABEL_37;
  }
LABEL_40:
  if ( (v17 & 0x4E27A9) != 0 )
  {
    v59 = -20;
    v14 = v15;
  }
  else
  {
    if ( (v18 & 0x372C0) == 0 )
    {
      goto LABEL_38;
    }
    v59 = -268435456;
    v14 = v16;
  }
LABEL_37:
  DirtyVisRgnTrackers(a1, v16);
  v60 = *(_QWORD *)a1;
  v63 = (void *)ReferenceDwmApiPort(v62, v61);
  DwmAsyncChildStyleChange(v63, v60, v59, v14);
LABEL_38:
  if ( (v19 & 0x1C40000) != 0 || (v17 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(a1, 1LL, v12, v11);
  }
LABEL_5:
  v20 = *((_QWORD *)a1 + 5);
  v21 = *(_DWORD *)(v20 + 28);
  v22 = *(_DWORD *)(v20 + 24);
  v23 = *(_DWORD *)(v20 + 232);
  *(_BYTE *)(v20 + 20) &= ~0x10u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_9;
  }
  v27 = (_DWORD *)*((_QWORD *)a1 + 5);
  v28 = v27[7];
  v29 = v27[6];
  v24 = (unsigned int)v27[58];
  v30 = v22 ^ v29;
  v31 = v23 ^ v27[58];
  v32 = v21 ^ v28;
  if ( v21 == v28 )
  {
    if ( v30 )
    {
      goto LABEL_48;
    }
    if ( !v31 )
    {
      goto LABEL_9;
    }
  }
  if ( (v32 & 0xB9CF0000) != 0 )
  {
    v64 = -16;
    goto LABEL_45;
  }
LABEL_48:
  if ( (v30 & 0x4E27A9) != 0 )
  {
    v64 = -20;
    v28 = v29;
  }
  else
  {
    if ( (v31 & 0x372C0) == 0 )
    {
      goto LABEL_46;
    }
    v64 = -268435456;
    v28 = v24;
  }
LABEL_45:
  DirtyVisRgnTrackers(a1, v24);
  v65 = *(_QWORD *)a1;
  v68 = (void *)ReferenceDwmApiPort(v67, v66);
  DwmAsyncChildStyleChange(v68, v65, v64, v28);
LABEL_46:
  if ( (v32 & 0x1C40000) != 0 || (v30 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(a1, 1LL, v25, v26);
  }
LABEL_9:
  v33 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v33 + 31) & 0x20) != 0 )
  {
    a2[2] = *a2;
    a2[3] = a2[1];
    goto LABEL_22;
  }
  v86 = HIDWORD(*(_QWORD *)a2);
  v34 = HIDWORD(*(_QWORD *)a2);
  v87 = *(_OWORD *)a2;
  if ( (*(_BYTE *)(v33 + 30) & 0xC0) == 0xC0 )
  {
    v35 = *(_DWORD *)(v33 + 28);
    v36 = *(_DWORD *)(v33 + 24);
    v37 = *(_DWORD *)(v33 + 232);
    *(_BYTE *)(v33 + 16) |= 8u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
LABEL_15:
      v34 = DWORD1(v87) + GetCaptionHeight((__int64)a1);
      goto LABEL_16;
    }
    v40 = (_DWORD *)*((_QWORD *)a1 + 5);
    v41 = v40[7];
    v42 = v40[6];
    v43 = (unsigned int)v40[58];
    v44 = v36 ^ v42;
    v45 = v37 ^ v40[58];
    v46 = v35 ^ v41;
    if ( v35 == v41 )
    {
      if ( v44 )
      {
LABEL_55:
        if ( (v44 & 0x4E27A9) != 0 )
        {
          v96 = -20;
          v41 = v42;
        }
        else
        {
          if ( (v45 & 0x372C0) == 0 )
          {
            goto LABEL_53;
          }
          v96 = -268435456;
          v41 = v43;
        }
LABEL_52:
        DirtyVisRgnTrackers(a1, v43);
        v69 = *(_QWORD *)a1;
        v72 = (void *)ReferenceDwmApiPort(v71, v70);
        DwmAsyncChildStyleChange(v72, v69, v96, v41);
LABEL_53:
        if ( (v46 & 0x1C40000) != 0 || (v44 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges(a1, 1LL, v38, v39);
        }
        goto LABEL_15;
      }
      if ( !v45 )
      {
        goto LABEL_15;
      }
    }
    if ( (v46 & 0xB9CF0000) != 0 )
    {
      goto LABEL_52;
    }
    goto LABEL_55;
  }
LABEL_16:
  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a1, v24, 0, 0LL);
  v48 = v87 + WindowBordersWithDpiAwareness;
  v49 = DWORD2(v87) - WindowBordersWithDpiAwareness;
  LODWORD(v87) = v87 + WindowBordersWithDpiAwareness;
  v50 = v34 + WindowBordersWithDpiAwareness;
  DWORD2(v87) -= WindowBordersWithDpiAwareness;
  v51 = HIDWORD(v87) - WindowBordersWithDpiAwareness;
  DWORD1(v87) = v50;
  v52 = WindowBordersWithDpiAwareness;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
  {
    v56 = *((_QWORD *)a1 + 21);
    v92 = 0LL;
    if ( v56 != *v90 )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v90);
      if ( v56 )
      {
        v90 = *(__int64 **)(v56 + 152);
        ++*((_DWORD *)v90 + 2);
      }
      else
      {
        v90 = (__int64 *)gSmartObjNullRef;
      }
    }
    if ( v92 || *v90 )
    {
      SetOrClrWF(1, a1, 1u, 1);
      if ( !a3 )
      {
        v57 = v92;
        if ( !v92 )
        {
          v57 = *v90;
        }
        v58 = PtiCurrent();
        Win32HM_LockIntoThread<0>((__int64)v58, v57, &BugCheckParameter3);
        *(_DWORD *)(*(_QWORD *)(v57 + 40) + 40LL) |= 0x200u;
        v50 += xxxMenuBarCompute(&v90, (__int64)a1, v50 - (int)v86, v52, v49 - v48);
        DWORD1(v87) = v50;
        *(_DWORD *)(*(_QWORD *)(v89 + 40) + 40LL) &= ~0x200u;
        Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(&BugCheckParameter3);
      }
    }
  }
  v53 = v51;
  if ( v50 >= v51 )
  {
    v53 = v50;
  }
  HIDWORD(v87) = v53;
  if ( v48 < v49 )
  {
    if ( v50 < v51 )
    {
      v73 = v49;
      DWORD2(v87) = v49;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 2) != 0 )
      {
        DWORD2(v87) = v49;
        if ( v49 - v48 >= 4 )
        {
          DWORD2(v87) = v49;
          if ( v53 - v50 >= 4 )
          {
            SetOrClrWF(1, a1, 0x410u, 1);
            v48 += 2;
            v73 = v49 - 2;
            v50 += 2;
            *(_QWORD *)&v87 = __PAIR64__(v50, v48);
            v53 -= 2;
            DWORD2(v87) = v49 - 2;
            HIDWORD(v87) = v53;
          }
        }
      }
      v74 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v74 + 30) & 0x10) != 0
        && ((v81 = *(_DWORD *)(v74 + 288) & 0xF, v81 == 3)
          ? (WindowDpiLastNotify = (*(_DWORD *)(v74 + 288) >> 8) & 0x1FF)
          : (*(_DWORD *)(v74 + 232) & 0x400) == 0
          ? (v81
          || (v85 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) == 0
          || (*(_DWORD *)(**(_QWORD **)(v85 + 8) + 64LL) & 1) == 0
           ? (WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL))
           : (WindowDpiLastNotify = 96))
          : (WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1)),
            DpiDependentMetric = GetDpiDependentMetric(1, WindowDpiLastNotify),
            v53 - v50 > DpiDependentMetric) )
      {
        SetOrClrWF(1, a1, 4u, 1);
        v75 = a3;
        if ( !a3 )
        {
          HIDWORD(v87) = v53 - DpiDependentMetric;
        }
      }
      else
      {
        v75 = a3;
      }
      v24 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v24 + 30) & 0x20) != 0 )
      {
        v76 = *(_DWORD *)(v24 + 288) & 0xF;
        if ( v76 == 3 )
        {
          v77 = (*(_DWORD *)(v24 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v24 + 232) & 0x400) != 0 )
        {
          v77 = GetWindowDpiLastNotify((__int64)a1);
        }
        else if ( !v76
               && (v84 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v84 + 8) + 64LL) & 1) != 0 )
        {
          v77 = 96;
        }
        else
        {
          v77 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
        }
        v78 = GetDpiDependentMetric(0, v77);
        if ( v73 - v48 >= v78 )
        {
          SetOrClrWF(1, a1, 2u, 1);
          if ( !v75 )
          {
            v79 = *((_QWORD *)a1 + 5);
            v80 = *(unsigned __int8 *)(v79 + 25);
            v24 = v80 ^ (unsigned int)*(unsigned __int8 *)(v79 + 26);
            if ( (((unsigned __int8)v80 ^ *(_BYTE *)(v79 + 26)) & 0x40) != 0 )
            {
              LODWORD(v87) = v78 + v48;
            }
            else
            {
              DWORD2(v87) = v73 - v78;
            }
          }
        }
      }
    }
  }
  else
  {
    DWORD2(v87) = v48;
  }
  *(_OWORD *)a2 = v87;
LABEL_22:
  v54 = *((_QWORD *)a1 + 5);
  if ( v93 != (*(_BYTE *)(v54 + 16) & 0xF) && *(char *)(v54 + 23) < 0 )
  {
    xxxWindowEvent(0x8004u, (__int64 *)a1, 0, 0, 1);
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v90, v24);
}
