/*
 * XREFs of xxxBeginPaint
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDWP_Paint@@YAXPEAUtagWND@@@Z
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     NtUserBeginPaint
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?GetNCUpdateRgn@@YAPEAUHRGN__@@PEAUtagWND@@H@Z
 *     ?xxxSendChildNCPaint@@YAXPEAUtagWND@@@Z
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     CalcWindowRgn
 *     DecPaintCount
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     GetRect
 *     IntersectRect
 *     SetOrClrWF
 *     xxxSendEraseBkgnd
 *     zzzInternalHideCaret
 */

__int64 __fastcall xxxBeginPaint(unsigned int **a1, __int64 a2)
{
  int v3; // r13d
  unsigned int *v4; // rax
  unsigned int v5; // ebx
  unsigned int v6; // esi
  unsigned int v7; // r12d
  unsigned int *v8; // rax
  int v9; // r14d
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // ebp
  int v13; // eax
  int v14; // r15d
  unsigned int *v15; // rax
  unsigned int v16; // ebx
  unsigned int v17; // esi
  unsigned int v18; // r12d
  unsigned int *v19; // rax
  int v20; // r14d
  int v21; // ecx
  __int64 v22; // rdx
  int v23; // ebp
  int v24; // eax
  int v25; // r15d
  unsigned int *v26; // rax
  char v27; // cl
  unsigned int v28; // ebx
  unsigned int v29; // esi
  unsigned int v30; // r12d
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int *v33; // rax
  int v34; // r14d
  int v35; // ebp
  int v36; // eax
  int v37; // r15d
  _QWORD *CurrentThreadWin32Thread; // rax
  unsigned int *v39; // rax
  int v40; // r12d
  unsigned int v41; // r15d
  unsigned int v42; // ebp
  unsigned int v43; // ebx
  unsigned int *v44; // rax
  int v45; // ebp
  __int64 v46; // rdx
  int v47; // ebx
  int v48; // r14d
  int v49; // r15d
  unsigned int *v50; // rax
  unsigned int v51; // r15d
  unsigned int v52; // ebp
  unsigned int v53; // ebx
  unsigned int *v54; // rax
  int v55; // ebp
  __int64 v56; // rdx
  int v57; // ebx
  int v58; // r14d
  int v59; // r15d
  unsigned int *v60; // rcx
  unsigned int v61; // r14d
  unsigned int v62; // esi
  unsigned int v63; // ebx
  __int64 v64; // rdx
  __int64 v65; // rcx
  unsigned int *v66; // rax
  int v67; // esi
  int v68; // ebx
  int v69; // ebp
  int v70; // r14d
  unsigned int *v71; // rax
  HRGN v72; // rsi
  HDC DCEx; // rax
  HDC v74; // rbx
  __int64 result; // rax
  unsigned __int64 NCUpdateRgn; // rbx
  int v77; // esi
  unsigned int *v78; // rbx
  __int64 v79; // rdx
  __int64 v80; // rcx
  void *v81; // rax
  unsigned int *v82; // rbx
  __int64 v83; // rdx
  __int64 v84; // rcx
  void *v85; // rax
  int v86; // esi
  unsigned int *v87; // rbx
  __int64 v88; // rdx
  __int64 v89; // rcx
  void *v90; // rax
  int v91; // esi
  unsigned int *v92; // rbx
  __int64 v93; // rdx
  __int64 v94; // rcx
  void *v95; // rax
  int v96; // esi
  unsigned int *v97; // rbx
  __int64 v98; // rdx
  __int64 v99; // rcx
  void *v100; // rax
  int v101; // esi
  unsigned int *v102; // rbx
  __int64 v103; // rdx
  __int64 v104; // rcx
  void *v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 EmptyRgnPublic; // rbx
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 UserSessionState; // rax
  __int64 v114; // rdx
  __int64 v115; // rcx
  BOOL v116; // ebx
  __int64 v117; // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rax
  __int64 v121; // rbx
  __int64 v122; // rax
  RECT rcSrc2; // [rsp+20h] [rbp-38h] BYREF

  v3 = -16;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 68144) & 0x10000000) == 0 )
  {
    goto LABEL_6;
  }
  v4 = a1[5];
  v5 = v4[7];
  v6 = v4[6];
  v7 = v4[58];
  *((_BYTE *)v4 + 20) |= 4u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_6;
  }
  v8 = a1[5];
  v9 = v8[7];
  v10 = v8[6];
  v11 = v8[58];
  v12 = v6 ^ v10;
  v13 = v7 ^ v8[58];
  v14 = v5 ^ v9;
  if ( v5 == v9 )
  {
    if ( v12 )
    {
      goto LABEL_80;
    }
    if ( !v13 )
    {
      goto LABEL_6;
    }
  }
  if ( (v14 & 0xB9CF0000) != 0 )
  {
    v96 = -16;
    goto LABEL_77;
  }
LABEL_80:
  if ( (v12 & 0x4E27A9) != 0 )
  {
    v96 = -20;
    v9 = v10;
  }
  else
  {
    if ( (v13 & 0x372C0) == 0 )
    {
      goto LABEL_78;
    }
    v96 = -268435456;
    v9 = v11;
  }
LABEL_77:
  DirtyVisRgnTrackers((struct tagWND *)a1, v11);
  v97 = *a1;
  v100 = (void *)ReferenceDwmApiPort(v99, v98);
  DwmAsyncChildStyleChange(v100, (__int64)v97, v96, v9);
LABEL_78:
  if ( (v14 & 0x1C40000) != 0 || (v12 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
  }
LABEL_6:
  v15 = a1[5];
  v16 = v15[7];
  v17 = v15[6];
  v18 = v15[58];
  *((_BYTE *)v15 + 18) &= ~0x40u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_10;
  }
  v19 = a1[5];
  v20 = v19[7];
  v21 = v19[6];
  v22 = v19[58];
  v23 = v17 ^ v21;
  v24 = v18 ^ v19[58];
  v25 = v16 ^ v20;
  if ( v16 == v20 )
  {
    if ( v23 )
    {
      goto LABEL_49;
    }
    if ( !v24 )
    {
      goto LABEL_10;
    }
  }
  if ( (v25 & 0xB9CF0000) != 0 )
  {
    v77 = -16;
    goto LABEL_46;
  }
LABEL_49:
  if ( (v23 & 0x4E27A9) != 0 )
  {
    v77 = -20;
    v20 = v21;
  }
  else
  {
    if ( (v24 & 0x372C0) == 0 )
    {
      goto LABEL_47;
    }
    v77 = -268435456;
    v20 = v22;
  }
LABEL_46:
  DirtyVisRgnTrackers((struct tagWND *)a1, v22);
  v78 = *a1;
  v81 = (void *)ReferenceDwmApiPort(v80, v79);
  DwmAsyncChildStyleChange(v81, (__int64)v78, v77, v20);
LABEL_47:
  if ( (v25 & 0x1C40000) != 0 || (v23 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
  }
LABEL_10:
  v26 = a1[5];
  v27 = *((_BYTE *)v26 + 17);
  if ( (v27 & 8) != 0 )
  {
    do
    {
      SetOrClrWF(0, (struct tagWND *)a1, 0x120u, 1);
      NCUpdateRgn = GetNCUpdateRgn((struct tagWND *)a1, 0);
      xxxSendNCPaint((struct tagWND *)a1, NCUpdateRgn);
      DeleteMaybeSpecialRgn(NCUpdateRgn);
    }
    while ( (*((_BYTE *)a1[5] + 17) & 0x20) != 0 );
    goto LABEL_15;
  }
  v28 = v26[7];
  v29 = v26[6];
  v30 = v26[58];
  *((_BYTE *)v26 + 17) = v27 & 0xDF;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_15;
  }
  v33 = a1[5];
  v34 = v33[7];
  v32 = v33[6];
  v31 = v33[58];
  v35 = v29 ^ v33[6];
  v36 = v30 ^ v33[58];
  v37 = v28 ^ v34;
  if ( v28 == v34 )
  {
    if ( v35 )
    {
      goto LABEL_88;
    }
    if ( !v36 )
    {
      goto LABEL_15;
    }
  }
  if ( (v37 & 0xB9CF0000) != 0 )
  {
    v101 = -16;
    goto LABEL_85;
  }
LABEL_88:
  if ( (v35 & 0x4E27A9) != 0 )
  {
    v101 = -20;
    v34 = v32;
  }
  else
  {
    if ( (v36 & 0x372C0) == 0 )
    {
      goto LABEL_86;
    }
    v101 = -268435456;
    v34 = v31;
  }
LABEL_85:
  DirtyVisRgnTrackers((struct tagWND *)a1, v31);
  v102 = *a1;
  v105 = (void *)ReferenceDwmApiPort(v104, v103);
  DwmAsyncChildStyleChange(v105, (__int64)v102, v101, v34);
LABEL_86:
  if ( (v37 & 0x1C40000) != 0 || (v35 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
  }
LABEL_15:
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v32, v31);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( a1 == *(unsigned int ***)(CurrentThreadWin32Thread[58] + 464LL) )
  {
    zzzInternalHideCaret();
  }
  v39 = a1[5];
  v40 = *((_BYTE *)v39 + 17) & 2;
  if ( (*((_BYTE *)v39 + 17) & 2) != 0 )
  {
    v41 = v39[7];
    v42 = v39[6];
    v43 = v39[58];
    *((_BYTE *)v39 + 17) &= ~4u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      goto LABEL_24;
    }
    v44 = a1[5];
    v45 = v44[6] ^ v42;
    v46 = v44[58];
    v47 = v46 ^ v43;
    v48 = v44[7];
    v49 = v48 ^ v41;
    if ( !v49 )
    {
      if ( v45 )
      {
        goto LABEL_64;
      }
      if ( !v47 )
      {
        goto LABEL_24;
      }
    }
    if ( (v49 & 0xB9CF0000) != 0 )
    {
      v86 = -16;
      goto LABEL_61;
    }
LABEL_64:
    if ( (v45 & 0x4E27A9) != 0 )
    {
      v86 = -20;
      v48 = v44[6];
    }
    else
    {
      if ( (v47 & 0x372C0) == 0 )
      {
        goto LABEL_62;
      }
      v86 = -268435456;
      v48 = v44[58];
    }
LABEL_61:
    DirtyVisRgnTrackers((struct tagWND *)a1, v46);
    v87 = *a1;
    v90 = (void *)ReferenceDwmApiPort(v89, v88);
    DwmAsyncChildStyleChange(v90, (__int64)v87, v86, v48);
LABEL_62:
    if ( (v49 & 0x1C40000) != 0 || (v45 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
    }
LABEL_24:
    v50 = a1[5];
    v51 = v50[7];
    v52 = v50[6];
    v53 = v50[58];
    *((_BYTE *)v50 + 17) &= ~2u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      goto LABEL_28;
    }
    v54 = a1[5];
    v55 = v54[6] ^ v52;
    v56 = v54[58];
    v57 = v56 ^ v53;
    v58 = v54[7];
    v59 = v58 ^ v51;
    if ( !v59 )
    {
      if ( v55 )
      {
        goto LABEL_72;
      }
      if ( !v57 )
      {
        goto LABEL_28;
      }
    }
    if ( (v59 & 0xB9CF0000) != 0 )
    {
      v91 = -16;
      goto LABEL_69;
    }
LABEL_72:
    if ( (v55 & 0x4E27A9) != 0 )
    {
      v91 = -20;
      v58 = v54[6];
    }
    else
    {
      if ( (v57 & 0x372C0) == 0 )
      {
        goto LABEL_70;
      }
      v91 = -268435456;
      v58 = v54[58];
    }
LABEL_69:
    DirtyVisRgnTrackers((struct tagWND *)a1, v56);
    v92 = *a1;
    v95 = (void *)ReferenceDwmApiPort(v94, v93);
    DwmAsyncChildStyleChange(v95, (__int64)v92, v91, v58);
LABEL_70:
    if ( (v59 & 0x1C40000) != 0 || (v55 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
    }
  }
LABEL_28:
  v60 = a1[5];
  if ( *((_QWORD *)v60 + 17) || (*((_BYTE *)v60 + 17) & 0x10) != 0 )
  {
    DecPaintCount((__int64)a1);
    v60 = a1[5];
  }
  v61 = v60[7];
  v62 = v60[6];
  v63 = v60[58];
  *((_BYTE *)v60 + 17) &= ~0x10u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v66 = a1[5];
    v65 = v66[6];
    v67 = v65 ^ v62;
    v64 = v66[58];
    v68 = v64 ^ v63;
    v69 = v66[7];
    v70 = v69 ^ v61;
    if ( !v70 )
    {
      if ( v67 )
      {
LABEL_56:
        if ( (v67 & 0x4E27A9) != 0 )
        {
          v3 = -20;
          v69 = v66[6];
        }
        else
        {
          if ( (v68 & 0x372C0) == 0 )
          {
            goto LABEL_54;
          }
          v3 = -268435456;
          v69 = v66[58];
        }
LABEL_53:
        DirtyVisRgnTrackers((struct tagWND *)a1, v64);
        v82 = *a1;
        v85 = (void *)ReferenceDwmApiPort(v84, v83);
        DwmAsyncChildStyleChange(v85, (__int64)v82, v3, v69);
LABEL_54:
        if ( (v70 & 0x1C40000) != 0 || (v67 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL);
        }
        goto LABEL_34;
      }
      if ( !v68 )
      {
        goto LABEL_34;
      }
    }
    if ( (v70 & 0xB9CF0000) != 0 )
    {
      goto LABEL_53;
    }
    goto LABEL_56;
  }
LABEL_34:
  v71 = a1[5];
  v72 = (HRGN)*((_QWORD *)v71 + 17);
  *((_QWORD *)v71 + 17) = 0LL;
  if ( (a1[5][5] & 2) != 0 && v72 )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v65, v64) + 44232) )
    {
      EmptyRgnPublic = CreateEmptyRgnPublic();
      *(_QWORD *)(W32GetUserSessionState(v110, v109) + 44232) = EmptyRgnPublic;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v107, v106) + 44232) )
    {
      UserSessionState = W32GetUserSessionState(v112, v111);
      if ( v72 == (HRGN)1 )
      {
        v116 = ((*(_DWORD *)(UserSessionState + 64540) >> 10) & 1) == 0;
        v117 = W32GetUserSessionState(v115, v114);
        CalcWindowRgn((__int64)a1, *(_QWORD *)(v117 + 44232), v116);
      }
      else
      {
        v121 = *(_QWORD *)(UserSessionState + 44232);
        v122 = W32GetUserSessionState(v115, v114);
        GreCombineRgn(*(_QWORD *)(v122 + 44232), v121, (__int64)v72, 2LL);
      }
      v120 = W32GetUserSessionState(v119, v118);
      ++*(_DWORD *)(v120 + 44404);
    }
  }
  *(_QWORD *)(a2 + 28) = 0LL;
  DCEx = _GetDCEx((HWND)a1, v72, 0x10080u);
  *(_QWORD *)a2 = DCEx;
  rcSrc2 = 0LL;
  v74 = DCEx;
  if ( (unsigned int)GreGetClipBox((__int64)DCEx, a2 + 12, 1LL) != 1 )
  {
    if ( *(char *)(*((_QWORD *)a1[17] + 1) + 8LL) >= 0
      || (GetRect((const struct tagWND *)a1, (__int64)&rcSrc2, 17),
          IntersectRect((LPRECT)(a2 + 12), (const RECT *)(a2 + 12), &rcSrc2)) )
    {
      if ( v40 )
      {
        xxxSendEraseBkgnd((struct tagWND *)a1, v74, v72);
      }
    }
  }
  xxxSendChildNCPaint((struct tagWND *)a1);
  result = (__int64)v74;
  *(_DWORD *)(a2 + 8) = (*((unsigned __int8 *)a1[5] + 17) >> 2) & 1;
  return result;
}
