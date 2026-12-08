/*
 * XREFs of ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 * Callers:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?iCheckPassthroughImage@@YAHAEAVXDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 *     GreAlphaBlend
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bEqualRGB_In_Palette@@YAHVXEPALOBJ@@0@Z
 *     ?bIsMonochrome@XEPALOBJ@@QEBAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vMapNewXlate@XLATE@@QEAAXPEAU_TRANSLATE@@@Z
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

_DWORD *CreateXlateObject(__int64 a1, int a2, ...)
{
  __int64 v2; // rdi
  unsigned int v5; // r12d
  _DWORD *result; // rax
  Gre::Base *v7; // rcx
  _DWORD *v8; // r14
  __int64 v9; // r15
  int v10; // eax
  _DWORD *v11; // rax
  int v12; // eax
  struct _GRETHREAD *v13; // rax
  struct _GRETHREAD *v14; // rbx
  __int64 v15; // r8
  char v16; // cl
  int v17; // r13d
  __int64 v18; // rsi
  char v19; // r10
  __int16 v20; // cx
  struct Gre::Base::SESSION_GLOBALS *v21; // rdx
  struct _TRANSLATE *v22; // r11
  struct _TRANSLATE *v23; // r8
  int v24; // eax
  __int64 v25; // rbx
  int v26; // eax
  int v27; // eax
  unsigned int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // edx
  int v32; // r9d
  int v33; // r8d
  int v34; // ebx
  int v35; // r11d
  int v36; // r10d
  int v37; // ecx
  int v38; // eax
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v40; // rdi
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 *ThreadWin32Thread; // rax
  unsigned int v47; // eax
  _DWORD *v48; // rcx
  _DWORD *v49; // rbx
  int *v50; // rdx
  int *v51; // rcx
  unsigned int v52; // eax
  _DWORD *v53; // rcx
  __int64 v54; // r9
  int v55; // eax
  __int64 v56; // rax
  unsigned int n; // r8d
  __int16 v58; // r13
  int v59; // r13d
  struct _TRANSLATE *v60; // rdx
  int v61; // edx
  unsigned __int64 i; // rcx
  int v63; // eax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v67; // r12d
  __int64 v68; // rcx
  int v69; // edi
  int NearestIndexFromColorref; // eax
  unsigned int v71; // ebx
  int v72; // eax
  int v73; // ebx
  size_t v74; // r8
  int v75; // ebx
  int v76; // eax
  int v77; // eax
  __int64 v78; // r8
  __int64 v79; // rdx
  int v80; // eax
  unsigned int v81; // eax
  _DWORD *v82; // rcx
  unsigned int k; // edx
  __int64 v84; // rax
  int v85; // eax
  __int64 v86; // rdx
  unsigned int v87; // edx
  __int64 v88; // rax
  _DWORD *v89; // r12
  signed __int64 v90; // rdi
  _DWORD *v91; // r13
  __int64 v92; // r15
  __int64 v93; // rdi
  unsigned int v94; // esi
  __int64 v95; // rbx
  int v96; // eax
  unsigned int j; // edi
  int v98; // eax
  __int64 v99; // rcx
  char v100; // [rsp+20h] [rbp-58h]
  struct _TRANSLATE *v101; // [rsp+28h] [rbp-50h]
  struct _TRANSLATE *v102; // [rsp+30h] [rbp-48h]
  struct Gre::Base::SESSION_GLOBALS *v103; // [rsp+38h] [rbp-40h]
  __int64 v104; // [rsp+40h] [rbp-38h]
  _BYTE v105[32]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v106; // [rsp+68h] [rbp-10h]
  __int64 m; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v108; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v109; // [rsp+D0h] [rbp+58h]
  __int64 v110; // [rsp+D8h] [rbp+60h]
  __int64 v111; // [rsp+E0h] [rbp+68h]
  __int64 v112; // [rsp+E8h] [rbp+70h]
  __int64 v113; // [rsp+F0h] [rbp+78h]
  __int64 v114; // [rsp+F8h] [rbp+80h]
  va_list va2; // [rsp+100h] [rbp+88h] BYREF
  va_list va; // [rsp+C0h] [rbp+48h]
  va_list va1; // [rsp+C8h] [rbp+50h]

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  m = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v108 = va_arg(va2, _QWORD);
  v109 = va_arg(va2, _QWORD);
  v110 = va_arg(va2, _QWORD);
  v111 = va_arg(va2, _QWORD);
  v112 = va_arg(va2, _QWORD);
  v113 = va_arg(va2, _QWORD);
  v114 = va_arg(va2, _QWORD);
  v2 = m;
  if ( m )
  {
    v5 = *(_DWORD *)(m + 28);
  }
  else
  {
    v5 = 256;
  }
  result = (_DWORD *)AllocThreadBufferWithTag(4 * v5 + 88, 1953265735LL, 0LL);
  v8 = result;
  if ( !result )
  {
    return result;
  }
  v9 = 0LL;
  *result = _InterlockedIncrement((volatile signed __int32 *)Gre::Base::Globals(v7) + 944);
  v10 = 2;
  if ( !v5 )
  {
    v10 = 0;
  }
  v8[1] = v10;
  v11 = v8 + 21;
  if ( !v5 )
  {
    v11 = 0LL;
  }
  *((_QWORD *)v8 + 2) = v11;
  v12 = 0;
  if ( !v5 )
  {
    v12 = 512;
  }
  v8[19] = v12;
  v8[2] = 0;
  v8[3] = v5;
  v8[9] = -1;
  *((_QWORD *)v8 + 5) = 0LL;
  *((_QWORD *)v8 + 6) = 0LL;
  *((_QWORD *)v8 + 7) = 0LL;
  v103 = Gre::Base::Globals((Gre::Base *)0x200);
  v104 = *(_QWORD *)v103 + 312LL;
  GreAcquireSemaphoreInternal(v104);
  v13 = GreGetCurrentThreadCrossSessionCheck();
  v14 = v13;
  if ( v13 )
  {
    v15 = *(_QWORD *)v13;
    if ( (*(_QWORD *)v13 & 0xFFFFFFDFFFFFE000uLL) != 0 && (*(_QWORD *)v13 & 0x2000LL) == 0 )
    {
      v61 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v63 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v15) == 0 )
        {
          v63 = v61;
        }
        v61 = v63;
      }
      if ( v63 > 13 && v63 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v63);
      }
    }
    v16 = *((_BYTE *)v14 + 21);
    *((_BYTE *)v14 + 21) = v16 + 1;
    if ( !v16 )
    {
      *(_QWORD *)v14 |= 0x2000uLL;
    }
  }
  v8[18] = 0;
  *((_QWORD *)v8 + 8) = 0LL;
  if ( (a2 & 7) != 0 )
  {
    if ( (a2 & 3) != 0 )
    {
      v8[18] = a2;
      *((_QWORD *)v8 + 8) = a1;
      if ( (a2 & 2) != 0 )
      {
        COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v105, a1);
        if ( v106 )
        {
          v8[1] |= 0x10u;
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v105);
      }
      else if ( (a2 & 1) != 0 )
      {
        v76 = v8[1] | 0x20;
        v8[1] = v76;
        if ( (a2 & 0x10000000) != 0 )
        {
          if ( a1 )
          {
            v8[1] = v76 | 8;
          }
        }
      }
    }
    else if ( (a2 & 4) != 0 )
    {
      v8[1] |= 0x20u;
      v8[18] = a2;
    }
  }
  v17 = v8[1] & 8;
  if ( !v108 || (*(_DWORD *)(v108 + 24) & 0x800) != 0 )
  {
    v18 = v110;
    v19 = 1;
    v21 = v103;
    v100 = 1;
    if ( !*(_QWORD *)(v110 + 72) )
    {
      v18 = *((_QWORD *)v103 + 484);
    }
    v20 = v114;
    if ( (v114 & 0x2000) == 0 )
    {
      v77 = v8[19] | 0x800;
      v8[19] = v77;
      if ( v108 )
      {
        v8[19] = v77 | 0x1000;
      }
    }
  }
  else
  {
    v18 = v110;
    v19 = 0;
    v20 = v114;
    v21 = v103;
    v100 = 0;
  }
  *((_QWORD *)v8 + 5) = v2;
  *((_QWORD *)v8 + 6) = v108;
  *((_QWORD *)v8 + 7) = v18;
  v22 = *(struct _TRANSLATE **)(v18 + 72);
  v23 = *(struct _TRANSLATE **)(v18 + 80);
  v102 = v22;
  v101 = v23;
  if ( !v2 || (v24 = *(_DWORD *)(v2 + 24), (v24 & 0x800) != 0) && (v22 == v23 || (v20 & 0x4000) != 0) )
  {
    if ( !v22 )
    {
      v18 = *((_QWORD *)v21 + 484);
      v22 = (struct _TRANSLATE *)&defaultTranslate;
      *((_QWORD *)v8 + 7) = v18;
      v23 = (struct _TRANSLATE *)&defaultTranslate;
      v102 = (struct _TRANSLATE *)&defaultTranslate;
      v101 = (struct _TRANSLATE *)&defaultTranslate;
    }
    v47 = 0;
    v48 = v8 + 21;
    do
    {
      *v48++ = v47++;
    }
    while ( v47 < 0x100 );
    v49 = (_DWORD *)v108;
    if ( !v108 )
    {
      v8[1] |= 1u;
      goto LABEL_30;
    }
    v67 = *(_DWORD *)(v108 + 24);
    if ( (v67 & 0x8000) != 0 )
    {
      if ( (unsigned int)bEqualRGB_In_Palette(v108, v18) )
      {
        v8[1] |= 1u;
        goto LABEL_30;
      }
      if ( v2 && (unsigned int)bEqualRGB_In_Palette(v68, v2) )
      {
        v8[1] |= 1u;
        goto LABEL_30;
      }
      v23 = v101;
      v22 = v102;
    }
    if ( (v67 & 0x800) != 0 )
    {
      if ( v23 == v22 )
      {
        v8[1] |= 1u;
        goto LABEL_30;
      }
      v87 = 0;
      if ( *(_DWORD *)(v18 + 28) )
      {
        do
        {
          v88 = v87++;
          v8[*((unsigned __int8 *)v22 + v88 + 4) + 21] = *((unsigned __int8 *)v23 + v88 + 4);
        }
        while ( v87 < *(_DWORD *)(v18 + 28) );
        v49 = (_DWORD *)v108;
      }
      v85 = v49[6];
      if ( (v85 & 0x1000) != 0 )
      {
        goto LABEL_172;
      }
LABEL_156:
      if ( (v85 & 0x10000) == 0 )
      {
        v8[21] = 0;
        v8[267] = 246;
        v8[22] = 1;
        v8[268] = 247;
        v8[23] = 2;
        v8[269] = 248;
        v8[24] = 3;
        v8[270] = 249;
        v8[25] = 4;
        v8[271] = 250;
        v8[26] = 5;
        v8[272] = 251;
        v8[27] = 6;
        v8[273] = 252;
        v8[28] = 7;
        v8[274] = 253;
        v8[29] = 8;
        v8[275] = 254;
        v8[30] = 9;
        v8[276] = 255;
      }
      goto LABEL_30;
    }
    if ( (unsigned int)XEPALOBJ::bIsMonochrome((XEPALOBJ *)va1) )
    {
      v74 = 1024LL;
      goto LABEL_130;
    }
    if ( v49[7] != 256 )
    {
      memset_0(v8 + 21, 0, 0x400uLL);
      v49 = (_DWORD *)v108;
    }
    v89 = v8 + 21;
    v90 = v103 - (struct Gre::Base::SESSION_GLOBALS *)v8;
    v91 = v8 + 267;
    v92 = 10LL;
    while ( 1 )
    {
      *v89 = XEPALOBJ::ulDispatchGFPEFunction(
               (__int64)va1,
               (unsigned int)v49[24],
               *(unsigned int *)((char *)v89 + v90 + 3700));
      *v91 = XEPALOBJ::ulDispatchGFPEFunction(
               (__int64)va1,
               *(unsigned int *)(v108 + 96),
               *(unsigned int *)((char *)v91 + v90 + 2756));
      ++v91;
      ++v89;
      if ( !--v92 )
      {
        break;
      }
      v49 = (_DWORD *)v108;
    }
    v9 = 0LL;
    v93 = m;
    if ( (v114 & 0x2000) != 0 )
    {
      v94 = 0;
      if ( *(_DWORD *)(m + 28) )
      {
        do
        {
          v95 = v94;
          v96 = XEPALOBJ::ulDispatchGFPEFunction(
                  (__int64)va1,
                  *(unsigned int *)(v108 + 96),
                  *(unsigned int *)(*(_QWORD *)(v93 + 112) + 4LL * v94++));
          v8[v95 + 21] = v96;
        }
        while ( v94 < *(_DWORD *)(v93 + 28) );
      }
      v8[19] |= 0x2000u;
    }
    else if ( v102 )
    {
      for ( j = 0; j < *(_DWORD *)(v18 + 28); v8[v99 + 21] = v98 )
      {
        v98 = XEPALOBJ::ulDispatchGFPEFunction(
                (__int64)va1,
                *(unsigned int *)(v108 + 96),
                *(unsigned int *)(*(_QWORD *)(v18 + 112) + 4LL * j));
        v99 = *((unsigned __int8 *)v102 + j++ + 4);
      }
    }
    goto LABEL_30;
  }
  v25 = v108;
  if ( (v24 & 0x8000) != 0 )
  {
    if ( !v108 )
    {
      goto LABEL_191;
    }
    v26 = *(_DWORD *)(v108 + 24);
    if ( (v26 & 0x8000) != 0 && *(_DWORD *)(v108 + 28) == 256 && *(_DWORD *)(v2 + 28) == 256 )
    {
      if ( (v26 & 0x100) == 0 )
      {
LABEL_77:
        LODWORD(v54) = *(_DWORD *)(v108 + 28);
        while ( 1 )
        {
          v55 = v54;
          v54 = (unsigned int)(v54 - 1);
          if ( !v55 )
          {
            goto LABEL_71;
          }
          if ( ((*(_DWORD *)(*(_QWORD *)(v108 + 112) + 4 * v54) ^ *(_DWORD *)(*(_QWORD *)(v2 + 112) + 4 * v54)) & 0xFFFFFF) != 0 )
          {
            goto LABEL_80;
          }
        }
      }
      v78 = *(_QWORD *)(v108 + 72);
      if ( v78 )
      {
        LODWORD(v79) = 256;
        do
        {
          v80 = v79;
          v79 = (unsigned int)(v79 - 1);
          if ( !v80 )
          {
            goto LABEL_77;
          }
        }
        while ( *(unsigned __int8 *)(v79 + v78 + 4) == (_DWORD)v79 );
      }
LABEL_80:
      v23 = *(struct _TRANSLATE **)(v18 + 80);
    }
    if ( (*(_DWORD *)(v108 + 24) & 0x800) != 0 && v22 == v23 )
    {
LABEL_191:
      if ( (unsigned int)bEqualRGB_In_Palette(v2, v18) )
      {
LABEL_71:
        v52 = 0;
        v53 = v8 + 21;
        do
        {
          *v53++ = v52++;
        }
        while ( v52 < 0x100 );
        v8[1] |= 1u;
        goto LABEL_30;
      }
      v19 = v100;
      v22 = v102;
    }
  }
  v27 = *(_DWORD *)(v2 + 24);
  if ( (v27 & 0x800) != 0 && !v25 )
  {
    v81 = 0;
    v82 = v8 + 21;
    do
    {
      *v82++ = v81++;
    }
    while ( v81 < 0x100 );
    for ( k = 0;
          k < *(_DWORD *)(v18 + 28);
          v8[*((unsigned __int8 *)v101 + v84 + 4) + 21] = *((unsigned __int8 *)v22 + v84 + 4) )
    {
      v84 = k++;
    }
    v85 = *(_DWORD *)(v2 + 24);
    if ( (v85 & 0x1000) != 0 )
    {
LABEL_172:
      v8[21] = 0;
      v8[276] = 255;
      goto LABEL_30;
    }
    goto LABEL_156;
  }
  if ( (v27 & 0x2000) != 0 )
  {
    if ( v25 && (*(_DWORD *)(v25 + 24) & 0x2000) != 0 )
    {
      v8[21] = 0;
      v8[22] = 1;
    }
    else
    {
      v69 = v111;
      if ( v17 )
      {
        v71 = v112;
        v72 = v112;
        v8[21] = v111;
      }
      else
      {
        NearestIndexFromColorref = ulGetNearestIndexFromColorref(v25, v18, (unsigned int)v111, 1LL);
        v71 = v112;
        v8[21] = NearestIndexFromColorref;
        v72 = ulGetNearestIndexFromColorref(v108, v18, v71, 1LL);
      }
      v8[22] = v72;
      v8[19] |= 0x100u;
      v8[7] = v69;
      v8[8] = v71;
    }
    goto LABEL_30;
  }
  if ( v5 )
  {
    if ( v25 && (*(_DWORD *)(v25 + 24) & 0x2000) != 0 )
    {
      v74 = 4LL * v5;
LABEL_130:
      memset_0(v8 + 21, 0, v74);
      v75 = v113;
      v8[(unsigned int)ulGetNearestIndexFromColorref(v2, v109, (unsigned int)v113, 1LL) + 21] = 1;
      v8[1] |= 4u;
      v8[6] = v75;
      goto LABEL_30;
    }
    if ( v17 )
    {
      v86 = v5;
      do
      {
        --v86;
        v8[v86 + 21] = *(_DWORD *)(v86 * 4 + *(_QWORD *)(v2 + 112));
        --v5;
      }
      while ( v5 );
    }
    else
    {
      v58 = v114;
      if ( !v19 || (v114 & 0x2000) != 0 )
      {
        v18 = v25;
        if ( (v114 & 0x2000) != 0 )
        {
          v8[19] |= 0x2000u;
        }
      }
      for ( m = v18; ; v18 = m )
      {
        --v5;
        v8[v5 + 21] = XEPALOBJ::ulDispatchGFPEFunction(
                        (__int64)va,
                        *(unsigned int *)(v18 + 96),
                        *(unsigned int *)(*(_QWORD *)(v2 + 112) + 4LL * v5));
        if ( !v5 )
        {
          break;
        }
      }
      v59 = v58 & 0x2000;
      if ( v100 && !v59 )
      {
        v60 = v102;
        if ( v108 )
        {
          v60 = v101;
        }
        XLATE::vMapNewXlate((XLATE *)v8, v60);
      }
    }
  }
  else if ( v25 && (*(_DWORD *)(v25 + 24) & 0x2000) != 0 )
  {
    v73 = v113;
    v8[21] = ulGetNearestIndexFromColorref(v2, v109, (unsigned int)v113, 1LL);
    v8[1] |= 4u;
    v8[6] = v73;
    *((_QWORD *)v8 + 2) = v8 + 21;
  }
LABEL_30:
  if ( (v8[1] & 9) == 0 )
  {
    v28 = v8[3];
    v29 = *((_QWORD *)v8 + 5);
    if ( v28 )
    {
      if ( v29 )
      {
        v56 = *((_QWORD *)v8 + 6);
        if ( v56 )
        {
          if ( *(_DWORD *)(v29 + 28) != *(_DWORD *)(v56 + 28) )
          {
            goto LABEL_45;
          }
        }
      }
      for ( n = 0; n < v28; ++n )
      {
        if ( *(_DWORD *)(*((_QWORD *)v8 + 2) + 4LL * n) != n )
        {
          goto LABEL_45;
        }
      }
    }
    else
    {
      v30 = *((_QWORD *)v8 + 6);
      if ( !v29 || !v30 || *(_DWORD *)(v30 + 28) )
      {
        goto LABEL_45;
      }
      v31 = *(_DWORD *)(v29 + 24);
      v32 = 65280;
      v33 = 16711680;
      if ( (v31 & 2) != 0 )
      {
        v50 = *(int **)(v29 + 112);
        v35 = *v50;
        v34 = v50[1];
        v36 = v50[2];
      }
      else
      {
        v34 = 65280;
        if ( (v31 & 4) != 0 )
        {
          v35 = 255;
          v36 = 16711680;
        }
        else
        {
          v35 = 16711680;
          v36 = 255;
        }
      }
      v37 = *(_DWORD *)(v30 + 24);
      if ( (v37 & 2) != 0 )
      {
        v51 = *(int **)(v30 + 112);
        v38 = *v51;
        v32 = v51[1];
        v33 = v51[2];
      }
      else if ( (v37 & 4) != 0 )
      {
        v38 = 255;
      }
      else
      {
        v38 = 16711680;
        v33 = 255;
      }
      if ( v35 != v38 || v34 != v32 || v36 != v33 )
      {
        goto LABEL_45;
      }
    }
    v8[1] |= 1u;
  }
LABEL_45:
  if ( v104 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", v104);
    CurrentThread = KeGetCurrentThread();
    v40 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentProcess = PsGetCurrentProcess(v42, v41, v43, v44),
          ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v40 = *ThreadWin32Thread;
      }
    }
    if ( v40 )
    {
      v9 = v40 + 8;
    }
    if ( v9 )
    {
      if ( (*(_BYTE *)(v9 + 21))-- == 1 )
      {
        *(_QWORD *)v9 &= ~0x2000uLL;
      }
      if ( !*(_QWORD *)v9 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v104);
  }
  return v8;
}
