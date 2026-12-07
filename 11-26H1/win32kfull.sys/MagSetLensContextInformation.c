/*
 * XREFs of MagSetLensContextInformation
 * Callers:
 *     NtUserMagSetContextInformation
 * Callees:
 *     ?MagpFindLensContext@@YAPEAU_MAG_LENS_CONTEXT@@PEAU_MAG_THREAD_CONTEXT@@PEAUtagWND@@@Z
 *     _SetMagnificationInputTransform
 *     ChangeComposableCursor
 *     ChangeCursorSynchronization
 *     DwmAsyncMagnCreate
 *     DwmAsyncMagnDestroy
 *     DwmAsyncMagnSetDesktopColorTransform
 *     DwmAsyncMagnSetDesktopMonitorTransform
 *     DwmAsyncMagnSetDesktopSamplingMode
 *     DwmAsyncMagnSetDesktopTransform
 *     DwmAsyncMagnSetSamplingMode
 *     DwmAsyncMagnSetWindowColorTransform
 *     DwmAsyncMagnSetWindowFilterList
 *     DwmAsyncMagnSetWindowSharedTextures
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagpFindThreadContext
 *     MagpMergeDesktopRenderEntry
 *     MagpRevokeInputTransfrom
 *     MagpSetInputTransformList
 *     memcmp
 *     memset_0
 */

__int64 __fastcall MagSetLensContextInformation(
        _QWORD *a1,
        __int64 a2,
        struct tagWND *a3,
        __int64 a4,
        unsigned int *Buf1,
        unsigned int a6)
{
  __int64 v6; // r15
  unsigned int v7; // edi
  __int64 v8; // rsi
  struct _MAG_THREAD_CONTEXT *ThreadContext; // rax
  __int64 v11; // r8
  int v12; // r9d
  struct _MAG_THREAD_CONTEXT *v13; // r13
  int v15; // r9d
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  struct _MAG_LENS_CONTEXT *v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // r8
  int v22; // r9d
  struct _MAG_LENS_CONTEXT *v23; // rsi
  bool v24; // zf
  __int64 v25; // rdx
  __int64 v26; // rax
  struct _MAG_LENS_CONTEXT *v27; // rcx
  __int64 **v28; // rax
  __int64 v29; // rbx
  void *v30; // rax
  __int64 **v31; // rax
  __int64 v32; // rbx
  void *v33; // rax
  __int64 **v34; // rax
  __int64 v35; // rbx
  void *v36; // rax
  unsigned int v37; // eax
  _DWORD *v38; // rcx
  __int64 v39; // rdi
  __int64 **v40; // rax
  __int64 v41; // rbx
  void *v42; // rax
  unsigned int v43; // eax
  struct _MAG_LENS_CONTEXT *v45; // rax
  int v46; // edx
  __int64 v47; // r8
  struct _MAG_LENS_CONTEXT *v48; // rbx
  double v49; // xmm0_8
  __int64 v50; // rdx
  __int64 v51; // rcx
  struct _MAG_LENS_CONTEXT *v52; // rax
  __int64 **v53; // rax
  int v54; // edi
  __int64 v55; // rbx
  int v56; // esi
  void *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rax
  struct _MAG_LENS_CONTEXT *v60; // rcx
  __int64 **v61; // rax
  int v62; // edi
  __int64 v63; // rbx
  int v64; // esi
  void *v65; // rax
  __int64 **v66; // rax
  int v67; // edi
  __int64 v68; // rbx
  int v69; // esi
  void *v70; // rax
  __int64 v71; // rcx
  int v72; // edx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  int v76; // edx
  __int64 v77; // r8
  __int64 v78; // rcx
  int v79; // edx
  __int64 v80; // r8
  __int64 v81; // rcx
  int v82; // edx
  __int64 v83; // r8
  __int128 v84; // xmm1
  struct _MAG_LENS_CONTEXT *v85; // rax
  __int64 v86; // r8
  struct _MAG_LENS_CONTEXT *v87; // rbx
  __int64 v88; // rdx
  int v89; // ecx
  int v90; // edx
  __int64 v91; // rcx
  __int64 v92; // r8
  _DWORD *v93; // rdi
  __m128i v94; // xmm0
  INT v95; // eax
  __int64 UserSessionState; // rax
  int v97; // edx
  int v98; // ecx
  __int64 v99; // r8
  __int64 v100; // rax
  unsigned int v101; // ecx
  __int128 v102; // xmm0
  struct _MAG_LENS_CONTEXT *v103; // rax
  __int64 v104; // rdx
  __int64 v105; // r12
  __int64 v106; // rcx
  _QWORD *v107; // rax
  int v108; // eax
  __int64 v109; // rdx
  __int64 v110; // r8
  __int64 v111; // r9
  __int64 v112; // rdi
  __int64 **v113; // rax
  __int64 v114; // rbx
  void *v115; // rax
  void *v116; // rcx
  void *v117; // rcx
  __int64 v118; // rax
  __int64 **v119; // rax
  __int64 v120; // rbx
  void *v121; // rax
  __int64 v122; // rax
  __int64 **v123; // rax
  __int64 v124; // rbx
  void *v125; // rax
  int v126; // eax
  __int64 v127; // rdx
  __int64 v128; // rdi
  __int64 **v129; // rax
  __int64 v130; // rbx
  void *v131; // rax
  int v132; // eax
  void *v133; // rcx
  char *v134; // r13
  __int64 *v135; // rax
  char *v136; // rdx
  struct _MAG_LENS_CONTEXT *v137; // rbx
  unsigned int v138; // r8d
  __int64 v139; // r9
  _QWORD *v140; // rcx
  __int64 *v141; // rdi
  __int64 **v142; // rax
  __int64 v143; // r14
  __int64 v144; // rdi
  void *v145; // rax
  void *v146; // rcx
  int v147; // ecx
  unsigned int v148; // eax
  int v149; // ecx
  int v150; // r9d
  int v151; // r9d
  int v152; // r9d
  int v153; // r9d
  __int64 v154; // rdx
  __int64 v155; // r8
  unsigned int v156; // r9d
  __int64 v157; // r10
  __int64 v158; // rax
  unsigned int v159; // ecx
  double *v160; // rax
  unsigned int v161; // esi
  unsigned int v162; // ebx
  unsigned int v163; // r11d
  double *v164; // rcx
  double *v165; // r13
  __int64 **v166; // rax
  int v167; // esi
  __int64 v168; // rdi
  __int64 v169; // rbx
  int v170; // r14d
  void *v171; // rax
  struct _MAG_LENS_CONTEXT *v172; // rax
  __int64 v173; // rdx
  __int64 *v174; // r8
  struct _MAG_LENS_CONTEXT *v175; // rsi
  __int64 **v176; // rcx
  __int64 v177; // rbx
  void *v178; // rax
  int v179; // eax
  __int64 v180; // rdi
  __int64 **v181; // rax
  __int64 v182; // rbx
  void *v183; // rax
  int v184; // ebx
  struct _MAG_LENS_CONTEXT *v185; // rax
  struct _MAG_LENS_CONTEXT *v186; // rsi
  __int64 v187; // rdx
  __int64 v188; // r8
  __int64 v189; // r9
  struct _MAG_LENS_CONTEXT *LensContext; // rbx
  __int64 v191; // r8
  __int64 v192; // rdx
  int v193; // ecx
  __int64 v194; // rax
  __int64 v195; // rcx
  __int64 *v196; // rdi
  __int64 **v197; // rax
  __int64 v198; // r14
  __int64 v199; // rdi
  void *v200; // rax
  void *v201; // rcx
  int v202; // edx
  unsigned int v203; // ecx
  int v204; // edx
  unsigned int v205; // [rsp+30h] [rbp-50h]
  unsigned int v206; // [rsp+30h] [rbp-50h]
  struct _MAG_LENS_CONTEXT *v207; // [rsp+38h] [rbp-48h]
  unsigned int v208; // [rsp+38h] [rbp-48h]
  __int64 v209; // [rsp+40h] [rbp-40h]
  struct _MAG_THREAD_CONTEXT *v210; // [rsp+50h] [rbp-30h] BYREF
  struct tagWND *v211; // [rsp+58h] [rbp-28h]
  __int64 v212; // [rsp+60h] [rbp-20h]

  v6 = 0LL;
  v7 = -1073741811;
  v8 = 0LL;
  ThreadContext = (struct _MAG_THREAD_CONTEXT *)MagpFindThreadContext(a1, a2);
  v210 = ThreadContext;
  v13 = ThreadContext;
  if ( !ThreadContext )
  {
    return 3221225635LL;
  }
  if ( v12 > 6 )
  {
    v150 = v12 - 7;
    if ( !v150 )
    {
      if ( *Buf1 > 6 )
      {
        return v7;
      }
      if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return v7;
      }
      LensContext = MagpFindLensContext(ThreadContext, a3);
      if ( !LensContext )
      {
        return v7;
      }
      if ( (_DWORD)v191 )
      {
        v8 = Win32AllocPoolZInit(24 * v191, 1735226197LL);
        if ( !v8 )
        {
          return (unsigned int)-1073741801;
        }
      }
      v192 = 0LL;
      v193 = *Buf1;
      HIDWORD(v210) = Buf1[1];
      v211 = (struct tagWND *)*((_QWORD *)Buf1 + 1);
      LODWORD(v210) = v193;
      v212 = v8;
      if ( v193 )
      {
        do
        {
          v194 = (unsigned int)v192;
          v192 = (unsigned int)(v192 + 1);
          v195 = 3 * v194;
          *(_OWORD *)(v8 + 8 * v195) = *(_OWORD *)&Buf1[6 * v194 + 4];
          *(_QWORD *)(v8 + 8 * v195 + 16) = *(_QWORD *)&Buf1[6 * v194 + 8];
        }
        while ( (unsigned int)v192 < *Buf1 );
      }
      if ( (*((_DWORD *)LensContext + 4) & 0x20) != 0
        || ((v196 = (__int64 *)*((_QWORD *)LensContext + 3),
             v197 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 8LL),
             v198 = **v197,
             v196)
          ? (v199 = *v196)
          : (v199 = 0LL),
            v200 = (void *)ReferenceDwmApiPort(*v197, v192),
            v7 = DwmAsyncMagnSetWindowSharedTextures(v200, v199, v198, (__int64)&v210),
            (v7 & 0x80000000) == 0) )
      {
        v201 = (void *)*((_QWORD *)LensContext + 32);
        if ( v201 )
        {
          Win32FreePool(v201);
          *((_QWORD *)LensContext + 32) = 0LL;
        }
        v202 = *((_DWORD *)LensContext + 4);
        *((_DWORD *)LensContext + 60) = *Buf1;
        v203 = v202 & 0xFFFFFFEF;
        v204 = v202 | 0x10;
        *((_DWORD *)LensContext + 61) = Buf1[1];
        *((_DWORD *)LensContext + 62) = Buf1[2];
        *((_DWORD *)LensContext + 63) = Buf1[3];
        *((_QWORD *)LensContext + 32) = v8;
        if ( !*Buf1 )
        {
          v204 = v203;
        }
        *((_DWORD *)LensContext + 4) = v204;
        return 0;
      }
      goto LABEL_128;
    }
    v151 = v150 - 2;
    if ( !v151 )
    {
      v184 = *Buf1;
      if ( (*Buf1 & 0xFFFFFFFE) != 0 )
      {
        return v7;
      }
      if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return v7;
      }
      v185 = MagpFindLensContext(ThreadContext, a3);
      v186 = v185;
      if ( !v185 )
      {
        return v7;
      }
      if ( ((*((_DWORD *)v185 + 4) >> 6) & 1) != (v184 & 1) )
      {
        if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
        {
          ChangeCursorSynchronization(v184 & 1, v187, v188, v189);
        }
        else
        {
          ChangeComposableCursor(v184 & 1, v187, v188, v189);
        }
        *((_DWORD *)v186 + 4) ^= ((unsigned __int8)*((_DWORD *)v186 + 4) ^ (unsigned __int8)((_BYTE)v184 << 6)) & 0x40;
      }
      return 0;
    }
    v152 = v151 - 1;
    if ( v152 )
    {
      v153 = v152 - 2;
      if ( !v153 )
      {
        if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
        {
          v209 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL);
          if ( a3 == (struct tagWND *)-1LL )
          {
            if ( Buf1 )
            {
              if ( a6 >= 8 )
              {
                v208 = *Buf1;
                if ( a6 >= 40 * (unsigned __int64)*Buf1 + 8
                  && MagpFindLensContext(v13, (struct tagWND *)0xFFFFFFFFFFFFFFFFLL)
                  && v155 )
                {
                  v158 = *(_QWORD *)(v155 + 248);
                  if ( v158 && v158 != v157 || *(_QWORD *)(v155 + 232) )
                  {
                    return (unsigned int)-1073741790;
                  }
                  else
                  {
                    v7 = 0;
                    v159 = 0;
                    if ( v156 )
                    {
                      v160 = (double *)(Buf1 + 4);
                      while ( *((_QWORD *)v160 - 1) && *v160 == v160[1] )
                      {
                        ++v159;
                        v160 += 5;
                        if ( v159 >= v156 )
                        {
                          goto LABEL_159;
                        }
                      }
                      return (unsigned int)-1073741811;
                    }
                    else
                    {
LABEL_159:
                      v161 = *(_DWORD *)(v155 + 256);
                      v162 = v161;
                      v163 = 0;
                      if ( v156 )
                      {
                        v164 = (double *)(Buf1 + 4);
                        do
                        {
                          if ( *v164 != 1.0 || (int)v164[2] || (int)v164[3] )
                          {
                            v154 = 0LL;
                            if ( !v161 )
                            {
                              goto LABEL_168;
                            }
                            while ( *(_QWORD *)(v155 + 24 * ((unsigned int)v154 + 11LL)) != *((_QWORD *)v164 - 1) )
                            {
                              v154 = (unsigned int)(v154 + 1);
                              if ( (unsigned int)v154 >= v161 )
                              {
                                v154 = 0LL;
LABEL_168:
                                while ( (unsigned int)v154 < v163 )
                                {
                                  if ( (*(double *)&Buf1[10 * (unsigned int)v154 + 4] != 1.0
                                     || (int)*(double *)&Buf1[10 * (unsigned int)v154 + 8]
                                     || (int)*(double *)&Buf1[10 * (unsigned int)v154 + 10])
                                    && *(_QWORD *)&Buf1[10 * (unsigned int)v154 + 2] == *((_QWORD *)v164 - 1) )
                                  {
                                    goto LABEL_176;
                                  }
                                  v154 = (unsigned int)(v154 + 1);
                                }
                                ++v162;
                                break;
                              }
                            }
                          }
LABEL_176:
                          ++v163;
                          v164 += 5;
                        }
                        while ( v163 < v156 );
                      }
                      if ( v162 <= 0x40 )
                      {
                        v206 = 0;
                        if ( v156 )
                        {
                          v165 = (double *)(Buf1 + 8);
                          do
                          {
                            v166 = *(__int64 ***)(v155 + 8);
                            v167 = (int)v165[1];
                            v168 = *((_QWORD *)v165 - 3);
                            v169 = **v166;
                            v170 = (int)*v165;
                            v171 = (void *)ReferenceDwmApiPort(*v166, v154);
                            v7 = DwmAsyncMagnSetDesktopMonitorTransform(
                                   v171,
                                   v169,
                                   v168,
                                   (__int64 *)&Buf1[8 * v206 + 4 + 2 * v206],
                                   v170,
                                   v167);
                            if ( (v7 & 0x80000000) != 0 )
                            {
                              break;
                            }
                            v7 = MagpMergeDesktopRenderEntry(
                                   v209,
                                   *((_QWORD *)v165 - 3),
                                   *(v165 - 2),
                                   (int)*v165,
                                   (int)v165[1]);
                            if ( (v7 & 0x80000000) != 0 )
                            {
                              break;
                            }
                            v165 += 5;
                            v155 = v209;
                            ++v206;
                          }
                          while ( v206 < v208 );
                          v13 = v210;
                          v155 = v209;
                        }
                        if ( *(_DWORD *)(v155 + 256) )
                        {
                          v6 = *((_QWORD *)v13 + 2);
                        }
                        *(_QWORD *)(v155 + 248) = v6;
                      }
                      else
                      {
                        return (unsigned int)-1073741306;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        return v7;
      }
      if ( v153 != 1 || !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        return v7;
      }
      return (unsigned int)MagpSetInputTransformList(Buf1);
    }
    if ( !a3 )
    {
      return v7;
    }
    v172 = MagpFindLensContext(ThreadContext, a3);
    v175 = v172;
    if ( !v172 )
    {
      return v7;
    }
    if ( a3 == (struct tagWND *)-1LL )
    {
      v176 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 8LL);
      v177 = **v176;
      v178 = (void *)ReferenceDwmApiPort(v176, *v176);
      v179 = DwmAsyncMagnSetDesktopSamplingMode(v178, v177, (int *)Buf1);
    }
    else
    {
      if ( (*((_DWORD *)v172 + 4) & 0x20) != 0 )
      {
        goto LABEL_195;
      }
      v180 = *v174;
      v181 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 8LL);
      v182 = **v181;
      v183 = (void *)ReferenceDwmApiPort(*v181, v173);
      v179 = DwmAsyncMagnSetSamplingMode(v183, v180, v182, (int *)Buf1);
    }
    v7 = v179;
    if ( v179 < 0 )
    {
      return v7;
    }
LABEL_195:
    *((_DWORD *)v175 + 66) = *Buf1;
    return 0;
  }
  if ( v12 == 6 )
  {
    v205 = *Buf1 + Buf1[1];
    if ( v205 > 0x19 )
    {
      return v7;
    }
    if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return v7;
    }
    v137 = MagpFindLensContext(ThreadContext, a3);
    if ( !v137 )
    {
      return v7;
    }
    if ( v138 )
    {
      v8 = Win32AllocPoolZInit(8LL * v138, 1735226197LL);
      if ( !v8 )
      {
        return (unsigned int)-1073741801;
      }
      v138 = v205;
    }
    v210 = *(struct _MAG_THREAD_CONTEXT **)Buf1;
    v211 = (struct tagWND *)v8;
    if ( v138 )
    {
      v139 = v138;
      v136 = (char *)Buf1 - v8;
      v140 = (_QWORD *)v8;
      do
      {
        *v140 = *(_QWORD *)((char *)v140 + (_QWORD)v136 + 8);
        ++v140;
        --v139;
      }
      while ( v139 );
    }
    if ( (*((_DWORD *)v137 + 4) & 0x20) != 0
      || ((v141 = (__int64 *)*((_QWORD *)v137 + 3),
           v142 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 8LL),
           v143 = **v142,
           v141)
        ? (v144 = *v141)
        : (v144 = 0LL),
          v145 = (void *)ReferenceDwmApiPort(*v142, v136),
          v7 = DwmAsyncMagnSetWindowFilterList(v145, v144, v143, (int *)&v210),
          (v7 & 0x80000000) == 0) )
    {
      v146 = (void *)*((_QWORD *)v137 + 29);
      if ( v146 )
      {
        Win32FreePool(v146);
        *((_QWORD *)v137 + 29) = 0LL;
      }
      v147 = *((_DWORD *)v137 + 4);
      *((_DWORD *)v137 + 56) = *Buf1;
      *((_DWORD *)v137 + 57) = Buf1[1];
      v148 = v147 & 0xFFFFFFF7;
      *((_QWORD *)v137 + 29) = v8;
      v149 = v147 | 8;
      if ( !v205 )
      {
        v149 = v148;
      }
      *((_DWORD *)v137 + 4) = v149;
      return 0;
    }
LABEL_128:
    if ( !v8 )
    {
      return v7;
    }
    v133 = (void *)v8;
LABEL_130:
    Win32FreePool(v133);
    return v7;
  }
  if ( !v12 )
  {
    if ( !a3 || MagpFindLensContext(ThreadContext, a3) )
    {
      return v7;
    }
    v105 = Win32AllocPoolZInit(272LL, 1735226197LL);
    if ( v105 )
    {
      if ( a3 != (struct tagWND *)-1LL )
      {
        v128 = *(_QWORD *)a3;
        LOBYTE(v8) = (*(_DWORD *)(*((_QWORD *)a3 + 5) + 288LL) & 0xF) != 0;
        v129 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 8LL);
        v130 = **v129;
        v131 = (void *)ReferenceDwmApiPort(*v129, v127);
        v132 = DwmAsyncMagnCreate(v131, v128, v130, v8);
        v7 = v132;
        if ( v132 != -1073741823 && v132 < 0 )
        {
          goto LABEL_106;
        }
      }
      memset_0((void *)(v105 + 16), 0, 0x100uLL);
      *(_QWORD *)(v105 + 40) = 0x3FF0000000000000LL;
      *(_QWORD *)(v105 + 48) = 0x3FF0000000000000LL;
      if ( a3 == (struct tagWND *)-1LL )
      {
        *(_QWORD *)(v105 + 24) = -1LL;
      }
      else
      {
        v210 = (struct _MAG_THREAD_CONTEXT *)(v105 + 24);
        v211 = a3;
        HMAssignmentLock((__int64)&v210, 0LL);
      }
      v134 = (char *)v13 + 40;
      *(_DWORD *)(v105 + 264) = 0;
      v135 = (__int64 *)*((_QWORD *)v134 + 1);
      if ( (char *)*v135 == v134 )
      {
        *(_QWORD *)v105 = v134;
        *(_QWORD *)(v105 + 8) = v135;
        *v135 = v105;
        *((_QWORD *)v134 + 1) = v105;
        return 0;
      }
      goto LABEL_111;
    }
    return (unsigned int)-1073741801;
  }
  v15 = v12 - 1;
  if ( !v15 )
  {
    MagpRevokeInputTransfrom();
    if ( !a3 )
    {
      return v7;
    }
    v103 = MagpFindLensContext(v13, a3);
    v105 = (__int64)v103;
    if ( !v103 )
    {
      return v7;
    }
    v106 = *(_QWORD *)v103;
    if ( *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)v103 + 8LL) == v103 )
    {
      v107 = (_QWORD *)*((_QWORD *)v103 + 1);
      if ( *v107 == v105 )
      {
        *v107 = v106;
        *(_QWORD *)(v106 + 8) = v107;
        if ( a3 == (struct tagWND *)-1LL )
        {
          v118 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL);
          if ( *(_QWORD *)(v118 + 240) == v105 )
          {
            v119 = *(__int64 ***)(v118 + 8);
            v120 = **v119;
            v121 = (void *)ReferenceDwmApiPort(*v119, v104);
            v7 = DwmAsyncMagnSetDesktopColorTransform(v121, v120, &xmmword_14036C6C0);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 240LL) = 0LL;
          }
          else
          {
            v7 = 0;
          }
          v122 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL);
          if ( *(_QWORD *)(v122 + 232) == v105 )
          {
            v123 = *(__int64 ***)(v122 + 8);
            v124 = **v123;
            v125 = (void *)ReferenceDwmApiPort(*v123, v104);
            v126 = DwmAsyncMagnSetDesktopTransform(v125, v124, (__int64 *)&unk_14036C6B0, 0, 0);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 232LL) = 0LL;
          }
          else
          {
            v126 = 0;
          }
          if ( (v7 & 0x80000000) != 0 )
          {
            goto LABEL_106;
          }
          if ( v126 < 0 )
          {
            v7 = v126;
            goto LABEL_106;
          }
        }
        else
        {
          v108 = *(_DWORD *)(v105 + 16);
          if ( (v108 & 0x40) != 0 )
          {
            if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
            {
              ChangeCursorSynchronization(0LL, v109, v110, v111);
            }
            else
            {
              ChangeComposableCursor(0LL, v109, v110, v111);
            }
            *(_DWORD *)(v105 + 16) &= ~0x40u;
            v108 = *(_DWORD *)(v105 + 16);
          }
          if ( (v108 & 0x20) != 0 )
          {
            v7 = 0;
          }
          else
          {
            v112 = *(_QWORD *)a3;
            v113 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 8LL);
            v114 = **v113;
            v115 = (void *)ReferenceDwmApiPort(*v113, v104);
            v7 = DwmAsyncMagnDestroy(v115, v112, v114);
          }
          HMAssignmentUnlock(v105 + 24);
          v116 = *(void **)(v105 + 232);
          if ( v116 )
          {
            Win32FreePool(v116);
          }
          v117 = *(void **)(v105 + 256);
          if ( v117 )
          {
            Win32FreePool(v117);
          }
          if ( (v7 & 0x80000000) != 0 )
          {
            goto LABEL_106;
          }
        }
        v7 = 0;
LABEL_106:
        v133 = (void *)v105;
        goto LABEL_130;
      }
    }
LABEL_111:
    __fastfail(3u);
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return v7;
    }
    v85 = MagpFindLensContext(ThreadContext, a3);
    v87 = v85;
    if ( !v85 )
    {
      return v7;
    }
    v88 = *(_QWORD *)(*((_QWORD *)v85 + 3) + 40LL);
    v89 = *(_DWORD *)(v88 + 288);
    if ( (v89 & 0xF) != 0
      || (v91 = *(_QWORD *)(W32GetUserSessionState(v89, v88, v86) + 21040), *(_WORD *)(v91 + 6998) <= 0x60u) )
    {
      v101 = *Buf1;
      v93 = (_DWORD *)((char *)v87 + 16);
      if ( (*((_DWORD *)v87 + 4) & 2) == 0 )
      {
        *((_DWORD *)v87 + 8) = -v101;
        v95 = Buf1[1];
        goto LABEL_70;
      }
      v94 = _mm_cvtsi32_si128(v101);
    }
    else
    {
      v93 = (_DWORD *)((char *)v87 + 16);
      if ( (*((_DWORD *)v87 + 4) & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v91, v90, v92);
        *((_DWORD *)v87 + 8) = -EngMulDiv(
                                  *Buf1,
                                  *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6998LL),
                                  96);
        v100 = W32GetUserSessionState(v98, v97, v99);
        v95 = EngMulDiv(Buf1[1], *(unsigned __int16 *)(*(_QWORD *)(v100 + 21040) + 6998LL), 96);
        goto LABEL_70;
      }
      v94 = _mm_cvtsi32_si128(*Buf1);
    }
    *((_DWORD *)v87 + 8) = -(int)(_mm_cvtepi32_pd(v94).m128d_f64[0] * *((double *)v87 + 11));
    v95 = (int)((double)(int)Buf1[1] * *((double *)v87 + 12));
LABEL_70:
    *((_DWORD *)v87 + 9) = -v95;
    v102 = *(_OWORD *)Buf1;
    *v93 |= 1u;
    *(_OWORD *)((char *)v87 + 72) = v102;
    return 0;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( !a3 )
    {
      return v7;
    }
    v45 = MagpFindLensContext(ThreadContext, a3);
    v207 = v45;
    v48 = v45;
    if ( !v45 )
    {
      return v7;
    }
    v49 = *(double *)Buf1;
    if ( a3 != (struct tagWND *)-1LL )
    {
      *((double *)v45 + 5) = v49;
      *((_QWORD *)v45 + 6) = *((_QWORD *)Buf1 + 1);
      *((_QWORD *)v45 + 7) = *((_QWORD *)Buf1 + 2);
      *((_QWORD *)v45 + 8) = *((_QWORD *)Buf1 + 3);
      v71 = *(_QWORD *)(*((_QWORD *)v45 + 3) + 40LL);
      if ( (*(_DWORD *)(v71 + 288) & 0xF) == 0 )
      {
        v73 = *(_QWORD *)(W32GetUserSessionState(v71, v46, v47) + 21040);
        if ( *(_WORD *)(v73 + 6998) > 0x60u )
        {
          v75 = *(_QWORD *)(W32GetUserSessionState(v73, v72, v74) + 21040);
          *((double *)v48 + 7) = (double)*(unsigned __int16 *)(v75 + 6998) * *((double *)v48 + 7) / 96.0;
          v78 = *(_QWORD *)(W32GetUserSessionState(v75, v76, v77) + 21040);
          *((double *)v48 + 8) = (double)*(unsigned __int16 *)(v78 + 6998) * *((double *)v48 + 8) / 96.0;
          v81 = *(_QWORD *)(W32GetUserSessionState(v78, v79, v80) + 21040);
          *((double *)v48 + 5) = *(double *)Buf1 * 96.0 / (double)*(unsigned __int16 *)(v81 + 6998);
          *((double *)v48 + 6) = *((double *)Buf1 + 1)
                               * 96.0
                               / (double)*(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v81, v82, v83) + 21040)
                                                             + 6998LL);
        }
      }
      goto LABEL_58;
    }
    if ( v49 != *((double *)Buf1 + 1) )
    {
      return v7;
    }
    if ( !memcmp(Buf1, &xmmword_1403635A0, 0x20uLL) )
    {
      v51 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL);
      v52 = *(struct _MAG_LENS_CONTEXT **)(v51 + 232);
      if ( !v52 )
      {
        v7 = 0;
        goto LABEL_53;
      }
      if ( v48 != v52 )
      {
        return v7;
      }
      v53 = *(__int64 ***)(v51 + 8);
      v54 = (int)*((double *)Buf1 + 3);
      v55 = **v53;
      v56 = (int)*((double *)Buf1 + 2);
      v57 = (void *)ReferenceDwmApiPort(*v53, v50);
      v7 = DwmAsyncMagnSetDesktopTransform(v57, v55, (__int64 *)Buf1, v56, v54);
      if ( (v7 & 0x80000000) != 0 )
      {
        return v7;
      }
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 232LL) = 0LL;
    }
    else
    {
      if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v8) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 256LL) != 0;
      }
      v59 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL);
      v60 = *(struct _MAG_LENS_CONTEXT **)(v59 + 232);
      if ( !v60 )
      {
        if ( (_BYTE)v8 )
        {
          return v7;
        }
        v61 = *(__int64 ***)(v59 + 8);
        v62 = (int)*((double *)Buf1 + 3);
        v63 = **v61;
        v64 = (int)*((double *)Buf1 + 2);
        v65 = (void *)ReferenceDwmApiPort(*v61, v58);
        v7 = DwmAsyncMagnSetDesktopTransform(v65, v63, (__int64 *)Buf1, v64, v62);
        if ( (v7 & 0x80000000) != 0 )
        {
          return v7;
        }
        v48 = v207;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 232LL) = v207;
LABEL_53:
        if ( (v7 & 0x80000000) != 0 )
        {
          return v7;
        }
LABEL_58:
        *(_OWORD *)((char *)v48 + 88) = *(_OWORD *)Buf1;
        v84 = *((_OWORD *)Buf1 + 1);
        *((_DWORD *)v48 + 4) |= 2u;
        *(_OWORD *)((char *)v48 + 104) = v84;
        return 0;
      }
      if ( v48 != v60 )
      {
        return v7;
      }
      v66 = *(__int64 ***)(v59 + 8);
      v67 = (int)*((double *)Buf1 + 3);
      v68 = **v66;
      v69 = (int)*((double *)Buf1 + 2);
      v70 = (void *)ReferenceDwmApiPort(*v66, v58);
      v7 = DwmAsyncMagnSetDesktopTransform(v70, v68, (__int64 *)Buf1, v69, v67);
    }
    v48 = v207;
    goto LABEL_53;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    if ( Buf1[8] != 3 )
    {
      return (unsigned int)SetMagnificationInputTransform((const struct tagRECT *)Buf1) == 0 ? 0xC0000001 : 0;
    }
    return (unsigned int)MagpRevokeInputTransfrom();
  }
  if ( v18 != 1 )
  {
    return v7;
  }
  if ( !a3 )
  {
    return v7;
  }
  v19 = MagpFindLensContext(ThreadContext, a3);
  v23 = v19;
  if ( !v19 )
  {
    return v7;
  }
  if ( a3 != (struct tagWND *)-1LL )
  {
    v38 = (_DWORD *)((char *)v19 + 16);
    if ( (*((_DWORD *)v19 + 4) & 0x20) != 0 )
    {
LABEL_29:
      *(_OWORD *)((char *)v23 + 120) = *(_OWORD *)Buf1;
      *(_OWORD *)((char *)v23 + 136) = *((_OWORD *)Buf1 + 1);
      *(_OWORD *)((char *)v23 + 152) = *((_OWORD *)Buf1 + 2);
      *(_OWORD *)((char *)v23 + 168) = *((_OWORD *)Buf1 + 3);
      *(_OWORD *)((char *)v23 + 184) = *((_OWORD *)Buf1 + 4);
      *(_OWORD *)((char *)v23 + 200) = *((_OWORD *)Buf1 + 5);
      v43 = Buf1[24];
      *v38 |= 4u;
      *((_DWORD *)v23 + 54) = v43;
      return 0;
    }
    v39 = *v21;
    v40 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 8LL);
    v41 = **v40;
    v42 = (void *)ReferenceDwmApiPort(*v40, v20);
    v37 = DwmAsyncMagnSetWindowColorTransform(v42, v39, v41, (__int128 *)Buf1);
LABEL_27:
    v7 = v37;
    goto LABEL_28;
  }
  v24 = memcmp(Buf1, &xmmword_14036C6C0, (unsigned int)(v22 + 99)) != 0;
  v26 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL);
  v27 = *(struct _MAG_LENS_CONTEXT **)(v26 + 240);
  if ( v24 )
  {
    if ( !v27 )
    {
      v31 = *(__int64 ***)(v26 + 8);
      v32 = **v31;
      v33 = (void *)ReferenceDwmApiPort(*v31, v25);
      v7 = DwmAsyncMagnSetDesktopColorTransform(v33, v32, (__int128 *)Buf1);
      if ( (v7 & 0x80000000) != 0 )
      {
        return v7;
      }
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 240LL) = v23;
      goto LABEL_28;
    }
    if ( v27 != v23 )
    {
      return v7;
    }
    v34 = *(__int64 ***)(v26 + 8);
    v35 = **v34;
    v36 = (void *)ReferenceDwmApiPort(*v34, v25);
    v37 = DwmAsyncMagnSetDesktopColorTransform(v36, v35, (__int128 *)Buf1);
    goto LABEL_27;
  }
  if ( v27 )
  {
    if ( v27 != v23 )
    {
      return v7;
    }
    v28 = *(__int64 ***)(v26 + 8);
    v29 = **v28;
    v30 = (void *)ReferenceDwmApiPort(*v28, v25);
    v7 = DwmAsyncMagnSetDesktopColorTransform(v30, v29, (__int128 *)Buf1);
    if ( (v7 & 0x80000000) != 0 )
    {
      return v7;
    }
    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 488LL) + 240LL) = 0LL;
  }
  else
  {
    v7 = 0;
  }
LABEL_28:
  v38 = (_DWORD *)((char *)v23 + 16);
  if ( (v7 & 0x80000000) == 0 )
  {
    goto LABEL_29;
  }
  return v7;
}
