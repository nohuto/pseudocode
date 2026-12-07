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

__int64 __fastcall xxxBeginPaint(unsigned int **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r13d
  unsigned int *v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // r12d
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int *v12; // rax
  int v13; // r14d
  int v14; // ecx
  __int64 v15; // rdx
  int v16; // ebp
  int v17; // eax
  int v18; // r15d
  unsigned int *v19; // rax
  unsigned int v20; // ebx
  unsigned int v21; // esi
  unsigned int v22; // r12d
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int *v25; // rax
  int v26; // r14d
  int v27; // ecx
  __int64 v28; // rdx
  int v29; // ebp
  int v30; // eax
  int v31; // r15d
  unsigned int *v32; // rax
  char v33; // cl
  unsigned int v34; // ebx
  unsigned int v35; // esi
  unsigned int v36; // r12d
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned int *v41; // rax
  int v42; // r14d
  int v43; // ebp
  int v44; // eax
  int v45; // r15d
  _QWORD *CurrentThreadWin32Thread; // rax
  unsigned int *v47; // rax
  int v48; // r12d
  unsigned int v49; // r15d
  unsigned int v50; // ebp
  unsigned int v51; // ebx
  __int64 v52; // r8
  __int64 v53; // r9
  unsigned int *v54; // rax
  int v55; // ebp
  __int64 v56; // rdx
  int v57; // ebx
  int v58; // r14d
  int v59; // r15d
  unsigned int *v60; // rax
  unsigned int v61; // r15d
  unsigned int v62; // ebp
  unsigned int v63; // ebx
  __int64 v64; // r8
  __int64 v65; // r9
  unsigned int *v66; // rax
  int v67; // ebp
  __int64 v68; // rdx
  int v69; // ebx
  int v70; // r14d
  int v71; // r15d
  unsigned int *v72; // rcx
  unsigned int v73; // r14d
  unsigned int v74; // esi
  unsigned int v75; // ebx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  unsigned int *v80; // rax
  int v81; // esi
  int v82; // ebx
  int v83; // ebp
  int v84; // r14d
  unsigned int *v85; // rax
  HRGN v86; // rsi
  HDC DCEx; // rax
  __int64 v88; // rbx
  __int64 result; // rax
  unsigned __int64 NCUpdateRgn; // rbx
  int v91; // esi
  __int64 v92; // rbx
  __int64 v93; // rdx
  __int64 v94; // rcx
  void *v95; // rax
  __int64 v96; // rbx
  __int64 v97; // rdx
  __int64 v98; // rcx
  void *v99; // rax
  int v100; // esi
  __int64 v101; // rbx
  __int64 v102; // rdx
  __int64 v103; // rcx
  void *v104; // rax
  int v105; // esi
  __int64 v106; // rbx
  __int64 v107; // rdx
  __int64 v108; // rcx
  void *v109; // rax
  int v110; // esi
  __int64 v111; // rbx
  __int64 v112; // rdx
  __int64 v113; // rcx
  void *v114; // rax
  int v115; // esi
  __int64 v116; // rbx
  __int64 v117; // rdx
  __int64 v118; // rcx
  void *v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // r9
  __int64 EmptyRgnPublic; // rbx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // r9
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // r9
  __int64 UserSessionState; // rax
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // r8
  __int64 v137; // r9
  BOOL v138; // ebx
  __int64 v139; // rax
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // r8
  __int64 v143; // r9
  __int64 v144; // rax
  __int64 v145; // rbx
  __int64 v146; // rax
  RECT rcSrc2; // [rsp+20h] [rbp-38h] BYREF

  v5 = -16;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 68144) & 0x10000000) == 0 )
  {
    goto LABEL_6;
  }
  v6 = a1[5];
  v7 = v6[7];
  v8 = v6[6];
  v9 = v6[58];
  *((_BYTE *)v6 + 20) |= 4u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_6;
  }
  v12 = a1[5];
  v13 = v12[7];
  v14 = v12[6];
  v15 = v12[58];
  v16 = v8 ^ v14;
  v17 = v9 ^ v12[58];
  v18 = v7 ^ v13;
  if ( v7 == v13 )
  {
    if ( v16 )
    {
      goto LABEL_80;
    }
    if ( !v17 )
    {
      goto LABEL_6;
    }
  }
  if ( (v18 & 0xB9CF0000) != 0 )
  {
    v110 = -16;
    goto LABEL_77;
  }
LABEL_80:
  if ( (v16 & 0x4E27A9) != 0 )
  {
    v110 = -20;
    v13 = v14;
  }
  else
  {
    if ( (v17 & 0x372C0) == 0 )
    {
      goto LABEL_78;
    }
    v110 = -268435456;
    v13 = v15;
  }
LABEL_77:
  DirtyVisRgnTrackers((struct tagWND *)a1, v15);
  v111 = (__int64)*a1;
  v114 = (void *)ReferenceDwmApiPort(v113, v112);
  DwmAsyncChildStyleChange(v114, v111, v110, v13);
LABEL_78:
  if ( (v18 & 0x1C40000) != 0 || (v16 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL, v10, v11);
  }
LABEL_6:
  v19 = a1[5];
  v20 = v19[7];
  v21 = v19[6];
  v22 = v19[58];
  *((_BYTE *)v19 + 18) &= ~0x40u;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_10;
  }
  v25 = a1[5];
  v26 = v25[7];
  v27 = v25[6];
  v28 = v25[58];
  v29 = v21 ^ v27;
  v30 = v22 ^ v25[58];
  v31 = v20 ^ v26;
  if ( v20 == v26 )
  {
    if ( v29 )
    {
      goto LABEL_49;
    }
    if ( !v30 )
    {
      goto LABEL_10;
    }
  }
  if ( (v31 & 0xB9CF0000) != 0 )
  {
    v91 = -16;
    goto LABEL_46;
  }
LABEL_49:
  if ( (v29 & 0x4E27A9) != 0 )
  {
    v91 = -20;
    v26 = v27;
  }
  else
  {
    if ( (v30 & 0x372C0) == 0 )
    {
      goto LABEL_47;
    }
    v91 = -268435456;
    v26 = v28;
  }
LABEL_46:
  DirtyVisRgnTrackers((struct tagWND *)a1, v28);
  v92 = (__int64)*a1;
  v95 = (void *)ReferenceDwmApiPort(v94, v93);
  DwmAsyncChildStyleChange(v95, v92, v91, v26);
LABEL_47:
  if ( (v31 & 0x1C40000) != 0 || (v29 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL, v23, v24);
  }
LABEL_10:
  v32 = a1[5];
  v33 = *((_BYTE *)v32 + 17);
  if ( (v33 & 8) != 0 )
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
  v34 = v32[7];
  v35 = v32[6];
  v36 = v32[58];
  *((_BYTE *)v32 + 17) = v33 & 0xDF;
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    goto LABEL_15;
  }
  v41 = a1[5];
  v42 = v41[7];
  v38 = v41[6];
  v37 = v41[58];
  v43 = v35 ^ v41[6];
  v44 = v36 ^ v41[58];
  v45 = v34 ^ v42;
  if ( v34 == v42 )
  {
    if ( v43 )
    {
      goto LABEL_88;
    }
    if ( !v44 )
    {
      goto LABEL_15;
    }
  }
  if ( (v45 & 0xB9CF0000) != 0 )
  {
    v115 = -16;
    goto LABEL_85;
  }
LABEL_88:
  if ( (v43 & 0x4E27A9) != 0 )
  {
    v115 = -20;
    v42 = v38;
  }
  else
  {
    if ( (v44 & 0x372C0) == 0 )
    {
      goto LABEL_86;
    }
    v115 = -268435456;
    v42 = v37;
  }
LABEL_85:
  DirtyVisRgnTrackers((struct tagWND *)a1, v37);
  v116 = (__int64)*a1;
  v119 = (void *)ReferenceDwmApiPort(v118, v117);
  DwmAsyncChildStyleChange(v119, v116, v115, v42);
LABEL_86:
  if ( (v45 & 0x1C40000) != 0 || (v43 & 0x200A0381) != 0 )
  {
    WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL, v39, v40);
  }
LABEL_15:
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v38, v37);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( a1 == *(unsigned int ***)(CurrentThreadWin32Thread[58] + 464LL) )
  {
    zzzInternalHideCaret();
  }
  v47 = a1[5];
  v48 = *((_BYTE *)v47 + 17) & 2;
  if ( (*((_BYTE *)v47 + 17) & 2) != 0 )
  {
    v49 = v47[7];
    v50 = v47[6];
    v51 = v47[58];
    *((_BYTE *)v47 + 17) &= ~4u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      goto LABEL_24;
    }
    v54 = a1[5];
    v55 = v54[6] ^ v50;
    v56 = v54[58];
    v57 = v56 ^ v51;
    v58 = v54[7];
    v59 = v58 ^ v49;
    if ( !v59 )
    {
      if ( v55 )
      {
        goto LABEL_64;
      }
      if ( !v57 )
      {
        goto LABEL_24;
      }
    }
    if ( (v59 & 0xB9CF0000) != 0 )
    {
      v100 = -16;
      goto LABEL_61;
    }
LABEL_64:
    if ( (v55 & 0x4E27A9) != 0 )
    {
      v100 = -20;
      v58 = v54[6];
    }
    else
    {
      if ( (v57 & 0x372C0) == 0 )
      {
        goto LABEL_62;
      }
      v100 = -268435456;
      v58 = v54[58];
    }
LABEL_61:
    DirtyVisRgnTrackers((struct tagWND *)a1, v56);
    v101 = (__int64)*a1;
    v104 = (void *)ReferenceDwmApiPort(v103, v102);
    DwmAsyncChildStyleChange(v104, v101, v100, v58);
LABEL_62:
    if ( (v59 & 0x1C40000) != 0 || (v55 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL, v52, v53);
    }
LABEL_24:
    v60 = a1[5];
    v61 = v60[7];
    v62 = v60[6];
    v63 = v60[58];
    *((_BYTE *)v60 + 17) &= ~2u;
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      goto LABEL_28;
    }
    v66 = a1[5];
    v67 = v66[6] ^ v62;
    v68 = v66[58];
    v69 = v68 ^ v63;
    v70 = v66[7];
    v71 = v70 ^ v61;
    if ( !v71 )
    {
      if ( v67 )
      {
        goto LABEL_72;
      }
      if ( !v69 )
      {
        goto LABEL_28;
      }
    }
    if ( (v71 & 0xB9CF0000) != 0 )
    {
      v105 = -16;
      goto LABEL_69;
    }
LABEL_72:
    if ( (v67 & 0x4E27A9) != 0 )
    {
      v105 = -20;
      v70 = v66[6];
    }
    else
    {
      if ( (v69 & 0x372C0) == 0 )
      {
        goto LABEL_70;
      }
      v105 = -268435456;
      v70 = v66[58];
    }
LABEL_69:
    DirtyVisRgnTrackers((struct tagWND *)a1, v68);
    v106 = (__int64)*a1;
    v109 = (void *)ReferenceDwmApiPort(v108, v107);
    DwmAsyncChildStyleChange(v109, v106, v105, v70);
LABEL_70:
    if ( (v71 & 0x1C40000) != 0 || (v67 & 0x200A0381) != 0 )
    {
      WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL, v64, v65);
    }
  }
LABEL_28:
  v72 = a1[5];
  if ( *((_QWORD *)v72 + 17) || (*((_BYTE *)v72 + 17) & 0x10) != 0 )
  {
    DecPaintCount((__int64)a1);
    v72 = a1[5];
  }
  v73 = v72[7];
  v74 = v72[6];
  v75 = v72[58];
  *((_BYTE *)v72 + 17) &= ~0x10u;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v80 = a1[5];
    v77 = v80[6];
    v81 = v77 ^ v74;
    v76 = v80[58];
    v82 = v76 ^ v75;
    v83 = v80[7];
    v84 = v83 ^ v73;
    if ( !v84 )
    {
      if ( v81 )
      {
LABEL_56:
        if ( (v81 & 0x4E27A9) != 0 )
        {
          v5 = -20;
          v83 = v80[6];
        }
        else
        {
          if ( (v82 & 0x372C0) == 0 )
          {
            goto LABEL_54;
          }
          v5 = -268435456;
          v83 = v80[58];
        }
LABEL_53:
        DirtyVisRgnTrackers((struct tagWND *)a1, v76);
        v96 = (__int64)*a1;
        v99 = (void *)ReferenceDwmApiPort(v98, v97);
        DwmAsyncChildStyleChange(v99, v96, v5, v83);
LABEL_54:
        if ( (v84 & 0x1C40000) != 0 || (v81 & 0x200A0381) != 0 )
        {
          WindowMargins::CheckForChanges((struct tagWND *)a1, 1LL, v78, v79);
        }
        goto LABEL_34;
      }
      if ( !v82 )
      {
        goto LABEL_34;
      }
    }
    if ( (v84 & 0xB9CF0000) != 0 )
    {
      goto LABEL_53;
    }
    goto LABEL_56;
  }
LABEL_34:
  v85 = a1[5];
  v86 = (HRGN)*((_QWORD *)v85 + 17);
  *((_QWORD *)v85 + 17) = 0LL;
  if ( (a1[5][5] & 2) != 0 && v86 )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v77, v76, v78, v79) + 44232) )
    {
      EmptyRgnPublic = CreateEmptyRgnPublic();
      *(_QWORD *)(W32GetUserSessionState(v126, v125, v127, v128) + 44232) = EmptyRgnPublic;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v121, v120, v122, v123) + 44232) )
    {
      UserSessionState = W32GetUserSessionState(v130, v129, v131, v132);
      if ( v86 == (HRGN)1 )
      {
        v138 = ((*(_DWORD *)(UserSessionState + 64540) >> 10) & 1) == 0;
        v139 = W32GetUserSessionState(v135, v134, v136, v137);
        CalcWindowRgn((__int64)a1, *(_QWORD *)(v139 + 44232), v138);
      }
      else
      {
        v145 = *(_QWORD *)(UserSessionState + 44232);
        v146 = W32GetUserSessionState(v135, v134, v136, v137);
        GreCombineRgn(*(_QWORD *)(v146 + 44232), v145, (__int64)v86, 2LL);
      }
      v144 = W32GetUserSessionState(v141, v140, v142, v143);
      ++*(_DWORD *)(v144 + 44404);
    }
  }
  *(_QWORD *)(a2 + 28) = 0LL;
  DCEx = _GetDCEx((HWND)a1, v86, 0x10080u);
  *(_QWORD *)a2 = DCEx;
  rcSrc2 = 0LL;
  v88 = (__int64)DCEx;
  if ( (unsigned int)GreGetClipBox((__int64)DCEx, a2 + 12, 1LL) != 1 )
  {
    if ( *(char *)(*((_QWORD *)a1[17] + 1) + 8LL) >= 0
      || (GetRect((const struct tagWND *)a1, (__int64)&rcSrc2, 17),
          IntersectRect((LPRECT)(a2 + 12), (const RECT *)(a2 + 12), &rcSrc2)) )
    {
      if ( v48 )
      {
        xxxSendEraseBkgnd((struct tagWND *)a1);
      }
    }
  }
  xxxSendChildNCPaint((struct tagWND *)a1);
  result = v88;
  *(_DWORD *)(a2 + 8) = (*((unsigned __int8 *)a1[5] + 17) >> 2) & 1;
  return result;
}
