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
  __int64 *ThreadWin32Thread; // rax
  unsigned int v43; // eax
  _DWORD *v44; // rcx
  _DWORD *v45; // rbx
  int *v46; // rdx
  int *v47; // rcx
  unsigned int v48; // eax
  _DWORD *v49; // rcx
  __int64 v50; // r9
  int v51; // eax
  __int64 v52; // rax
  unsigned int n; // r8d
  __int16 v54; // r13
  int v55; // r13d
  struct _TRANSLATE *v56; // rdx
  int v57; // edx
  unsigned __int64 i; // rcx
  int v59; // eax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v63; // r12d
  __int64 v64; // rcx
  int v65; // edi
  int NearestIndexFromColorref; // eax
  unsigned int v67; // ebx
  int v68; // eax
  int v69; // ebx
  size_t v70; // r8
  int v71; // ebx
  int v72; // eax
  int v73; // eax
  __int64 v74; // r8
  __int64 v75; // rdx
  int v76; // eax
  unsigned int v77; // eax
  _DWORD *v78; // rcx
  unsigned int k; // edx
  __int64 v80; // rax
  int v81; // eax
  __int64 v82; // rdx
  unsigned int v83; // edx
  __int64 v84; // rax
  _DWORD *v85; // r12
  char *v86; // rdi
  _DWORD *v87; // r13
  __int64 v88; // r15
  __int64 v89; // rdi
  unsigned int v90; // esi
  __int64 v91; // rbx
  int v92; // eax
  unsigned int j; // edi
  int v94; // eax
  __int64 v95; // rcx
  char v96; // [rsp+20h] [rbp-58h]
  struct _TRANSLATE *v97; // [rsp+28h] [rbp-50h]
  struct _TRANSLATE *v98; // [rsp+30h] [rbp-48h]
  struct Gre::Base::SESSION_GLOBALS *v99; // [rsp+38h] [rbp-40h]
  __int64 v100; // [rsp+40h] [rbp-38h]
  _BYTE v101[32]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v102; // [rsp+68h] [rbp-10h]
  __int64 m; // [rsp+C0h] [rbp+48h] BYREF
  va_list va; // [rsp+C0h] [rbp+48h]
  __int64 v105; // [rsp+C8h] [rbp+50h] BYREF
  va_list va1; // [rsp+C8h] [rbp+50h]
  __int64 v107; // [rsp+D0h] [rbp+58h]
  __int64 v108; // [rsp+D8h] [rbp+60h]
  __int64 v109; // [rsp+E0h] [rbp+68h]
  __int64 v110; // [rsp+E8h] [rbp+70h]
  __int64 v111; // [rsp+F0h] [rbp+78h]
  __int64 v112; // [rsp+F8h] [rbp+80h]
  va_list va2; // [rsp+100h] [rbp+88h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  m = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v105 = va_arg(va2, _QWORD);
  v107 = va_arg(va2, _QWORD);
  v108 = va_arg(va2, _QWORD);
  v109 = va_arg(va2, _QWORD);
  v110 = va_arg(va2, _QWORD);
  v111 = va_arg(va2, _QWORD);
  v112 = va_arg(va2, _QWORD);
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
  v99 = Gre::Base::Globals((Gre::Base *)0x200);
  v100 = *(_QWORD *)v99 + 312LL;
  GreAcquireSemaphoreInternal(v100);
  v13 = GreGetCurrentThreadCrossSessionCheck();
  v14 = v13;
  if ( v13 )
  {
    v15 = *(_QWORD *)v13;
    if ( (*(_QWORD *)v13 & 0xFFFFFFDFFFFFE000uLL) != 0 && (*(_QWORD *)v13 & 0x2000LL) == 0 )
    {
      v57 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v59 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v15) == 0 )
        {
          v59 = v57;
        }
        v57 = v59;
      }
      if ( v59 > 13 && v59 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v59);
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
        COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v101, a1);
        if ( v102 )
        {
          v8[1] |= 0x10u;
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v101);
      }
      else if ( (a2 & 1) != 0 )
      {
        v72 = v8[1] | 0x20;
        v8[1] = v72;
        if ( (a2 & 0x10000000) != 0 )
        {
          if ( a1 )
          {
            v8[1] = v72 | 8;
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
  if ( !v105 || (*(_DWORD *)(v105 + 24) & 0x800) != 0 )
  {
    v18 = v108;
    v19 = 1;
    v21 = v99;
    v96 = 1;
    if ( !*(_QWORD *)(v108 + 72) )
    {
      v18 = *((_QWORD *)v99 + 484);
    }
    v20 = v112;
    if ( (v112 & 0x2000) == 0 )
    {
      v73 = v8[19] | 0x800;
      v8[19] = v73;
      if ( v105 )
      {
        v8[19] = v73 | 0x1000;
      }
    }
  }
  else
  {
    v18 = v108;
    v19 = 0;
    v20 = v112;
    v21 = v99;
    v96 = 0;
  }
  *((_QWORD *)v8 + 5) = v2;
  *((_QWORD *)v8 + 6) = v105;
  *((_QWORD *)v8 + 7) = v18;
  v22 = *(struct _TRANSLATE **)(v18 + 72);
  v23 = *(struct _TRANSLATE **)(v18 + 80);
  v98 = v22;
  v97 = v23;
  if ( !v2 || (v24 = *(_DWORD *)(v2 + 24), (v24 & 0x800) != 0) && (v22 == v23 || (v20 & 0x4000) != 0) )
  {
    if ( !v22 )
    {
      v18 = *((_QWORD *)v21 + 484);
      v22 = (struct _TRANSLATE *)&defaultTranslate;
      *((_QWORD *)v8 + 7) = v18;
      v23 = (struct _TRANSLATE *)&defaultTranslate;
      v98 = (struct _TRANSLATE *)&defaultTranslate;
      v97 = (struct _TRANSLATE *)&defaultTranslate;
    }
    v43 = 0;
    v44 = v8 + 21;
    do
    {
      *v44++ = v43++;
    }
    while ( v43 < 0x100 );
    v45 = (_DWORD *)v105;
    if ( !v105 )
    {
      v8[1] |= 1u;
      goto LABEL_30;
    }
    v63 = *(_DWORD *)(v105 + 24);
    if ( (v63 & 0x8000) != 0 )
    {
      if ( (unsigned int)bEqualRGB_In_Palette(v105, v18) )
      {
        v8[1] |= 1u;
        goto LABEL_30;
      }
      if ( v2 && (unsigned int)bEqualRGB_In_Palette(v64, v2) )
      {
        v8[1] |= 1u;
        goto LABEL_30;
      }
      v23 = v97;
      v22 = v98;
    }
    if ( (v63 & 0x800) != 0 )
    {
      if ( v23 == v22 )
      {
        v8[1] |= 1u;
        goto LABEL_30;
      }
      v83 = 0;
      if ( *(_DWORD *)(v18 + 28) )
      {
        do
        {
          v84 = v83++;
          v8[*((unsigned __int8 *)v22 + v84 + 4) + 21] = *((unsigned __int8 *)v23 + v84 + 4);
        }
        while ( v83 < *(_DWORD *)(v18 + 28) );
        v45 = (_DWORD *)v105;
      }
      v81 = v45[6];
      if ( (v81 & 0x1000) != 0 )
      {
        goto LABEL_172;
      }
LABEL_156:
      if ( (v81 & 0x10000) == 0 )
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
      v70 = 1024LL;
      goto LABEL_130;
    }
    if ( v45[7] != 256 )
    {
      memset_0(v8 + 21, 0, 0x400uLL);
      v45 = (_DWORD *)v105;
    }
    v85 = v8 + 21;
    v86 = (char *)(v99 - (struct Gre::Base::SESSION_GLOBALS *)v8);
    v87 = v8 + 267;
    v88 = 10LL;
    while ( 1 )
    {
      *v85 = XEPALOBJ::ulDispatchGFPEFunction(
               (__int64)va1,
               (unsigned int)v45[24],
               *(unsigned int *)&v86[(_QWORD)v85 + 3700]);
      *v87 = XEPALOBJ::ulDispatchGFPEFunction(
               (__int64)va1,
               *(unsigned int *)(v105 + 96),
               *(unsigned int *)((char *)v87 + (_QWORD)v86 + 2756));
      ++v87;
      ++v85;
      if ( !--v88 )
      {
        break;
      }
      v45 = (_DWORD *)v105;
    }
    v9 = 0LL;
    v89 = m;
    if ( (v112 & 0x2000) != 0 )
    {
      v90 = 0;
      if ( *(_DWORD *)(m + 28) )
      {
        do
        {
          v91 = v90;
          v92 = XEPALOBJ::ulDispatchGFPEFunction(
                  (__int64)va1,
                  *(unsigned int *)(v105 + 96),
                  *(unsigned int *)(*(_QWORD *)(v89 + 112) + 4LL * v90++));
          v8[v91 + 21] = v92;
        }
        while ( v90 < *(_DWORD *)(v89 + 28) );
      }
      v8[19] |= 0x2000u;
    }
    else if ( v98 )
    {
      for ( j = 0; j < *(_DWORD *)(v18 + 28); v8[v95 + 21] = v94 )
      {
        v94 = XEPALOBJ::ulDispatchGFPEFunction(
                (__int64)va1,
                *(unsigned int *)(v105 + 96),
                *(unsigned int *)(*(_QWORD *)(v18 + 112) + 4LL * j));
        v95 = *((unsigned __int8 *)v98 + j++ + 4);
      }
    }
    goto LABEL_30;
  }
  v25 = v105;
  if ( (v24 & 0x8000) != 0 )
  {
    if ( !v105 )
    {
      goto LABEL_191;
    }
    v26 = *(_DWORD *)(v105 + 24);
    if ( (v26 & 0x8000) != 0 && *(_DWORD *)(v105 + 28) == 256 && *(_DWORD *)(v2 + 28) == 256 )
    {
      if ( (v26 & 0x100) == 0 )
      {
LABEL_77:
        LODWORD(v50) = *(_DWORD *)(v105 + 28);
        while ( 1 )
        {
          v51 = v50;
          v50 = (unsigned int)(v50 - 1);
          if ( !v51 )
          {
            goto LABEL_71;
          }
          if ( ((*(_DWORD *)(*(_QWORD *)(v105 + 112) + 4 * v50) ^ *(_DWORD *)(*(_QWORD *)(v2 + 112) + 4 * v50)) & 0xFFFFFF) != 0 )
          {
            goto LABEL_80;
          }
        }
      }
      v74 = *(_QWORD *)(v105 + 72);
      if ( v74 )
      {
        LODWORD(v75) = 256;
        do
        {
          v76 = v75;
          v75 = (unsigned int)(v75 - 1);
          if ( !v76 )
          {
            goto LABEL_77;
          }
        }
        while ( *(unsigned __int8 *)(v75 + v74 + 4) == (_DWORD)v75 );
      }
LABEL_80:
      v23 = *(struct _TRANSLATE **)(v18 + 80);
    }
    if ( (*(_DWORD *)(v105 + 24) & 0x800) != 0 && v22 == v23 )
    {
LABEL_191:
      if ( (unsigned int)bEqualRGB_In_Palette(v2, v18) )
      {
LABEL_71:
        v48 = 0;
        v49 = v8 + 21;
        do
        {
          *v49++ = v48++;
        }
        while ( v48 < 0x100 );
        v8[1] |= 1u;
        goto LABEL_30;
      }
      v19 = v96;
      v22 = v98;
    }
  }
  v27 = *(_DWORD *)(v2 + 24);
  if ( (v27 & 0x800) != 0 && !v25 )
  {
    v77 = 0;
    v78 = v8 + 21;
    do
    {
      *v78++ = v77++;
    }
    while ( v77 < 0x100 );
    for ( k = 0;
          k < *(_DWORD *)(v18 + 28);
          v8[*((unsigned __int8 *)v97 + v80 + 4) + 21] = *((unsigned __int8 *)v22 + v80 + 4) )
    {
      v80 = k++;
    }
    v81 = *(_DWORD *)(v2 + 24);
    if ( (v81 & 0x1000) != 0 )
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
      v65 = v109;
      if ( v17 )
      {
        v67 = v110;
        v68 = v110;
        v8[21] = v109;
      }
      else
      {
        NearestIndexFromColorref = ulGetNearestIndexFromColorref(v25, v18, (unsigned int)v109, 1LL);
        v67 = v110;
        v8[21] = NearestIndexFromColorref;
        v68 = ulGetNearestIndexFromColorref(v105, v18, v67, 1LL);
      }
      v8[22] = v68;
      v8[19] |= 0x100u;
      v8[7] = v65;
      v8[8] = v67;
    }
    goto LABEL_30;
  }
  if ( v5 )
  {
    if ( v25 && (*(_DWORD *)(v25 + 24) & 0x2000) != 0 )
    {
      v70 = 4LL * v5;
LABEL_130:
      memset_0(v8 + 21, 0, v70);
      v71 = v111;
      v8[(unsigned int)ulGetNearestIndexFromColorref(v2, v107, (unsigned int)v111, 1LL) + 21] = 1;
      v8[1] |= 4u;
      v8[6] = v71;
      goto LABEL_30;
    }
    if ( v17 )
    {
      v82 = v5;
      do
      {
        --v82;
        v8[v82 + 21] = *(_DWORD *)(v82 * 4 + *(_QWORD *)(v2 + 112));
        --v5;
      }
      while ( v5 );
    }
    else
    {
      v54 = v112;
      if ( !v19 || (v112 & 0x2000) != 0 )
      {
        v18 = v25;
        if ( (v112 & 0x2000) != 0 )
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
      v55 = v54 & 0x2000;
      if ( v96 && !v55 )
      {
        v56 = v98;
        if ( v105 )
        {
          v56 = v97;
        }
        XLATE::vMapNewXlate((XLATE *)v8, v56);
      }
    }
  }
  else if ( v25 && (*(_DWORD *)(v25 + 24) & 0x2000) != 0 )
  {
    v69 = v111;
    v8[21] = ulGetNearestIndexFromColorref(v2, v107, (unsigned int)v111, 1LL);
    v8[1] |= 4u;
    v8[6] = v69;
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
        v52 = *((_QWORD *)v8 + 6);
        if ( v52 )
        {
          if ( *(_DWORD *)(v29 + 28) != *(_DWORD *)(v52 + 28) )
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
        v46 = *(int **)(v29 + 112);
        v35 = *v46;
        v34 = v46[1];
        v36 = v46[2];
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
        v47 = *(int **)(v30 + 112);
        v38 = *v47;
        v32 = v47[1];
        v33 = v47[2];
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
  if ( v100 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", v100);
    CurrentThread = KeGetCurrentThread();
    v40 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentProcess = PsGetCurrentProcess(),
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
    GreReleaseSemaphoreExclusiveInternal(v100);
  }
  return v8;
}
