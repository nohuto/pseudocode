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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // r12d
  __int64 v9; // rdx
  int v10; // r13d
  __int64 v11; // rdx
  _QWORD *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 UserSessionState; // rax
  _DWORD *Prop; // rax
  _DWORD *v19; // rbx
  int v20; // edx
  int v21; // edi
  int v22; // r15d
  int v23; // r14d
  int v24; // r15d
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  __int64 *v40; // r13
  int v41; // esi
  __int64 v42; // rax
  __int64 *v43; // r15
  __int64 v44; // rcx
  __int64 *v45; // rbx
  __int64 v46; // rax
  __int64 *v47; // r12
  ULONG_PTR v48; // rdi
  int v49; // esi
  int v50; // r14d
  __int64 v51; // rcx
  __int64 v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rcx
  bool v58; // cc
  bool v59; // cc
  bool v60; // cc
  __int64 v61; // rax
  __int64 v62; // rcx
  bool v63; // zf
  __int64 v64; // rax
  __int64 *v65; // r12
  __int64 *v66; // rbx
  __int64 v67; // rax
  int v68; // r13d
  int v69; // r12d
  __int64 v70; // rcx
  __int64 v71; // rdi
  __int64 v72; // rax
  __int64 v73; // rax
  int v74; // eax
  __int64 v75; // rdx
  struct tagSMWP *v76; // rsi
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r14
  __int64 v81; // rax
  int *v82; // rdi
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rcx
  int v86; // ebx
  __int64 v87; // rdx
  __int64 v88; // rax
  __int64 v89; // rdx
  unsigned __int64 v91; // [rsp+58h] [rbp-31h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-29h] BYREF
  int v93; // [rsp+70h] [rbp-19h]
  int v94; // [rsp+74h] [rbp-15h]
  int v95; // [rsp+78h] [rbp-11h]
  int v96; // [rsp+7Ch] [rbp-Dh]
  int v97; // [rsp+80h] [rbp-9h]
  int v98; // [rsp+84h] [rbp-5h]
  __int64 *v99; // [rsp+88h] [rbp-1h]
  __int64 v100; // [rsp+90h] [rbp+7h]
  struct tagBWL *v101; // [rsp+98h] [rbp+Fh]
  bool v102; // [rsp+F0h] [rbp+67h]
  unsigned __int16 v103; // [rsp+F8h] [rbp+6Fh]
  int v104; // [rsp+100h] [rbp+77h]
  int v105; // [rsp+108h] [rbp+7Fh]

  v2 = (struct tagWND *)*((_QWORD *)a1 + 14);
  v103 = 0;
  v3 = 0;
  v96 = 0;
  v95 = 0;
  v105 = 0;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v93 = 0;
  v98 = 0;
  v94 = 0;
  v104 = 0;
  v101 = BuildHwndList(v2, 2LL, 0LL, 1);
  v4 = v101;
  if ( !v101 )
  {
    return 0LL;
  }
  v102 = IsTrayWindow(*((_QWORD **)a1 + 14), 1);
  v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 21040);
  v8 = *(_DWORD *)(v7 + 2084);
  v10 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v9) + 21040) + 2088LL);
  InternalGetRealClientRect(a1, (tagRECT *)BugCheckParameter3, 1, 0LL, 1);
  v99 = (__int64 *)((char *)v4 + 32);
  v12 = (_QWORD *)((char *)v4 + 32);
  v13 = *((_QWORD *)v4 + 4);
  if ( v13 == 1 )
  {
LABEL_125:
    FreeHwndList(v4, v11);
    return 0LL;
  }
  while ( 1 )
  {
    v14 = HMValidateHandleNoSecure(v13, 1);
    v16 = v14;
    if ( !v14 )
    {
      goto LABEL_10;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v14 + 40) + 31LL) & 0x10) == 0 )
    {
      goto LABEL_10;
    }
    UserSessionState = W32GetUserSessionState(v15, v11);
    Prop = (_DWORD *)GetProp(v16, *(unsigned __int16 *)(UserSessionState + 42518), 1u);
    v19 = Prop;
    if ( !Prop )
    {
      goto LABEL_10;
    }
    v20 = Prop[4];
    if ( (*(_BYTE *)(*(_QWORD *)(v16 + 40) + 31LL) & 0x20) == 0 )
    {
      v11 = v20 & 0xFFFFFFEF;
      Prop[4] = v11;
      Prop[1] = -1;
      *Prop = -1;
LABEL_10:
      *v12 = 0LL;
      goto LABEL_11;
    }
    Prop[4] = v20 & 0xFFFFFFFE;
    v103 = v3 + 1;
    *Prop = *(_DWORD *)(*(_QWORD *)(v16 + 40) + 88LL);
    Prop[1] = *(_DWORD *)(*(_QWORD *)(v16 + 40) + 92LL);
    ScreenToClient((__int64)a1, Prop);
    v15 = *(_QWORD *)(W32GetUserSessionState(v26, v25) + 21040);
    if ( (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) >= 2 )
    {
      switch ( *(_DWORD *)(v15 + 2120) & 0xFFFFFFF7 )
      {
        case 2u:
        case 3u:
          v15 = 2LL;
          v11 = (unsigned int)((v19[1] + v10 / 2) >> 31);
          LODWORD(v11) = (v19[1] + v10 / 2) % v10;
          v19[1] = v19[1] + v10 / 2 - v11;
          break;
        case 4u:
          goto LABEL_25;
        case 5u:
LABEL_24:
          v21 = BugCheckParameter3[1];
          v15 = (unsigned int)(v8 / 2 - *v19 + LODWORD(BugCheckParameter3[1]));
          v11 = (unsigned int)((v8 / 2 - *v19 + LODWORD(BugCheckParameter3[1])) % v8 - (v8 / 2 - *v19));
          *v19 = v11;
          goto LABEL_12;
        default:
          v11 = (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) - 6;
          if ( (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) == 6 )
          {
LABEL_25:
            v15 = 2LL;
            v11 = (unsigned int)((*v19 + v8 / 2) >> 31);
            LODWORD(v11) = (*v19 + v8 / 2) % v8;
            *v19 = *v19 + v8 / 2 - v11;
          }
          else if ( (*(_DWORD *)(v15 + 2120) & 0xFFFFFFF7) == 7 )
          {
            goto LABEL_24;
          }
          break;
      }
LABEL_11:
      v21 = BugCheckParameter3[1];
LABEL_12:
      v22 = HIDWORD(BugCheckParameter3[1]);
      goto LABEL_13;
    }
    v22 = HIDWORD(BugCheckParameter3[1]);
    v21 = BugCheckParameter3[1];
    v15 = (unsigned int)(v10 / 2 - v19[1] + HIDWORD(BugCheckParameter3[1]));
    v11 = (unsigned int)((v10 / 2 - v19[1] + HIDWORD(BugCheckParameter3[1])) % v10 - (v10 / 2 - v19[1]));
    v19[1] = v11;
LABEL_13:
    v13 = *++v12;
    if ( *v12 == 1LL )
    {
      break;
    }
    v3 = v103;
  }
  if ( !v103 )
  {
    v4 = v101;
    goto LABEL_125;
  }
  if ( v102 )
  {
    v23 = -32000;
    v91 = 0xFFFF8300FFFF8300uLL;
    v24 = -32000;
    goto LABEL_95;
  }
  v28 = *(_QWORD *)(W32GetUserSessionState(v15, v11) + 21040);
  if ( (*(_DWORD *)(v28 + 2120) & 1) != 0 )
  {
    v96 = v21 - v8;
    v23 = v21 - v8;
    v105 = -v8;
  }
  else
  {
    v29 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 21040);
    v105 = v8;
    v28 = (unsigned int)(*(_DWORD *)(v29 + 2084)
                       - *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 21040) + 2124LL));
    v96 = v28 + LODWORD(BugCheckParameter3[0]);
    v23 = v28 + LODWORD(BugCheckParameter3[0]);
  }
  LODWORD(v91) = v23;
  v97 = v23;
  v32 = W32GetUserSessionState(v28, v27);
  v34 = 2LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v32 + 21040) + 2120LL) & 2) != 0 )
  {
    v35 = *(_QWORD *)(W32GetUserSessionState(2LL, v33) + 21040);
    v38 = W32GetUserSessionState(v37, v36);
    v93 = v10;
    v34 = (unsigned int)(*(_DWORD *)(v35 + 2088) - *(_DWORD *)(*(_QWORD *)(v38 + 21040) + 2128LL));
    v95 = v34 + HIDWORD(BugCheckParameter3[0]);
    v24 = v34 + HIDWORD(BugCheckParameter3[0]);
    HIDWORD(v91) = v34 + HIDWORD(BugCheckParameter3[0]);
  }
  else
  {
    v24 = v22 - v10;
    v95 = v24;
    HIDWORD(v91) = v24;
    v93 = -v10;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v34, v33) + 21040) + 2120LL) & 4) != 0 )
  {
    v11 = (unsigned int)(SHIDWORD(BugCheckParameter3[1]) >> 31);
    v104 = 0;
    LODWORD(v11) = SHIDWORD(BugCheckParameter3[1]) % v10;
    v39 = SHIDWORD(BugCheckParameter3[1]) / v10;
  }
  else
  {
    v104 = 1;
    v11 = (unsigned int)(v21 >> 31);
    LODWORD(v11) = v21 % v8;
    v39 = v21 / v8;
  }
  v40 = v99;
  v41 = v39;
  if ( v39 < 1 )
  {
    v41 = 1;
  }
  v42 = *v99;
  v94 = v41;
  v98 = v41;
  if ( v42 != 1 )
  {
    v43 = v99;
    while ( 1 )
    {
      if ( !v42 )
      {
        goto LABEL_93;
      }
      v100 = HMValidateHandleNoSecure(v42, 1);
      v45 = (__int64 *)v100;
      if ( !v100 )
      {
        goto LABEL_93;
      }
      v46 = W32GetUserSessionState(v44, v11);
      v47 = v43;
      v48 = *(_QWORD *)GetProp((__int64)v45, *(unsigned __int16 *)(v46 + 42518), 1u);
      BugCheckParameter3[0] = v48;
      if ( v43 >= v40 )
      {
        goto LABEL_91;
      }
      v49 = HIDWORD(BugCheckParameter3[0]);
      v50 = 0;
      do
      {
        if ( !*v47 )
        {
          goto LABEL_85;
        }
        v52 = HMValidateHandleNoSecure(*v47, 1);
        if ( !v52 )
        {
          goto LABEL_85;
        }
        v53 = W32GetUserSessionState(v51, v11);
        v54 = *(_QWORD *)GetProp(v52, *(unsigned __int16 *)(v53 + 42518), 1u);
        v57 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 21040);
        v11 = *(_DWORD *)(v57 + 2120) & 0xFFFFFFF7;
        if ( (*(_DWORD *)(v57 + 2120) & 0xFFFFFFF7) == 0 )
        {
          v58 = SHIDWORD(v54) < v49;
          if ( HIDWORD(v54) == v49 )
          {
            if ( (int)v54 > (int)v48 )
            {
              break;
            }
            v58 = SHIDWORD(v54) < v49;
          }
LABEL_83:
          if ( v58 )
          {
            break;
          }
          goto LABEL_84;
        }
        v11 = (unsigned int)(v11 - 1);
        if ( (_DWORD)v11 )
        {
          v11 = (unsigned int)(v11 - 1);
          if ( !(_DWORD)v11 )
          {
            v59 = SHIDWORD(v54) <= v49;
            if ( HIDWORD(v54) != v49 )
            {
              goto LABEL_67;
            }
            if ( (int)v54 > (int)v48 )
            {
              goto LABEL_68;
            }
            goto LABEL_74;
          }
          v11 = (unsigned int)(v11 - 1);
          if ( !(_DWORD)v11 )
          {
            v59 = SHIDWORD(v54) <= v49;
            if ( HIDWORD(v54) != v49 )
            {
              goto LABEL_67;
            }
            if ( (int)v54 < (int)v48 )
            {
              goto LABEL_68;
            }
LABEL_74:
            v59 = SHIDWORD(v54) <= v49;
            goto LABEL_67;
          }
          v11 = (unsigned int)(v11 - 1);
          if ( !(_DWORD)v11 )
          {
            v59 = (int)v54 <= (int)v48;
            if ( (_DWORD)v54 == (_DWORD)v48 )
            {
              if ( SHIDWORD(v54) >= v49 )
              {
                goto LABEL_66;
              }
              goto LABEL_68;
            }
            goto LABEL_67;
          }
          v11 = (unsigned int)(v11 - 1);
          if ( (_DWORD)v11 )
          {
            v11 = (unsigned int)(v11 - 1);
            if ( !(_DWORD)v11 )
            {
              v59 = (int)v54 <= (int)v48;
              if ( (_DWORD)v54 == (_DWORD)v48 )
              {
                if ( SHIDWORD(v54) <= v49 )
                {
LABEL_66:
                  v59 = (int)v54 <= (int)v48;
                  goto LABEL_67;
                }
LABEL_68:
                v50 = 1;
                goto LABEL_84;
              }
LABEL_67:
              if ( v59 )
              {
                goto LABEL_84;
              }
              goto LABEL_68;
            }
            if ( (_DWORD)v11 != 1 )
            {
              goto LABEL_84;
            }
            v58 = (int)v54 < (int)v48;
            if ( (_DWORD)v54 == (_DWORD)v48 )
            {
              if ( SHIDWORD(v54) > v49 )
              {
                break;
              }
              v58 = (int)v54 < (int)v48;
            }
            goto LABEL_83;
          }
          v60 = (int)v54 < (int)v48;
          if ( (_DWORD)v54 == (_DWORD)v48 )
          {
            if ( SHIDWORD(v54) < v49 )
            {
              goto LABEL_68;
            }
            v60 = (int)v54 < (int)v48;
          }
        }
        else
        {
          v60 = SHIDWORD(v54) < v49;
          if ( HIDWORD(v54) == v49 )
          {
            if ( (int)v54 < (int)v48 )
            {
              goto LABEL_68;
            }
            v60 = SHIDWORD(v54) < v49;
          }
        }
        if ( v60 )
        {
          goto LABEL_68;
        }
LABEL_84:
        if ( v50 )
        {
          break;
        }
LABEL_85:
        ++v47;
      }
      while ( v47 < v40 );
      v43 = v99;
      v45 = (__int64 *)v100;
      if ( v47 >= v40 )
      {
        goto LABEL_91;
      }
      do
      {
        v61 = _HMObjectFromHandle(*v47);
        v62 = 0LL;
        if ( v45 )
        {
          v62 = *v45;
        }
        *v47 = v62;
        v45 = (__int64 *)v61;
        ++v47;
      }
      while ( v47 < v40 );
      v63 = v61 == 0;
      v64 = 0LL;
      if ( !v63 )
      {
LABEL_91:
        v64 = *v45;
      }
      *v40 = v64;
LABEL_93:
      v42 = *++v40;
      if ( *v40 == 1 )
      {
        v23 = v97;
        v24 = HIDWORD(v91);
LABEL_95:
        v41 = v94;
        break;
      }
    }
  }
  v65 = v99;
  v66 = v99;
  v67 = *v99;
  if ( *v99 == 1 )
  {
    goto LABEL_116;
  }
  v68 = v95;
  v69 = v96;
  while ( 2 )
  {
    if ( v67 )
    {
      v71 = HMValidateHandleNoSecure(v67, 1);
      if ( v71 )
      {
        v72 = W32GetUserSessionState(v70, v11);
        v73 = GetProp(v71, *(unsigned __int16 *)(v72 + 42518), 1u);
        if ( v73 )
        {
          *(_DWORD *)(v73 + 16) |= 0x10u;
          *(_QWORD *)v73 = v91;
        }
        if ( !v102 )
        {
          if ( --v41 > 0 )
          {
            if ( v104 )
            {
              v23 += v105;
              goto LABEL_112;
            }
            v24 += v93;
            HIDWORD(v91) = v24;
          }
          else
          {
            v41 = v98;
            if ( v104 )
            {
              v24 += v93;
              HIDWORD(v91) = v24;
            }
            else
            {
              v24 = v68;
              HIDWORD(v91) = v68;
            }
            v74 = v23 + v105;
            v23 = v69;
            if ( !v104 )
            {
              v23 = v74;
            }
LABEL_112:
            LODWORD(v91) = v23;
          }
        }
      }
    }
    v67 = *++v66;
    if ( *v66 != 1 )
    {
      continue;
    }
    break;
  }
  v65 = v99;
LABEL_116:
  v76 = (struct tagSMWP *)InternalBeginDeferWindowPos(2 * (unsigned int)v103, v11);
  if ( v76 )
  {
    v77 = *v65;
    if ( *v65 == 1 )
    {
LABEL_122:
      xxxEndDeferWindowPosEx(v76, 1);
    }
    else
    {
      while ( 1 )
      {
        if ( v77 )
        {
          v80 = HMValidateHandleNoSecure(v77, 1);
          if ( v80 )
          {
            v81 = W32GetUserSessionState(v79, v78);
            v82 = (int *)GetProp(v80, *(unsigned __int16 *)(v81 + 42518), 1u);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v80);
            v85 = *(_QWORD *)(W32GetUserSessionState(v84, v83) + 21040);
            v86 = *(_DWORD *)(v85 + 2128);
            v88 = W32GetUserSessionState(v85, v87);
            v76 = (struct tagSMWP *)_DeferWindowPos(
                                      (__int64)v76,
                                      v80,
                                      0LL,
                                      *v82,
                                      v82[1],
                                      *(_DWORD *)(*(_QWORD *)(v88 + 21040) + 2124LL),
                                      v86,
                                      276,
                                      0);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v89);
            if ( !v76 )
            {
              break;
            }
          }
        }
        v77 = *++v65;
        if ( *v65 == 1 )
        {
          goto LABEL_122;
        }
      }
    }
  }
  FreeHwndList(v101, v75);
  return v103;
}
