/*
 * XREFs of xxxArrangeIconicWindows
 * Callers:
 *     NtUserArrangeIconicWindows
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     _GetProp
 *     _ScreenToClient
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     InternalBeginDeferWindowPos
 *     InternalGetRealClientRect
 *     xxxEndDeferWindowPosEx
 */

__int64 __fastcall xxxArrangeIconicWindows(const struct tagWND *a1)
{
  struct tagWND *v2; // rcx
  unsigned __int16 v3; // r15
  struct tagBWL *v4; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // r12d
  int v10; // edx
  __int64 v11; // r8
  int v12; // r13d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 UserSessionState; // rax
  __int64 v22; // r9
  _DWORD *Prop; // rax
  _DWORD *v24; // rbx
  int v25; // edx
  int v26; // edi
  int v27; // r15d
  int v28; // r14d
  int v29; // r15d
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rax
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rbx
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // rax
  int v42; // edx
  __int64 v43; // r8
  int v44; // ecx
  __int64 v45; // rbx
  int v46; // edx
  int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // rax
  int v50; // eax
  __int64 *v51; // r13
  int v52; // esi
  __int64 v53; // rax
  __int64 *v54; // r15
  int v55; // ecx
  __int64 *v56; // rbx
  __int64 v57; // rax
  __int64 v58; // r9
  __int64 *v59; // r12
  ULONG_PTR v60; // rdi
  int v61; // esi
  int v62; // r14d
  int v63; // ecx
  __int64 v64; // rbx
  __int64 v65; // rax
  __int64 v66; // r9
  __int64 v67; // rbx
  int v68; // edx
  int v69; // ecx
  __int64 v70; // r8
  __int64 v71; // rcx
  bool v72; // cc
  bool v73; // cc
  bool v74; // cc
  __int64 v75; // rax
  __int64 v76; // rcx
  bool v77; // zf
  __int64 v78; // rax
  __int64 *v79; // r12
  __int64 *v80; // rbx
  __int64 v81; // rax
  int v82; // r13d
  int v83; // r12d
  int v84; // ecx
  __int64 v85; // rdi
  __int64 v86; // rax
  __int64 v87; // r9
  __int64 v88; // rax
  int v89; // eax
  __int64 v90; // rdx
  struct tagSMWP *v91; // rsi
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 v94; // rax
  int v95; // edx
  int v96; // ecx
  __int64 v97; // r8
  __int64 v98; // r14
  __int64 v99; // rax
  __int64 v100; // r9
  unsigned int *v101; // rdi
  int v102; // edx
  int v103; // ecx
  __int64 v104; // r8
  __int64 v105; // rcx
  int v106; // ebx
  int v107; // edx
  __int64 v108; // r8
  __int64 v109; // rax
  __int64 v110; // rdx
  unsigned __int64 v112; // [rsp+58h] [rbp-31h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-29h] BYREF
  int v114; // [rsp+70h] [rbp-19h]
  int v115; // [rsp+74h] [rbp-15h]
  int v116; // [rsp+78h] [rbp-11h]
  int v117; // [rsp+7Ch] [rbp-Dh]
  int v118; // [rsp+80h] [rbp-9h]
  int v119; // [rsp+84h] [rbp-5h]
  __int64 *v120; // [rsp+88h] [rbp-1h]
  __int64 v121; // [rsp+90h] [rbp+7h]
  struct tagBWL *v122; // [rsp+98h] [rbp+Fh]
  bool v123; // [rsp+F0h] [rbp+67h]
  unsigned __int16 v124; // [rsp+F8h] [rbp+6Fh]
  int v125; // [rsp+100h] [rbp+77h]
  int v126; // [rsp+108h] [rbp+7Fh]

  v2 = (struct tagWND *)*((_QWORD *)a1 + 14);
  v124 = 0;
  v3 = 0;
  v117 = 0;
  v116 = 0;
  v126 = 0;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v114 = 0;
  v119 = 0;
  v115 = 0;
  v125 = 0;
  v122 = BuildHwndList(v2, 2LL, 0LL, 1LL);
  v4 = v122;
  if ( !v122 )
  {
    return 0LL;
  }
  v123 = IsTrayWindow(*((_QWORD **)a1 + 14), 1);
  v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 21040);
  v9 = *(_DWORD *)(v8 + 2084);
  v12 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v10, v11) + 21040) + 2088LL);
  InternalGetRealClientRect(a1, (__int64)BugCheckParameter3, 1, 0LL, 1);
  v120 = (__int64 *)((char *)v4 + 32);
  v16 = (_QWORD *)((char *)v4 + 32);
  v17 = *((_QWORD *)v4 + 4);
  if ( v17 == 1 )
  {
LABEL_126:
    FreeHwndList(v4, v13, v14, v15);
    return 0LL;
  }
  while ( 1 )
  {
    v18 = HMValidateHandleNoSecure(v17, 1);
    v14 = 0LL;
    v20 = v18;
    if ( !v18 )
    {
      goto LABEL_10;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v18 + 40) + 31LL) & 0x10) == 0 )
    {
      goto LABEL_10;
    }
    UserSessionState = W32GetUserSessionState(v19, v13, 0LL);
    Prop = (_DWORD *)GetProp(v20, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v22);
    v14 = 0LL;
    v24 = Prop;
    if ( !Prop )
    {
      goto LABEL_10;
    }
    v25 = Prop[4];
    if ( (*(_BYTE *)(*(_QWORD *)(v20 + 40) + 31LL) & 0x20) == 0 )
    {
      v13 = v25 & 0xFFFFFFEF;
      Prop[4] = v13;
      Prop[1] = -1;
      *Prop = -1;
LABEL_10:
      *v16 = 0LL;
      goto LABEL_11;
    }
    Prop[4] = v25 & 0xFFFFFFFE;
    v124 = v3 + 1;
    *Prop = *(_DWORD *)(*(_QWORD *)(v20 + 40) + 88LL);
    Prop[1] = *(_DWORD *)(*(_QWORD *)(v20 + 40) + 92LL);
    ScreenToClient((__int64)a1, Prop);
    v33 = W32GetUserSessionState(v31, v30, v32);
    v14 = 0LL;
    v19 = *(_QWORD *)(v33 + 21040);
    if ( (*(_DWORD *)(v19 + 2120) & 0xFFFFFFF7) >= 2 )
    {
      if ( (*(_DWORD *)(v19 + 2120) & 0xFFFFFFF7) == 2 || (*(_DWORD *)(v19 + 2120) & 0xFFFFFFF7) == 3 )
      {
        LODWORD(v19) = 2;
        v13 = (unsigned int)((v24[1] + v12 / 2) >> 31);
        LODWORD(v13) = (v24[1] + v12 / 2) % v12;
        v24[1] = v24[1] + v12 / 2 - v13;
      }
      else
      {
        if ( (*(_DWORD *)(v19 + 2120) & 0xFFFFFFF7) != 4 )
        {
          if ( (*(_DWORD *)(v19 + 2120) & 0xFFFFFFF7) == 5 )
          {
LABEL_24:
            v26 = BugCheckParameter3[1];
            LODWORD(v19) = v9 / 2 - *v24 + LODWORD(BugCheckParameter3[1]);
            v13 = (unsigned int)((int)v19 % v9 - (v9 / 2 - *v24));
            *v24 = v13;
            goto LABEL_12;
          }
          v13 = (*(_DWORD *)(v19 + 2120) & 0xFFFFFFF7) - 6;
          if ( (*(_DWORD *)(v19 + 2120) & 0xFFFFFFF7) != 6 )
          {
            if ( (*(_DWORD *)(v19 + 2120) & 0xFFFFFFF7) == 7 )
            {
              goto LABEL_24;
            }
LABEL_11:
            v26 = BugCheckParameter3[1];
LABEL_12:
            v27 = HIDWORD(BugCheckParameter3[1]);
            goto LABEL_13;
          }
        }
        LODWORD(v19) = 2;
        v13 = (unsigned int)((*v24 + v9 / 2) >> 31);
        LODWORD(v13) = (*v24 + v9 / 2) % v9;
        *v24 = *v24 + v9 / 2 - v13;
      }
      v14 = 0LL;
      goto LABEL_11;
    }
    v27 = HIDWORD(BugCheckParameter3[1]);
    v26 = BugCheckParameter3[1];
    LODWORD(v19) = v12 / 2 - v24[1] + HIDWORD(BugCheckParameter3[1]);
    v13 = (unsigned int)((int)v19 % v12 - (v12 / 2 - v24[1]));
    v24[1] = v13;
LABEL_13:
    v17 = *++v16;
    if ( *v16 == 1LL )
    {
      break;
    }
    v3 = v124;
  }
  if ( !v124 )
  {
    v4 = v122;
    goto LABEL_126;
  }
  if ( v123 )
  {
    v28 = -32000;
    v112 = 0xFFFF8300FFFF8300uLL;
    v29 = -32000;
    goto LABEL_96;
  }
  v35 = *(_QWORD *)(W32GetUserSessionState(v19, v13, 0LL) + 21040);
  if ( (*(_DWORD *)(v35 + 2120) & 1) != 0 )
  {
    v117 = v26 - v9;
    v28 = v26 - v9;
    v126 = -v9;
  }
  else
  {
    v37 = *(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 21040);
    v126 = v9;
    LODWORD(v35) = *(_DWORD *)(v37 + 2084)
                 - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v39, v38, v40) + 21040) + 2124LL);
    v117 = v35 + LODWORD(BugCheckParameter3[0]);
    v28 = v35 + LODWORD(BugCheckParameter3[0]);
  }
  LODWORD(v112) = v28;
  v118 = v28;
  v41 = W32GetUserSessionState(v35, v34, v36);
  v44 = 2;
  if ( (*(_DWORD *)(*(_QWORD *)(v41 + 21040) + 2120LL) & 2) != 0 )
  {
    v45 = *(_QWORD *)(W32GetUserSessionState(2, v42, v43) + 21040);
    v49 = W32GetUserSessionState(v47, v46, v48);
    v114 = v12;
    v44 = *(_DWORD *)(v45 + 2088) - *(_DWORD *)(*(_QWORD *)(v49 + 21040) + 2128LL);
    v116 = v44 + HIDWORD(BugCheckParameter3[0]);
    v29 = v44 + HIDWORD(BugCheckParameter3[0]);
    HIDWORD(v112) = v44 + HIDWORD(BugCheckParameter3[0]);
  }
  else
  {
    v29 = v27 - v12;
    v116 = v29;
    HIDWORD(v112) = v29;
    v114 = -v12;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v44, v42, v43) + 21040) + 2120LL) & 4) != 0 )
  {
    v13 = (unsigned int)(SHIDWORD(BugCheckParameter3[1]) >> 31);
    v125 = 0;
    LODWORD(v13) = SHIDWORD(BugCheckParameter3[1]) % v12;
    v50 = SHIDWORD(BugCheckParameter3[1]) / v12;
  }
  else
  {
    v125 = 1;
    v13 = (unsigned int)(v26 >> 31);
    LODWORD(v13) = v26 % v9;
    v50 = v26 / v9;
  }
  v51 = v120;
  v52 = v50;
  if ( v50 < 1 )
  {
    v52 = 1;
  }
  v53 = *v120;
  v115 = v52;
  v119 = v52;
  if ( v53 != 1 )
  {
    v54 = v120;
    while ( 1 )
    {
      if ( !v53 )
      {
        goto LABEL_94;
      }
      v121 = HMValidateHandleNoSecure(v53, 1);
      v56 = (__int64 *)v121;
      if ( !v121 )
      {
        goto LABEL_94;
      }
      v57 = W32GetUserSessionState(v55, v13, 0LL);
      v59 = v54;
      v60 = *(_QWORD *)GetProp((__int64)v56, *(unsigned __int16 *)(v57 + 42518), 1LL, v58);
      BugCheckParameter3[0] = v60;
      if ( v54 >= v51 )
      {
        goto LABEL_92;
      }
      v61 = HIDWORD(BugCheckParameter3[0]);
      v62 = 0;
      do
      {
        if ( !*v59 )
        {
          goto LABEL_86;
        }
        v64 = HMValidateHandleNoSecure(*v59, 1);
        if ( !v64 )
        {
          goto LABEL_86;
        }
        v65 = W32GetUserSessionState(v63, v13, 0LL);
        v67 = *(_QWORD *)GetProp(v64, *(unsigned __int16 *)(v65 + 42518), 1LL, v66);
        v71 = *(_QWORD *)(W32GetUserSessionState(v69, v68, v70) + 21040);
        v13 = *(_DWORD *)(v71 + 2120) & 0xFFFFFFF7;
        if ( (*(_DWORD *)(v71 + 2120) & 0xFFFFFFF7) == 0 )
        {
          v72 = SHIDWORD(v67) < v61;
          if ( HIDWORD(v67) == v61 )
          {
            if ( (int)v67 > (int)v60 )
            {
              break;
            }
            v72 = SHIDWORD(v67) < v61;
          }
LABEL_84:
          if ( v72 )
          {
            break;
          }
          goto LABEL_85;
        }
        v13 = (unsigned int)(v13 - 1);
        if ( (_DWORD)v13 )
        {
          v13 = (unsigned int)(v13 - 1);
          if ( !(_DWORD)v13 )
          {
            v73 = SHIDWORD(v67) <= v61;
            if ( HIDWORD(v67) != v61 )
            {
              goto LABEL_68;
            }
            if ( (int)v67 > (int)v60 )
            {
              goto LABEL_69;
            }
            goto LABEL_75;
          }
          v13 = (unsigned int)(v13 - 1);
          if ( !(_DWORD)v13 )
          {
            v73 = SHIDWORD(v67) <= v61;
            if ( HIDWORD(v67) != v61 )
            {
              goto LABEL_68;
            }
            if ( (int)v67 < (int)v60 )
            {
              goto LABEL_69;
            }
LABEL_75:
            v73 = SHIDWORD(v67) <= v61;
            goto LABEL_68;
          }
          v13 = (unsigned int)(v13 - 1);
          if ( !(_DWORD)v13 )
          {
            v73 = (int)v67 <= (int)v60;
            if ( (_DWORD)v67 == (_DWORD)v60 )
            {
              if ( SHIDWORD(v67) >= v61 )
              {
                goto LABEL_67;
              }
              goto LABEL_69;
            }
            goto LABEL_68;
          }
          v13 = (unsigned int)(v13 - 1);
          if ( (_DWORD)v13 )
          {
            v13 = (unsigned int)(v13 - 1);
            if ( !(_DWORD)v13 )
            {
              v73 = (int)v67 <= (int)v60;
              if ( (_DWORD)v67 == (_DWORD)v60 )
              {
                if ( SHIDWORD(v67) <= v61 )
                {
LABEL_67:
                  v73 = (int)v67 <= (int)v60;
                  goto LABEL_68;
                }
LABEL_69:
                v62 = 1;
                goto LABEL_85;
              }
LABEL_68:
              if ( v73 )
              {
                goto LABEL_85;
              }
              goto LABEL_69;
            }
            if ( (_DWORD)v13 != 1 )
            {
              goto LABEL_85;
            }
            v72 = (int)v67 < (int)v60;
            if ( (_DWORD)v67 == (_DWORD)v60 )
            {
              if ( SHIDWORD(v67) > v61 )
              {
                break;
              }
              v72 = (int)v67 < (int)v60;
            }
            goto LABEL_84;
          }
          v74 = (int)v67 < (int)v60;
          if ( (_DWORD)v67 == (_DWORD)v60 )
          {
            if ( SHIDWORD(v67) < v61 )
            {
              goto LABEL_69;
            }
            v74 = (int)v67 < (int)v60;
          }
        }
        else
        {
          v74 = SHIDWORD(v67) < v61;
          if ( HIDWORD(v67) == v61 )
          {
            if ( (int)v67 < (int)v60 )
            {
              goto LABEL_69;
            }
            v74 = SHIDWORD(v67) < v61;
          }
        }
        if ( v74 )
        {
          goto LABEL_69;
        }
LABEL_85:
        if ( v62 )
        {
          break;
        }
LABEL_86:
        ++v59;
      }
      while ( v59 < v51 );
      v54 = v120;
      v56 = (__int64 *)v121;
      if ( v59 >= v51 )
      {
        goto LABEL_92;
      }
      do
      {
        v75 = _HMObjectFromHandle(*v59);
        v76 = 0LL;
        if ( v56 )
        {
          v76 = *v56;
        }
        *v59 = v76;
        v56 = (__int64 *)v75;
        ++v59;
      }
      while ( v59 < v51 );
      v77 = v75 == 0;
      v78 = 0LL;
      if ( !v77 )
      {
LABEL_92:
        v78 = *v56;
      }
      *v51 = v78;
LABEL_94:
      v53 = *++v51;
      if ( *v51 == 1 )
      {
        v28 = v118;
        v29 = HIDWORD(v112);
LABEL_96:
        v52 = v115;
        break;
      }
    }
  }
  v79 = v120;
  v80 = v120;
  v81 = *v120;
  if ( *v120 == 1 )
  {
    goto LABEL_117;
  }
  v82 = v116;
  v83 = v117;
  while ( 2 )
  {
    if ( v81 )
    {
      v85 = HMValidateHandleNoSecure(v81, 1);
      if ( v85 )
      {
        v86 = W32GetUserSessionState(v84, v13, 0LL);
        v88 = GetProp(v85, *(unsigned __int16 *)(v86 + 42518), 1LL, v87);
        if ( v88 )
        {
          *(_DWORD *)(v88 + 16) |= 0x10u;
          *(_QWORD *)v88 = v112;
        }
        if ( !v123 )
        {
          if ( --v52 > 0 )
          {
            if ( v125 )
            {
              v28 += v126;
              goto LABEL_113;
            }
            v29 += v114;
            HIDWORD(v112) = v29;
          }
          else
          {
            v52 = v119;
            if ( v125 )
            {
              v29 += v114;
              HIDWORD(v112) = v29;
            }
            else
            {
              v29 = v82;
              HIDWORD(v112) = v82;
            }
            v89 = v28 + v126;
            v28 = v83;
            if ( !v125 )
            {
              v28 = v89;
            }
LABEL_113:
            LODWORD(v112) = v28;
          }
        }
      }
    }
    v81 = *++v80;
    if ( *v80 != 1 )
    {
      continue;
    }
    break;
  }
  v79 = v120;
LABEL_117:
  v91 = (struct tagSMWP *)InternalBeginDeferWindowPos(2 * (unsigned int)v124, v13, 0LL, v15);
  if ( v91 )
  {
    v94 = *v79;
    if ( *v79 == 1 )
    {
LABEL_123:
      xxxEndDeferWindowPosEx(v91, 1);
    }
    else
    {
      while ( 1 )
      {
        if ( v94 )
        {
          v98 = HMValidateHandleNoSecure(v94, 1);
          if ( v98 )
          {
            v99 = W32GetUserSessionState(v96, v95, v97);
            v101 = (unsigned int *)GetProp(v98, *(unsigned __int16 *)(v99 + 42518), 1LL, v100);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v98);
            v105 = *(_QWORD *)(W32GetUserSessionState(v103, v102, v104) + 21040);
            v106 = *(_DWORD *)(v105 + 2128);
            v109 = W32GetUserSessionState(v105, v107, v108);
            v91 = (struct tagSMWP *)_DeferWindowPos(
                                      (__int64)v91,
                                      v98,
                                      0LL,
                                      *v101,
                                      v101[1],
                                      *(_DWORD *)(*(_QWORD *)(v109 + 21040) + 2124LL),
                                      v106,
                                      276,
                                      0);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v110);
            if ( !v91 )
            {
              break;
            }
          }
        }
        v94 = *++v79;
        if ( *v79 == 1 )
        {
          goto LABEL_123;
        }
      }
    }
  }
  FreeHwndList(v122, v90, v92, v93);
  return v124;
}
