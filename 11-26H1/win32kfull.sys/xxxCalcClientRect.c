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
  _DWORD *v10; // rax
  int v11; // r15d
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // r14d
  int v15; // eax
  int v16; // r12d
  __int64 v17; // rax
  int v18; // ebx
  int v19; // esi
  int v20; // r13d
  __int64 v21; // rdx
  _DWORD *v22; // rax
  int v23; // r15d
  int v24; // ecx
  int v25; // r14d
  int v26; // eax
  int v27; // r12d
  __int64 v28; // rcx
  int v29; // ebx
  int v30; // ebx
  int v31; // r12d
  int v32; // r13d
  _DWORD *v33; // rax
  int v34; // esi
  int v35; // ecx
  __int64 v36; // rdx
  int v37; // r14d
  int v38; // eax
  int v39; // r15d
  int WindowBordersWithDpiAwareness; // eax
  signed int v41; // r15d
  int v42; // r13d
  signed int v43; // ebx
  int v44; // r12d
  int v45; // r14d
  int v46; // r14d
  __int64 v47; // rcx
  __int64 v49; // rsi
  __int64 v50; // rsi
  struct tagTHREADINFO *v51; // rax
  int v52; // esi
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rcx
  void *v56; // rax
  int v57; // esi
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rcx
  void *v61; // rax
  __int64 v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  void *v65; // rax
  int v66; // esi
  __int64 v67; // rdx
  int v68; // r13d
  int v69; // ecx
  unsigned int v70; // eax
  int v71; // ebx
  __int64 v72; // rcx
  int v73; // eax
  int v74; // ecx
  unsigned int WindowDpiLastNotify; // eax
  int DpiDependentMetric; // r12d
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // [rsp+30h] [rbp-48h]
  __int128 v80; // [rsp+38h] [rbp-40h]
  ULONG_PTR BugCheckParameter3; // [rsp+48h] [rbp-30h] BYREF
  __int64 v82; // [rsp+50h] [rbp-28h]
  __int64 *v83; // [rsp+58h] [rbp-20h] BYREF
  __int64 v84; // [rsp+60h] [rbp-18h] BYREF
  __int64 v85; // [rsp+68h] [rbp-10h]
  char v86; // [rsp+C0h] [rbp+48h]
  int v89; // [rsp+D8h] [rbp+60h]

  v4 = PtiCurrent();
  v83 = (__int64 *)gSmartObjNullRef;
  v84 = *((_QWORD *)v4 + 216);
  *((_QWORD *)v4 + 216) = &v84;
  v5 = *((_QWORD *)a1 + 5);
  v85 = 0LL;
  v6 = *(_DWORD *)(v5 + 28);
  v7 = *(_BYTE *)(v5 + 16);
  v8 = *(_DWORD *)(v5 + 24);
  v9 = *(_DWORD *)(v5 + 232);
  *(_BYTE *)(v5 + 16) = v7 & 0xF0;
  v86 = v7 & 0xF;
  v89 = -16;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_5;
  }
  v10 = (_DWORD *)*((_QWORD *)a1 + 5);
  v11 = v10[7];
  v12 = v10[6];
  v13 = (unsigned int)v10[58];
  v14 = v8 ^ v12;
  v15 = v9 ^ v10[58];
  v16 = v6 ^ v11;
  if ( v6 == v11 )
  {
    if ( v14 )
    {
      goto LABEL_40;
    }
    if ( !v15 )
    {
      goto LABEL_5;
    }
  }
  if ( (v16 & 0xB9CF0000) != 0 )
  {
    v52 = -16;
    goto LABEL_37;
  }
LABEL_40:
  if ( (v14 & 0x4E27A9) != 0 )
  {
    v52 = -20;
    v11 = v12;
  }
  else
  {
    if ( (v15 & 0x372C0) == 0 )
    {
      goto LABEL_38;
    }
    v52 = -268435456;
    v11 = v13;
  }
LABEL_37:
  DirtyVisRgnTrackers(a1, v13);
  v53 = *(_QWORD *)a1;
  v56 = (void *)ReferenceDwmApiPort(v55, v54);
  DwmAsyncChildStyleChange(v56, v53, v52, v11);
LABEL_38:
  if ( (v16 & 0x1C40000) != 0 || (v14 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(a1, 1LL);
  }
LABEL_5:
  v17 = *((_QWORD *)a1 + 5);
  v18 = *(_DWORD *)(v17 + 28);
  v19 = *(_DWORD *)(v17 + 24);
  v20 = *(_DWORD *)(v17 + 232);
  *(_BYTE *)(v17 + 20) &= ~0x10u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_9;
  }
  v22 = (_DWORD *)*((_QWORD *)a1 + 5);
  v23 = v22[7];
  v24 = v22[6];
  v21 = (unsigned int)v22[58];
  v25 = v19 ^ v24;
  v26 = v20 ^ v22[58];
  v27 = v18 ^ v23;
  if ( v18 == v23 )
  {
    if ( v25 )
    {
      goto LABEL_48;
    }
    if ( !v26 )
    {
      goto LABEL_9;
    }
  }
  if ( (v27 & 0xB9CF0000) != 0 )
  {
    v57 = -16;
    goto LABEL_45;
  }
LABEL_48:
  if ( (v25 & 0x4E27A9) != 0 )
  {
    v57 = -20;
    v23 = v24;
  }
  else
  {
    if ( (v26 & 0x372C0) == 0 )
    {
      goto LABEL_46;
    }
    v57 = -268435456;
    v23 = v21;
  }
LABEL_45:
  DirtyVisRgnTrackers(a1, v21);
  v58 = *(_QWORD *)a1;
  v61 = (void *)ReferenceDwmApiPort(v60, v59);
  DwmAsyncChildStyleChange(v61, v58, v57, v23);
LABEL_46:
  if ( (v27 & 0x1C40000) != 0 || (v25 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges(a1, 1LL);
  }
LABEL_9:
  v28 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v28 + 31) & 0x20) != 0 )
  {
    a2[2] = *a2;
    a2[3] = a2[1];
    goto LABEL_22;
  }
  v79 = HIDWORD(*(_QWORD *)a2);
  v29 = HIDWORD(*(_QWORD *)a2);
  v80 = *(_OWORD *)a2;
  if ( (*(_BYTE *)(v28 + 30) & 0xC0) == 0xC0 )
  {
    v30 = *(_DWORD *)(v28 + 28);
    v31 = *(_DWORD *)(v28 + 24);
    v32 = *(_DWORD *)(v28 + 232);
    *(_BYTE *)(v28 + 16) |= 8u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
LABEL_15:
      v29 = DWORD1(v80) + GetCaptionHeight((__int64)a1);
      goto LABEL_16;
    }
    v33 = (_DWORD *)*((_QWORD *)a1 + 5);
    v34 = v33[7];
    v35 = v33[6];
    v36 = (unsigned int)v33[58];
    v37 = v31 ^ v35;
    v38 = v32 ^ v33[58];
    v39 = v30 ^ v34;
    if ( v30 == v34 )
    {
      if ( v37 )
      {
LABEL_55:
        if ( (v37 & 0x4E27A9) != 0 )
        {
          v89 = -20;
          v34 = v35;
        }
        else
        {
          if ( (v38 & 0x372C0) == 0 )
          {
            goto LABEL_53;
          }
          v89 = -268435456;
          v34 = v36;
        }
LABEL_52:
        DirtyVisRgnTrackers(a1, v36);
        v62 = *(_QWORD *)a1;
        v65 = (void *)ReferenceDwmApiPort(v64, v63);
        DwmAsyncChildStyleChange(v65, v62, v89, v34);
LABEL_53:
        if ( (v39 & 0x1C40000) != 0 || (v37 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges(a1, 1LL);
        }
        goto LABEL_15;
      }
      if ( !v38 )
      {
        goto LABEL_15;
      }
    }
    if ( (v39 & 0xB9CF0000) != 0 )
    {
      goto LABEL_52;
    }
    goto LABEL_55;
  }
LABEL_16:
  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a1, v21, 0, 0);
  v41 = v80 + WindowBordersWithDpiAwareness;
  v42 = DWORD2(v80) - WindowBordersWithDpiAwareness;
  LODWORD(v80) = v80 + WindowBordersWithDpiAwareness;
  v43 = v29 + WindowBordersWithDpiAwareness;
  DWORD2(v80) -= WindowBordersWithDpiAwareness;
  v44 = HIDWORD(v80) - WindowBordersWithDpiAwareness;
  DWORD1(v80) = v43;
  v45 = WindowBordersWithDpiAwareness;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
  {
    v49 = *((_QWORD *)a1 + 21);
    v85 = 0LL;
    if ( v49 != *v83 )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v83);
      if ( v49 )
      {
        v83 = *(__int64 **)(v49 + 152);
        ++*((_DWORD *)v83 + 2);
      }
      else
      {
        v83 = (__int64 *)gSmartObjNullRef;
      }
    }
    if ( v85 || *v83 )
    {
      SetOrClrWF(1, a1, 1u, 1);
      if ( !a3 )
      {
        v50 = v85;
        if ( !v85 )
        {
          v50 = *v83;
        }
        v51 = PtiCurrent();
        Win32HM_LockIntoThread<0>((__int64)v51, v50, &BugCheckParameter3);
        *(_DWORD *)(*(_QWORD *)(v50 + 40) + 40LL) |= 0x200u;
        v43 += xxxMenuBarCompute(&v83, (__int64)a1, v43 - (int)v79, v45, v42 - v41);
        DWORD1(v80) = v43;
        *(_DWORD *)(*(_QWORD *)(v82 + 40) + 40LL) &= ~0x200u;
        Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(&BugCheckParameter3);
      }
    }
  }
  v46 = v44;
  if ( v43 >= v44 )
  {
    v46 = v43;
  }
  HIDWORD(v80) = v46;
  if ( v41 < v42 )
  {
    if ( v43 < v44 )
    {
      v66 = v42;
      DWORD2(v80) = v42;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 2) != 0 )
      {
        DWORD2(v80) = v42;
        if ( v42 - v41 >= 4 )
        {
          DWORD2(v80) = v42;
          if ( v46 - v43 >= 4 )
          {
            SetOrClrWF(1, a1, 0x410u, 1);
            v41 += 2;
            v66 = v42 - 2;
            v43 += 2;
            *(_QWORD *)&v80 = __PAIR64__(v43, v41);
            v46 -= 2;
            DWORD2(v80) = v42 - 2;
            HIDWORD(v80) = v46;
          }
        }
      }
      v67 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v67 + 30) & 0x10) != 0
        && ((v74 = *(_DWORD *)(v67 + 288) & 0xF, v74 == 3)
          ? (WindowDpiLastNotify = (*(_DWORD *)(v67 + 288) >> 8) & 0x1FF)
          : (*(_DWORD *)(v67 + 232) & 0x400) == 0
          ? (v74
          || (v78 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) == 0
          || (*(_DWORD *)(**(_QWORD **)(v78 + 8) + 64LL) & 1) == 0
           ? (WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL))
           : (WindowDpiLastNotify = 96))
          : (WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1)),
            DpiDependentMetric = GetDpiDependentMetric(1, WindowDpiLastNotify),
            v46 - v43 > DpiDependentMetric) )
      {
        SetOrClrWF(1, a1, 4u, 1);
        v68 = a3;
        if ( !a3 )
        {
          HIDWORD(v80) = v46 - DpiDependentMetric;
        }
      }
      else
      {
        v68 = a3;
      }
      v21 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v21 + 30) & 0x20) != 0 )
      {
        v69 = *(_DWORD *)(v21 + 288) & 0xF;
        if ( v69 == 3 )
        {
          v70 = (*(_DWORD *)(v21 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v21 + 232) & 0x400) != 0 )
        {
          v70 = GetWindowDpiLastNotify((__int64)a1);
        }
        else if ( !v69
               && (v77 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v77 + 8) + 64LL) & 1) != 0 )
        {
          v70 = 96;
        }
        else
        {
          v70 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
        }
        v71 = GetDpiDependentMetric(0, v70);
        if ( v66 - v41 >= v71 )
        {
          SetOrClrWF(1, a1, 2u, 1);
          if ( !v68 )
          {
            v72 = *((_QWORD *)a1 + 5);
            v73 = *(unsigned __int8 *)(v72 + 25);
            v21 = v73 ^ (unsigned int)*(unsigned __int8 *)(v72 + 26);
            if ( (((unsigned __int8)v73 ^ *(_BYTE *)(v72 + 26)) & 0x40) != 0 )
            {
              LODWORD(v80) = v71 + v41;
            }
            else
            {
              DWORD2(v80) = v66 - v71;
            }
          }
        }
      }
    }
  }
  else
  {
    DWORD2(v80) = v41;
  }
  *(_OWORD *)a2 = v80;
LABEL_22:
  v47 = *((_QWORD *)a1 + 5);
  if ( v86 != (*(_BYTE *)(v47 + 16) & 0xF) && *(char *)(v47 + 23) < 0 )
  {
    xxxWindowEvent(0x8004u, (__int64 *)a1, 0, 0, 1);
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v83, v21);
}
