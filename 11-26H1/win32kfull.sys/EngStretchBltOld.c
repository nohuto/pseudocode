/*
 * XREFs of ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 * Callers:
 *     EngStretchBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ??YERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 *     ?StretchDIBDirect@stretch@@YAHPEAXJKKPEAU_RECTL@@0JKK111K@Z
 *     ?vInitBuffer@stretch@@YAXPEAU_XRUNLEN@1@PEAU_RECTL@@K@Z
 *     ?vInitStrDDA@stretch@@YAXPEAU_STRDDA@1@PEAU_RECTL@@11@Z
 *     ?vStrMirror01@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror04@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror08@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror16@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror24@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror32@stretch@@YAXPEAVSURFACE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngHTBlt
 *     PALLOCNOZ
 */

__int64 __fastcall EngStretchBltOld(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct tagCOLORADJUSTMENT *a6,
        struct _POINTL *a7,
        struct _RECTL *a8,
        struct _RECTL *a9,
        struct _POINTL *a10,
        unsigned int a11,
        int *a12)
{
  struct _SURFOBJ *v13; // r10
  struct _SURFOBJ *v14; // r11
  struct _RECTL *v15; // r12
  struct tagCOLORADJUSTMENT *v16; // r8
  PVOID *p_pvScan0; // rdx
  __int64 v18; // r15
  __int64 p_lDelta; // rax
  int v20; // ecx
  unsigned int v21; // r14d
  int v22; // eax
  BOOL (__stdcall **v23)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rdi
  __int64 v24; // rbx
  int v25; // eax
  __int64 v26; // rdx
  unsigned int v27; // ecx
  int v28; // eax
  int v29; // r11d
  LONG top; // eax
  LONG bottom; // r8d
  LONG v32; // r10d
  LONG left; // eax
  LONG right; // edx
  LONG v35; // r9d
  int v36; // eax
  int v37; // edx
  struct _SURFOBJ *v38; // rax
  LONG v39; // ecx
  LONG v40; // eax
  PVOID *v41; // r13
  LONG v42; // r9d
  int v43; // ecx
  LONG v44; // r8d
  LONG v45; // edx
  LONG v46; // edx
  SURFOBJ *v47; // rax
  int v48; // eax
  BOOL (__stdcall *v49)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  int v50; // eax
  Gre::Base *v51; // rcx
  struct Gre::Base::SESSION_GLOBALS *v52; // r9
  BOOL (__stdcall *v53)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r13
  int v54; // eax
  unsigned __int64 v55; // r8
  int v56; // eax
  BOOL (__stdcall *v57)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  unsigned __int64 v58; // r9
  stretch *v59; // r8
  int v60; // eax
  int v61; // ecx
  __int64 v62; // rcx
  __int64 v63; // rcx
  struct _RECTL *v64; // rbx
  int v65; // ecx
  int v66; // edx
  int v67; // ecx
  XCLIPOBJ *v68; // rdi
  int v69; // eax
  struct _RECTL *v70; // rcx
  LONG v71; // eax
  LONG v72; // ecx
  LONG v73; // edx
  LONG v74; // r8d
  LONG v75; // eax
  LONG v76; // r8d
  LONG v77; // ecx
  unsigned int v78; // eax
  unsigned int v79; // ecx
  struct _RECTL *v80; // rax
  struct _RECTL *v81; // rcx
  struct _RECTL *v82; // rdx
  unsigned int v83; // r8d
  unsigned int v84; // eax
  __int64 v85; // rcx
  _DWORD *v86; // rbx
  struct _SURFOBJ *v87; // r11
  struct _SURFOBJ *v88; // r12
  int v89; // r10d
  __int64 v90; // r8
  unsigned int v91; // r8d
  struct _RECTL *v92; // r15
  LONG v93; // r8d
  int i; // r9d
  int v95; // edx
  __int64 v96; // rax
  PVOID *v97; // rbx
  XCLIPOBJ *v99; // r15
  __int64 v100; // r9
  PVOID pvBits; // [rsp+20h] [rbp-3D8h]
  void *v102; // [rsp+30h] [rbp-3C8h]
  __int64 v103; // [rsp+38h] [rbp-3C0h]
  __int64 v104; // [rsp+40h] [rbp-3B8h]
  __int64 v105; // [rsp+48h] [rbp-3B0h]
  struct _RECTL *v106; // [rsp+60h] [rbp-398h]
  unsigned int v107; // [rsp+70h] [rbp-388h]
  LONG v108; // [rsp+70h] [rbp-388h]
  int v109; // [rsp+74h] [rbp-384h]
  int v110; // [rsp+74h] [rbp-384h]
  int v111; // [rsp+78h] [rbp-380h]
  int v112; // [rsp+7Ch] [rbp-37Ch]
  unsigned int v113; // [rsp+7Ch] [rbp-37Ch]
  LONG v114; // [rsp+80h] [rbp-378h]
  struct _RECTL *v115; // [rsp+80h] [rbp-378h]
  int v116; // [rsp+80h] [rbp-378h]
  __int64 v117; // [rsp+88h] [rbp-370h] BYREF
  __int64 v118; // [rsp+90h] [rbp-368h] BYREF
  BOOL (__stdcall *v119)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+98h] [rbp-360h]
  SIZEL sizl; // [rsp+A0h] [rbp-358h]
  struct _SURFOBJ *v121; // [rsp+A8h] [rbp-350h]
  PVOID *v122; // [rsp+B0h] [rbp-348h] BYREF
  unsigned __int64 v123; // [rsp+B8h] [rbp-340h]
  struct _SURFOBJ *v124; // [rsp+C0h] [rbp-338h]
  struct _RECTL *v125; // [rsp+C8h] [rbp-330h]
  unsigned __int64 v126; // [rsp+D0h] [rbp-328h]
  struct REGION *v127; // [rsp+D8h] [rbp-320h] BYREF
  XCLIPOBJ *v128; // [rsp+E0h] [rbp-318h]
  struct _SURFOBJ *v129; // [rsp+E8h] [rbp-310h]
  PVOID *v130; // [rsp+F0h] [rbp-308h] BYREF
  char v131; // [rsp+F8h] [rbp-300h]
  int v132; // [rsp+FCh] [rbp-2FCh]
  stretch *v133; // [rsp+100h] [rbp-2F8h] BYREF
  char v134; // [rsp+108h] [rbp-2F0h]
  int v135; // [rsp+10Ch] [rbp-2ECh]
  PVOID *v136; // [rsp+110h] [rbp-2E8h]
  HSURF hsurf; // [rsp+118h] [rbp-2E0h] BYREF
  int v138; // [rsp+120h] [rbp-2D8h]
  struct tagCOLORADJUSTMENT *v139; // [rsp+128h] [rbp-2D0h]
  char *v140; // [rsp+130h] [rbp-2C8h] BYREF
  int v141; // [rsp+138h] [rbp-2C0h]
  Gre::Base *v142; // [rsp+140h] [rbp-2B8h]
  void (**v143)(struct stretch::_STRRUN *, struct stretch::_XRUNLEN *, struct SURFACE *, struct _CLIPOBJ *); // [rsp+148h] [rbp-2B0h]
  __int64 v144; // [rsp+150h] [rbp-2A8h] BYREF
  char v145; // [rsp+158h] [rbp-2A0h]
  int v146; // [rsp+15Ch] [rbp-29Ch]
  BOOL (__stdcall **v147)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+160h] [rbp-298h]
  __int64 v148; // [rsp+168h] [rbp-290h]
  _DWORD *v149; // [rsp+170h] [rbp-288h]
  struct _CLIPOBJ *v150; // [rsp+178h] [rbp-280h]
  _DWORD v151[4]; // [rsp+180h] [rbp-278h] BYREF
  __int64 v152; // [rsp+190h] [rbp-268h]
  int v153; // [rsp+198h] [rbp-260h]
  int v154; // [rsp+19Ch] [rbp-25Ch]
  _DWORD v155[4]; // [rsp+1A0h] [rbp-258h] BYREF
  __int64 v156; // [rsp+1B0h] [rbp-248h]
  int v157; // [rsp+1B8h] [rbp-240h]
  int v158; // [rsp+1BCh] [rbp-23Ch]
  BOOL (__stdcall **v159)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+1C0h] [rbp-238h]
  struct _RECTL v160; // [rsp+1C8h] [rbp-230h] BYREF
  __int128 v161; // [rsp+1D8h] [rbp-220h] BYREF
  struct _RECTL v162; // [rsp+1E8h] [rbp-210h] BYREF
  struct _RECTL v163; // [rsp+1F8h] [rbp-200h] BYREF
  int v164; // [rsp+208h] [rbp-1F0h]
  __m128i v165; // [rsp+210h] [rbp-1E8h] BYREF
  struct _RECTL v166; // [rsp+220h] [rbp-1D8h] BYREF
  struct _RECTL v167; // [rsp+230h] [rbp-1C8h] BYREF
  __int128 v168; // [rsp+240h] [rbp-1B8h] BYREF
  __int128 v169; // [rsp+250h] [rbp-1A8h] BYREF
  struct _RECTL v170; // [rsp+260h] [rbp-198h] BYREF
  _BYTE v171[160]; // [rsp+270h] [rbp-188h] BYREF
  _BYTE v172[4]; // [rsp+310h] [rbp-E8h] BYREF
  char v173[156]; // [rsp+314h] [rbp-E4h] BYREF

  v128 = (XCLIPOBJ *)a4;
  v124 = a3;
  v13 = a2;
  v121 = a2;
  v14 = a1;
  v129 = a1;
  v126 = (unsigned __int64)a5;
  v142 = (Gre::Base *)a10;
  v125 = a8;
  v15 = a9;
  v150 = a4;
  v16 = a6;
  v139 = a6;
  v107 = a11;
  v143 = (void (**)(struct stretch::_STRRUN *, struct stretch::_XRUNLEN *, struct SURFACE *, struct _CLIPOBJ *))a12;
  if ( a11 - 1 <= 3 )
  {
    p_pvScan0 = &a1[-1].pvScan0;
    if ( !a1 )
    {
      p_pvScan0 = 0LL;
    }
    v122 = p_pvScan0;
    v18 = (__int64)&v13[-1].pvScan0;
    if ( !v13 )
    {
      v18 = 0LL;
    }
    if ( a3 )
    {
      v136 = &a3[-1].pvScan0;
      p_lDelta = (__int64)&a3->lDelta;
      v148 = (__int64)&a3->pvScan0;
    }
    else
    {
      v136 = 0LL;
      p_lDelta = 88LL;
      v148 = 80LL;
    }
    v149 = (_DWORD *)p_lDelta;
    *(_QWORD *)&v167.left = p_lDelta;
    if ( p_pvScan0 )
    {
      if ( v18 )
      {
        v140 = (char *)(p_pvScan0 + 3);
        v20 = *((_DWORD *)p_pvScan0 + 24);
        if ( v20 != 7 )
        {
          v21 = 1;
          if ( (unsigned int)(v20 - 8) > 1 )
          {
            v22 = *(_DWORD *)(v18 + 96);
            if ( v22 != 9 && v20 != 10 && v22 != 10 )
            {
              if ( a9->left == a9->right || a9->top == a9->bottom || a8->left == a8->right || a8->top == a8->bottom )
              {
                return v21;
              }
              v23 = (BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))p_pvScan0[6];
              v159 = v23;
              v147 = v23;
              v24 = *(_QWORD *)(v18 + 48);
              v144 = 0LL;
              v145 = 0;
              v146 = 0;
              v170 = *a9;
              if ( v13->iType == 1 && v24 && (*(_DWORD *)(v24 + 40) & 0x20000) != 0 )
              {
                if ( !(unsigned int)MulCopyDeviceToDIB(v13, (struct SURFMEM *)&v144, &v170) )
                {
LABEL_223:
                  v21 = 0;
                  goto LABEL_203;
                }
                if ( !v144 )
                {
                  goto LABEL_203;
                }
                v15 = &v170;
                v13 = (struct _SURFOBJ *)((v144 + 24) & -(__int64)(v144 != 0));
                v121 = v13;
                v18 = (unsigned __int64)&v13[-1].pvScan0 & -(__int64)(v13 != 0LL);
                v24 = *(_QWORD *)(v18 + 0x30);
                v14 = v129;
                a4 = (struct _CLIPOBJ *)v128;
                v16 = v139;
              }
              if ( !v126 || (v25 = 1, (*(_DWORD *)(v126 + 4) & 8) == 0) )
              {
                v25 = 0;
              }
              v109 = v25;
              v141 = v25;
              if ( v25 )
              {
                if ( v13->iType )
                {
                  goto LABEL_223;
                }
                if ( v14->iType != 1 )
                {
                  goto LABEL_223;
                }
                v26 = (__int64)v124;
                if ( v124 )
                {
                  goto LABEL_223;
                }
              }
              else
              {
                v26 = (__int64)v124;
              }
              v27 = a11;
              if ( a11 == 4 )
              {
                if ( v25 )
                {
                  goto LABEL_223;
                }
                v28 = EngHTBlt(
                        v14,
                        v13,
                        v26,
                        a4,
                        (struct XLATE *)v126,
                        v16,
                        (Gre::Base *)a7,
                        (Gre::Base *)a8,
                        (POINTL)v15,
                        v142,
                        0,
                        0LL);
                if ( v28 == -1 )
                {
                  goto LABEL_223;
                }
                if ( v28 )
                {
                  if ( v28 != 1 )
                  {
                    v27 = 4;
                    goto LABEL_41;
                  }
LABEL_203:
                  SURFMEM::~SURFMEM((__int64)&v144);
                  return v21;
                }
                v27 = 3;
                v107 = 3;
              }
LABEL_41:
              v29 = 0;
              v112 = 0;
              top = a8->top;
              bottom = a8->bottom;
              v32 = top;
              if ( bottom < top )
              {
                a8->top = bottom;
                a8->bottom = top;
                v29 = 2;
                v112 = 2;
                v32 = bottom;
                bottom = top;
              }
              left = a8->left;
              right = a8->right;
              v35 = a8->left;
              if ( right < a8->left )
              {
                a8->left = right;
                a8->right = left;
                v29 |= 1u;
                v112 = v29;
                v35 = right;
                right = left;
              }
              if ( v27 >= 3 || v136 )
              {
                goto LABEL_49;
              }
              v111 = 1;
              if ( right - v35 < v15->right - v15->left )
              {
                v27 = v107;
              }
              else
              {
                v27 = v107;
                if ( bottom - v32 >= v15->bottom - v15->top )
                {
LABEL_49:
                  v36 = 0;
                  v111 = 0;
                  goto LABEL_53;
                }
              }
              v36 = 1;
LABEL_53:
              v138 = v36;
              if ( !v36 )
              {
                if ( v27 < 3 )
                {
                  v27 = 3;
                }
                v107 = v27;
              }
              v37 = *((_DWORD *)v122 + 28);
              if ( (v37 & 0x40000) == 0 )
              {
                if ( v126 && (*(_DWORD *)(v126 + 4) & 1) == 0 )
                {
                  v38 = v121;
                }
                else
                {
                  v38 = v121;
                  if ( !v121->iType )
                  {
                    goto LABEL_61;
                  }
                }
                if ( *((_WORD *)v122 + 50) )
                {
                  if ( (v37 & 2) != 0 && !v29 && !v124 )
                  {
                    v42 = v15->left;
                    if ( v15->left >= 0 )
                    {
                      v43 = v15->top;
                      if ( v43 >= 0 )
                      {
                        v44 = v15->right;
                        if ( v44 <= v38->sizlBitmap.cx )
                        {
                          v45 = v15->bottom;
                          if ( v45 <= v38->sizlBitmap.cy )
                          {
                            v168 = 0LL;
                            LODWORD(v123) = v44 - v42;
                            sizl.cx = v44 - v42;
                            v46 = v45 - v43;
                            LODWORD(v119) = v46;
                            sizl.cy = v46;
                            if ( v44 - v42 <= a8->right - a8->left && v46 <= a8->bottom - a8->top )
                            {
                              hsurf = (HSURF)EngCreateBitmap(sizl, 0, v129->iBitmapFormat, 0, 0LL);
                              v47 = EngLockSurface(hsurf);
                              sizl = (SIZEL)v47;
                              if ( v47 )
                              {
                                v47->iUniq = 0;
                                *((_QWORD *)&v168 + 1) = __PAIR64__((unsigned int)v119, v123);
                                if ( (*(_DWORD *)(v18 + 112) & 0x400) != 0 )
                                {
                                  v48 = (*(__int64 (__fastcall **)(SURFOBJ *, struct _SURFOBJ *, _QWORD, unsigned __int64, __int128 *, struct _RECTL *))(v24 + 2832))(
                                          v47,
                                          v121,
                                          0LL,
                                          v126,
                                          &v168,
                                          v15);
                                }
                                else
                                {
                                  v48 = ((__int64 (__fastcall *)(SURFOBJ *, struct _SURFOBJ *, _QWORD, unsigned __int64, __int128 *, struct _RECTL *))EngCopyBits)(
                                          v47,
                                          v121,
                                          0LL,
                                          v126,
                                          &v168,
                                          v15);
                                }
                                if ( !v48
                                  || (v49 = v23[355]) == 0LL
                                  || !((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v49)(
                                        v129,
                                        sizl,
                                        0LL,
                                        v128,
                                        0LL,
                                        v139,
                                        a7,
                                        a8,
                                        &v168,
                                        v142,
                                        v107) )
                                {
                                  v21 = 0;
                                }
                                EngUnlockSurface(*(SURFOBJ **)&sizl);
                                EngDeleteSurface(hsurf);
                                goto LABEL_203;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
LABEL_61:
              v130 = 0LL;
              v131 = 0;
              v132 = 0;
              v165 = 0LL;
              ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v171);
              v161 = 0LL;
              v117 = 0LL;
              v39 = *(_DWORD *)(v18 + 60);
              v40 = *(_DWORD *)(v18 + 56);
              *(_QWORD *)&v160.left = 0LL;
              v160.right = v40;
              v160.bottom = v39;
              v162 = 0LL;
              RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v118);
              LOWORD(v123) = *((_WORD *)v122 + 50);
              if ( (_WORD)v123 || v122[4] == *(PVOID *)(v18 + 32) )
              {
                v165 = *(__m128i *)a8;
                LODWORD(v119) = _mm_cvtsi128_si32(v165);
                LODWORD(v161) = (_DWORD)v119 - 1;
                DWORD1(v161) = v165.m128i_i32[1] - 1;
                v114 = a8->right;
                DWORD2(v161) = v114 + 1;
                HIDWORD(v161) = HIDWORD(*(_QWORD *)&a8->right) + 1;
                *(_QWORD *)&v163.left = 0LL;
                v41 = v122;
                v163.right = *((_DWORD *)v122 + 14);
                v163.bottom = *((_DWORD *)v122 + 15);
                ERECTL::operator*=((int *)&v161, &v163.left);
                if ( ERECTL::bEmpty((ERECTL *)&v161) )
                {
LABEL_202:
                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v118);
                  SURFMEM::~SURFMEM((__int64)&v130);
                  goto LABEL_203;
                }
                if ( (_WORD)v123
                  || (int)v161 <= v15->right
                  && SDWORD2(v161) >= v15->left
                  && SDWORD1(v161) <= v15->bottom
                  && SHIDWORD(v161) >= v15->top )
                {
                  v165.m128i_i32[0] = (_DWORD)v119 - v161;
                  v165.m128i_i32[1] -= DWORD1(v161);
                  v165.m128i_i32[2] = v114 - v161;
                  v165.m128i_i32[3] -= DWORD1(v161);
                  v151[3] = 0;
                  v154 = 0;
                  v151[1] = DWORD2(v161) - v161 + 1;
                  v151[2] = HIDWORD(v161) - DWORD1(v161) + 1;
                  v152 = 0LL;
                  if ( v109 )
                  {
                    v50 = *(_DWORD *)(v18 + 96);
                  }
                  else
                  {
                    v50 = *((_DWORD *)v41 + 24);
                  }
                  v151[0] = v50;
                  v153 = (_DWORD)v41[14] & 0x40000;
                  LODWORD(v105) = 0;
                  LODWORD(v104) = 1;
                  LODWORD(v103) = 0;
                  LODWORD(pvBits) = 0;
                  SURFMEM::bCreateDIB(
                    (__int64)&v130,
                    (__int64)v151,
                    0LL,
                    0LL,
                    (__int64)pvBits,
                    0LL,
                    0LL,
                    v103,
                    v104,
                    v105);
                  if ( !v130 )
                  {
                    goto LABEL_222;
                  }
                  v117 = v161;
                  if ( !v118 )
                  {
                    goto LABEL_222;
                  }
                  *(_QWORD *)&v161 = 0LL;
                  DWORD2(v161) -= v117;
                  HIDWORD(v161) -= HIDWORD(v117);
                  RGNOBJ::vSet((__int64)&v118, (__int64)&v161);
                  XCLIPOBJ::vSetup((__int64)v171, v118, (__int64)&v161, 1LL);
                  hsurf = (HSURF)v41[6];
                  if ( hsurf )
                  {
                    PDEVOBJ::vSync((__int64)&hsurf, (__int64)(v41 + 3), 0LL, 0LL);
                  }
                  if ( v136 )
                  {
                    v52 = Gre::Base::Globals(v51);
                    if ( ((_DWORD)v41[14] & 0x400) != 0 )
                    {
                      v53 = v23[354];
                    }
                    else
                    {
                      v53 = EngCopyBits;
                    }
                    v119 = EngCopyBits;
                    ((void (__fastcall *)(unsigned __int64, char *, _QWORD, char *, __int128 *, __int64 *))v53)(
                      (unsigned __int64)(v130 + 3) & -(__int64)(v130 != 0LL),
                      v140,
                      0LL,
                      (char *)v52 + 4664,
                      &v161,
                      &v117);
                  }
                  else
                  {
                    v119 = EngCopyBits;
                  }
                  v41 = v130;
                  v125 = (struct _RECTL *)&v165;
                  v123 = (unsigned __int64)v171;
                }
                else
                {
                  v123 = (unsigned __int64)v128;
                  v119 = EngCopyBits;
                }
                v129 = (struct _SURFOBJ *)v41;
              }
              else
              {
                v41 = v122;
                v129 = (struct _SURFOBJ *)v122;
                v123 = (unsigned __int64)v128;
                v119 = EngCopyBits;
              }
              v140 = *(char **)(v18 + 48);
              if ( v140 )
              {
                PDEVOBJ::vSync((__int64)&v140, (__int64)v121, 0LL, 0LL);
              }
              ERECTL::operator*=(&v160.left, &v15->left);
              if ( ERECTL::bEmpty((ERECTL *)&v160) )
              {
                goto LABEL_202;
              }
              v133 = 0LL;
              v134 = 0;
              v135 = 0;
              v166 = 0LL;
              if ( v112 || *(_WORD *)(v18 + 100) || (v54 = *(_DWORD *)(v18 + 96), v54 == 7) || v54 == 8 )
              {
                v155[3] = 0;
                v158 = 0;
                v155[1] = v160.right - v160.left;
                v155[2] = v160.bottom - v160.top;
                v156 = 0LL;
                if ( v109 )
                {
                  v56 = *(_DWORD *)(v18 + 96);
                }
                else
                {
                  v56 = *((_DWORD *)v41 + 24);
                }
                v155[0] = v56;
                v157 = *(_DWORD *)(v18 + 112) & 0x40000;
                LODWORD(v105) = 0;
                LODWORD(v104) = 1;
                LODWORD(v103) = 0;
                LODWORD(pvBits) = 0;
                SURFMEM::bCreateDIB(
                  (__int64)&v133,
                  (__int64)v155,
                  0LL,
                  0LL,
                  (__int64)pvBits,
                  0LL,
                  0LL,
                  v103,
                  v104,
                  v105);
                if ( !v133 )
                {
                  goto LABEL_221;
                }
                v166.right = v160.right - v160.left;
                v166.bottom = v160.bottom - v160.top;
                if ( (*(_DWORD *)(v18 + 112) & 0x400) != 0 )
                {
                  v57 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v24 + 2832);
                }
                else
                {
                  v57 = EngCopyBits;
                }
                v58 = 0LL;
                if ( !v109 )
                {
                  v58 = v126;
                }
                ((void (__fastcall *)(unsigned __int64, __int64, _QWORD, unsigned __int64, struct _RECTL *, struct _RECTL *))v57)(
                  ((unsigned __int64)v133 + 24) & -(__int64)(v133 != 0LL),
                  v18 + 24,
                  0LL,
                  v58,
                  &v166,
                  &v160);
                v166.left = v15->left - v160.left;
                v166.top = v15->top - v160.top;
                v166.right = v15->right - v160.left;
                v166.bottom = v15->bottom - v160.top;
                v59 = v133;
                v18 = (__int64)v133;
                v15 = &v166;
                v115 = 0LL;
                v160.right -= v160.left;
                v60 = v160.bottom - v160.top;
                v160.bottom -= v160.top;
                *(_QWORD *)&v160.left = 0LL;
                if ( (v112 & 2) != 0 )
                {
                  v61 = *((_DWORD *)v133 + 22);
                  if ( v61 <= 0 )
                  {
                    v62 = *((_QWORD *)v133 + 9);
                  }
                  else
                  {
                    v62 = *((_QWORD *)v133 + 9) + v61 * (v60 - 1);
                  }
                  *((_QWORD *)v133 + 10) = v62;
                  *((_DWORD *)v133 + 22) = -*((_DWORD *)v133 + 22);
                  v59 = v133;
                }
                if ( (v112 & 1) != 0 )
                {
                  v63 = *((unsigned int *)v59 + 24);
                  if ( (unsigned int)(v63 - 1) > 5 )
                  {
LABEL_221:
                    SURFMEM::~SURFMEM((__int64)&v133);
LABEL_222:
                    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v118);
                    SURFMEM::~SURFMEM((__int64)&v130);
                    goto LABEL_223;
                  }
                  ((void (__fastcall *)(stretch *))funcs_14004426E[v63 - 1])(v59);
                }
              }
              else
              {
                v55 = 0LL;
                if ( !v109 )
                {
                  v55 = v126;
                }
                v115 = (struct _RECTL *)v55;
              }
              *(_QWORD *)&v163.left = v18;
              v140 = (char *)v41[6];
              if ( v140 )
              {
                PDEVOBJ::vSync(
                  (__int64)&v140,
                  (unsigned __int64)(v41 + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)v41 >> 64),
                  0LL,
                  0LL);
              }
              if ( v15->right - v15->left >= 128000000 )
              {
                goto LABEL_221;
              }
              if ( v15->bottom - v15->top >= 128000000 )
              {
                goto LABEL_221;
              }
              v64 = v125;
              v65 = v125->right - v125->left;
              if ( v65 >= 128000000 )
              {
                goto LABEL_221;
              }
              v66 = v125->bottom - v125->top;
              if ( v66 >= 128000000 || v65 <= -128000000 || v66 <= -128000000 )
              {
                goto LABEL_221;
              }
              if ( v107 == 3 && !v124 && (!v115 || (v115->top & 1) != 0) )
              {
                v67 = *(_DWORD *)(v18 + 96);
                if ( *((_DWORD *)v41 + 24) == v67 && ((v67 - 3) & 0xFFFFFFFC) == 0 && v67 != 5 )
                {
                  if ( v123 && *(_BYTE *)(v123 + 20) == 3 )
                  {
                    v167 = 0LL;
                    *(_QWORD *)&v160.right = 0LL;
                    *(_QWORD *)&v160.left = 0LL;
                    v163 = 0LL;
                    v164 = 0;
                    v68 = v128;
                    XCLIPOBJ::cEnumStart(v128, 0, 0, 4u, 0);
                    do
                    {
                      v69 = XCLIPOBJ::bEnum(v68, 0x14u, (char *)&v163, 0LL);
                      v116 = v69;
                      if ( v163.left )
                      {
                        LODWORD(v106) = *((_DWORD *)v41 + 24);
                        LODWORD(v102) = *(_DWORD *)(v18 + 88);
                        stretch::StretchDIBDirect(
                          (stretch *)v41[10],
                          (void *)*((unsigned int *)v41 + 22),
                          *((_DWORD *)v41 + 14),
                          *((_DWORD *)v41 + 15),
                          &v64->left,
                          *(struct _RECTL **)(v18 + 80),
                          v102,
                          *(_DWORD *)(v18 + 56),
                          *(_DWORD *)(v18 + 60),
                          &v15->left,
                          &v167,
                          (struct _RECTL *)&v163.top,
                          v106);
                        ERECTL::operator+=((__int64)&v160, (__int64)&v167);
                        v69 = v116;
                      }
                    }
                    while ( v69 );
                    v23 = v159;
                  }
                  else
                  {
                    v70 = v125;
                    if ( v123 && *(_BYTE *)(v123 + 20) == 1 )
                    {
                      v70 = (struct _RECTL *)(v123 + 4);
                    }
                    LODWORD(v106) = *((_DWORD *)v41 + 24);
                    LODWORD(v102) = *(_DWORD *)(v18 + 88);
                    stretch::StretchDIBDirect(
                      (stretch *)v41[10],
                      (void *)*((unsigned int *)v41 + 22),
                      *((_DWORD *)v41 + 14),
                      *((_DWORD *)v41 + 15),
                      &v125->left,
                      *(struct _RECTL **)(v18 + 80),
                      v102,
                      *(_DWORD *)(v18 + 56),
                      *(_DWORD *)(v18 + 60),
                      &v15->left,
                      &v160,
                      v70,
                      v106);
                  }
                  v71 = v160.left;
                  v162 = v160;
                  v72 = v160.right;
                  v73 = v160.top;
                  v74 = v160.bottom;
                  goto LABEL_200;
                }
              }
              v75 = v15->right;
              if ( v75 < v15->left )
              {
                goto LABEL_221;
              }
              v76 = v15->top;
              v77 = v15->bottom;
              if ( v77 < v76 )
              {
                goto LABEL_221;
              }
              v78 = v75 - v15->left;
              v79 = v78 + v77 - v76;
              if ( v79 < v78 )
              {
                goto LABEL_221;
              }
              if ( v79 >= 0x3FFFFFF5 )
              {
                goto LABEL_221;
              }
              v80 = (struct _RECTL *)PALLOCNOZ(4 * v79 + 40, 1752462151LL);
              v125 = v80;
              if ( !v80 )
              {
                goto LABEL_221;
              }
              *(_DWORD *)v143 = 1;
              stretch::vInitStrDDA((stretch *)v80, (struct stretch::_STRDDA *)&v160, v15, v64);
              v81 = v125;
              v162 = *v125;
              v82 = v115;
              if ( v115 )
              {
                if ( (v115->top & 1) != 0 )
                {
                  v82 = 0LL;
                }
                v115 = v82;
              }
              if ( v123 )
              {
                v123 &= -(__int64)(*(_BYTE *)(v123 + 20) != 0);
                v81 = v125;
              }
              v143 = (void (**)(struct stretch::_STRRUN *, struct stretch::_XRUNLEN *, struct SURFACE *, struct _CLIPOBJ *))(&stretch::apfnWrite)[*((unsigned int *)v41 + 24)];
              if ( v111 )
              {
                v81[1].top = (v107 != 1) - 1;
              }
              sizl = (SIZEL)*(&stretch::apfnRead + 3 * *(unsigned int *)(v18 + 96) + v107 - 1);
              v136 = (PVOID *)sizl;
              v83 = v162.right - v162.left;
              if ( v15->right - v15->left <= v64->right - v64->left )
              {
                if ( v83 + 3 < v83 )
                {
                  goto LABEL_220;
                }
                v84 = (v83 + 3) >> 1;
                if ( v84 >= 0x15555553 )
                {
                  goto LABEL_220;
                }
              }
              else
              {
                if ( v83 >= 0x15555553 )
                {
                  goto LABEL_220;
                }
                v84 = v162.right - v162.left;
              }
              v85 = 12 * (v84 + 2);
              if ( v83 <= 0x5F5E100 && (unsigned int)v85 <= 0x2710000 )
              {
                v86 = (_DWORD *)AllocFreeTmpBuffer(v85);
                hsurf = (HSURF)v86;
                if ( v86 )
                {
                  v87 = (struct _SURFOBJ *)(*(_QWORD *)(v18 + 80) + *(_DWORD *)(v18 + 88) * v160.top);
                  v121 = v87;
                  v139 = 0LL;
                  if ( v124 )
                  {
                    LODWORD(v139) = *(_DWORD *)v142 + v160.left - v15->left;
                    v88 = (struct _SURFOBJ *)(*(_QWORD *)v148 + *v149 * (v160.top + *((_DWORD *)v142 + 1) - v15->top));
                  }
                  else
                  {
                    v88 = 0LL;
                  }
                  v124 = v88;
                  v113 = 0;
                  v89 = v111;
                  if ( v111 )
                  {
                    v90 = 0xFFFFFFFFLL;
                    if ( v107 != 1 )
                    {
                      v90 = 0LL;
                    }
                    stretch::vInitBuffer((stretch *)(v86 + 2), (struct stretch::_XRUNLEN *)&v162, (struct _RECTL *)v90);
                    v113 = v91;
                    v89 = v111;
                  }
                  v92 = v125;
                  *v86 = v125->top;
                  v93 = v160.top;
                  for ( i = 0; ; ++i )
                  {
                    v110 = i;
                    v108 = v93;
                    if ( v93 >= v160.bottom )
                    {
                      break;
                    }
                    v95 = *(_DWORD *)(*(_QWORD *)&v92[1].right + 4LL * i);
                    v86[1] = v95;
                    if ( v95 )
                    {
                      v96 = (*(__int64 (__fastcall **)(struct _RECTL *, _DWORD *, struct _SURFOBJ *, struct _SURFOBJ *, struct _RECTL *, LONG, LONG, _DWORD))&sizl)(
                              v92,
                              v86,
                              v87,
                              v88,
                              v115,
                              v160.left,
                              v160.right,
                              (_DWORD)v139);
                      ((void (__fastcall *)(_DWORD *, __int64, PVOID *, unsigned __int64))v143)(v86, v96, v41, v123);
                      v87 = v121;
                      v93 = v108;
                      v89 = v111;
                      if ( v111 )
                      {
                        stretch::vInitBuffer(
                          (stretch *)(v86 + 2),
                          (struct stretch::_XRUNLEN *)&v162,
                          (struct _RECTL *)v113);
                        v93 = v108;
                        v89 = v111;
                      }
                      i = v110;
                    }
                    else if ( v89 )
                    {
                      (*(void (__fastcall **)(struct _RECTL *, _DWORD *, struct _SURFOBJ *, _QWORD, struct _RECTL *, LONG, LONG, _DWORD))&sizl)(
                        v92,
                        v86,
                        v87,
                        0LL,
                        v115,
                        v160.left,
                        v160.right,
                        0);
                      v87 = v121;
                      v93 = v108;
                      i = v110;
                      v89 = v111;
                    }
                    v87 = (struct _SURFOBJ *)((char *)v87 + *(int *)(*(_QWORD *)&v163.left + 88LL));
                    v121 = v87;
                    *v86 += v86[1];
                    if ( v88 )
                    {
                      v88 = (struct _SURFOBJ *)((char *)v88 + **(int **)&v167.left);
                      v124 = v88;
                    }
                    ++v93;
                    v92 = v125;
                  }
                  FreeTmpBuffer((__int64)v86);
                  Win32FreePool(v92);
                  v74 = v162.bottom;
                  v72 = v162.right;
                  v73 = v162.top;
                  v71 = v162.left;
LABEL_200:
                  v97 = v122;
                  if ( v41 == v122 )
                  {
LABEL_201:
                    SURFMEM::~SURFMEM((__int64)&v133);
                    goto LABEL_202;
                  }
                  v162.left = v117 + v71;
                  v162.top = HIDWORD(v117) + v73;
                  v162.right = v117 + v72;
                  v162.bottom = HIDWORD(v117) + v74;
                  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v127);
                  if ( !v127 )
                  {
                    goto LABEL_206;
                  }
                  v99 = v128;
                  if ( v128 )
                  {
                    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v122);
                    if ( !v122
                      || (RGNOBJ::vSet((__int64)&v122, (__int64)&v162),
                          LOBYTE(v100) = 8,
                          !(unsigned int)RGNOBJ::bMerge((__int64)&v127, (__int64)&v122, (__int64)v99 + 56, v100)) )
                    {
                      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v122);
LABEL_206:
                      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v127);
                      goto LABEL_221;
                    }
                    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v122);
                  }
                  else
                  {
                    RGNOBJ::vSet((__int64)&v127, (__int64)&v162);
                  }
                  v169 = *(_OWORD *)((char *)v127 + 52);
                  if ( !v99 || (unsigned int)bIntersect((__int64)&v169, (__int64)v99 + 4, (__int64)&v169) )
                  {
                    ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v172, v127, (struct ERECTL *)&v169, 1LL);
                    if ( !ERECTL::bEmpty((ERECTL *)v173) )
                    {
                      LODWORD(v161) = v117 + v161;
                      DWORD1(v161) += HIDWORD(v117);
                      DWORD2(v161) += v117;
                      HIDWORD(v161) += HIDWORD(v117);
                      v117 = 0LL;
                      if ( ((_DWORD)v97[14] & 0x400) != 0 )
                      {
                        v119 = v23[354];
                      }
                      ((void (__fastcall *)(PVOID *, unsigned __int64, _BYTE *, unsigned __int64, __int128 *, __int64 *))v119)(
                        v97 + 3,
                        (unsigned __int64)(v130 + 3) & -(__int64)(v130 != 0LL),
                        v172,
                        v126 & -(__int64)(v141 != 0),
                        &v161,
                        &v117);
                    }
                  }
                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v127);
                  goto LABEL_201;
                }
              }
LABEL_220:
              Win32FreePool(v125);
              goto LABEL_221;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
