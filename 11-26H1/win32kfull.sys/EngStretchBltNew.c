/*
 * XREFs of ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 * Callers:
 *     EngStretchBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?MulCopyDeviceToDIB@@YAHPEAU_SURFOBJ@@PEAVSURFMEM@@PEAU_RECTL@@@Z
 *     ?StretchDIBDirect@stretch@@YAHPEAXJKKPEAU_RECTL@@0JKK111K@Z
 *     ?vInitBuffer@stretch@@YAXPEAU_XRUNLEN@1@PEAU_RECTL@@K@Z
 *     ?vInitStrDDA@stretch@@YAXPEAU_STRDDA@1@PEAU_RECTL@@11@Z
 *     ?vInitStrDDAClip@stretch@@YAXPEAU_RECTL@@0000@Z
 *     ?vStrMirror01@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror04@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror08@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror16@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror24@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror32@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrWrite01@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite04@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite08@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite16@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite24@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite32@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngHTBlt
 */

__int64 __fastcall EngStretchBltNew(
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
        unsigned int a11)
{
  struct _SURFOBJ *v12; // r10
  struct _SURFOBJ *v13; // r11
  struct _RECTL *v14; // r12
  struct _RECTL *v15; // r15
  struct tagCOLORADJUSTMENT *v16; // r8
  Gre::Base *v17; // r9
  PVOID *p_pvScan0; // rdx
  HSURF v19; // r13
  __int64 p_lDelta; // rax
  __int64 v21; // rcx
  int v22; // ecx
  unsigned int v23; // r14d
  int v24; // eax
  struct _RECTL *v25; // rbx
  __int64 v26; // rdi
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // ecx
  int v30; // r11d
  LONG top; // eax
  LONG bottom; // r8d
  LONG v33; // r10d
  LONG left; // eax
  LONG right; // edx
  LONG v36; // r9d
  int v37; // eax
  int v38; // ecx
  LONG v39; // ecx
  LONG v40; // eax
  __int16 v41; // r11
  XCLIPOBJ *v42; // rax
  LONG v43; // r9d
  LONG v44; // ecx
  LONG v45; // r8d
  LONG v46; // edx
  int v47; // eax
  struct _CLIPOBJ *v48; // r8
  struct stretch::_XRUNLEN *v49; // rdi
  int v50; // ecx
  int v51; // edx
  int v52; // ecx
  struct _RECTL *v53; // rcx
  LONG v54; // eax
  LONG v55; // ecx
  LONG v56; // edx
  LONG v57; // edi
  PVOID *v58; // r15
  struct _SURFOBJ *v60; // rax
  _DWORD *v61; // rax
  char *v62; // r8
  int v63; // edx
  XCLIPOBJ *v64; // r10
  struct _RECTL v65; // xmm0
  __int64 i; // rax
  int v67; // edx
  int v68; // eax
  int v69; // ecx
  int v70; // r8d
  LONG v71; // ecx
  LONG v72; // edx
  LONG v73; // r8d
  unsigned int v74; // ecx
  unsigned int v75; // edx
  unsigned int v76; // edx
  struct _RECTL *v77; // rax
  struct _RECTL *v78; // r8
  __m128i v79; // xmm6
  struct _CLIPOBJ *v80; // rcx
  unsigned int v81; // r9d
  unsigned int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rax
  _DWORD *v85; // r11
  int v86; // ecx
  XCLIPOBJ *v87; // rax
  LONG v88; // edi
  int v89; // r8d
  LONG v90; // r9d
  struct _RECTL *v91; // r10
  int v92; // edx
  stretch *v93; // rax
  unsigned __int64 v94; // rdi
  __int64 v95; // rax
  unsigned int v96; // r10d
  LONG v97; // ecx
  stretch *v98; // r8
  unsigned int *v99; // r9
  unsigned __int64 v100; // r8
  LONG v101; // ecx
  LONG v102; // edx
  LONG v103; // eax
  XCLIPOBJ *v104; // rbx
  int v105; // eax
  LONG v106; // ecx
  LONG v107; // edx
  LONG v108; // eax
  int v109; // eax
  __int64 v110; // r8
  int v111; // r8d
  LONG v112; // r9d
  __int32 v113; // r8d
  __int32 v114; // ecx
  LONG v115; // eax
  LONG v116; // r10d
  __int32 v117; // edx
  int v118; // eax
  BOOL (__stdcall *v119)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  unsigned __int64 v120; // r9
  stretch *v121; // rdi
  int v122; // eax
  unsigned int v123; // ecx
  LONG v124; // r9d
  int v125; // ecx
  LONG v126; // r8d
  LONG v127; // edx
  LONG v128; // edx
  SURFOBJ *v129; // rax
  int v130; // eax
  __m128i si128; // xmm2
  unsigned int (__fastcall *v132)(struct _SURFOBJ *, SIZEL, _QWORD, XCLIPOBJ *, _QWORD, stretch *, struct _POINTL *, struct _RECTL *, __int128 *, Gre::Base *, unsigned int); // rax
  PVOID *v133; // r12
  int v134; // eax
  Gre::Base *v135; // rcx
  struct Gre::Base::SESSION_GLOBALS *v136; // r9
  void (__fastcall *v137)(unsigned __int64, SIZEL, _QWORD, char *, __int128 *, __int64 *); // rax
  int v138; // ecx
  __int64 v139; // rcx
  XCLIPOBJ *v140; // rdi
  __int64 v141; // r9
  PVOID pvBits; // [rsp+20h] [rbp-548h]
  void *v143; // [rsp+30h] [rbp-538h]
  __int64 v144; // [rsp+38h] [rbp-530h]
  __int64 v145; // [rsp+40h] [rbp-528h]
  __int64 v146; // [rsp+48h] [rbp-520h]
  struct _RECTL *v147; // [rsp+60h] [rbp-508h]
  unsigned int v148; // [rsp+70h] [rbp-4F8h]
  int v149; // [rsp+78h] [rbp-4F0h]
  int v150; // [rsp+78h] [rbp-4F0h]
  int v151; // [rsp+7Ch] [rbp-4ECh]
  int v152; // [rsp+7Ch] [rbp-4ECh]
  int v153; // [rsp+80h] [rbp-4E8h]
  int v154; // [rsp+84h] [rbp-4E4h]
  int v155; // [rsp+88h] [rbp-4E0h]
  int v156; // [rsp+8Ch] [rbp-4DCh]
  LONG v157; // [rsp+90h] [rbp-4D8h]
  int v158; // [rsp+90h] [rbp-4D8h]
  PVOID *v159; // [rsp+98h] [rbp-4D0h] BYREF
  __int64 v160; // [rsp+A0h] [rbp-4C8h] BYREF
  int v161; // [rsp+A8h] [rbp-4C0h]
  __int64 v162; // [rsp+B0h] [rbp-4B8h] BYREF
  struct _SURFOBJ *v163; // [rsp+B8h] [rbp-4B0h]
  SIZEL sizl; // [rsp+C0h] [rbp-4A8h]
  int v165; // [rsp+C8h] [rbp-4A0h]
  unsigned int v166; // [rsp+CCh] [rbp-49Ch]
  unsigned __int64 v167; // [rsp+D0h] [rbp-498h]
  struct REGION *v168; // [rsp+D8h] [rbp-490h] BYREF
  LONG v169; // [rsp+E0h] [rbp-488h]
  PVOID *v170; // [rsp+F0h] [rbp-478h]
  LONG v171; // [rsp+F8h] [rbp-470h]
  XCLIPOBJ *v172; // [rsp+100h] [rbp-468h]
  BOOL (__stdcall *v173)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+108h] [rbp-460h]
  HSURF hsurf; // [rsp+110h] [rbp-458h] BYREF
  struct _SURFOBJ *v175; // [rsp+118h] [rbp-450h]
  struct _CLIPOBJ *v176; // [rsp+120h] [rbp-448h]
  struct _RECTL *v177; // [rsp+128h] [rbp-440h]
  XCLIPOBJ *v178; // [rsp+130h] [rbp-438h]
  struct stretch::_XRUNLEN *v179; // [rsp+138h] [rbp-430h] BYREF
  char v180; // [rsp+140h] [rbp-428h]
  int v181; // [rsp+144h] [rbp-424h]
  int v182; // [rsp+148h] [rbp-420h]
  struct _SURFOBJ *v183; // [rsp+150h] [rbp-418h]
  __int64 v184; // [rsp+158h] [rbp-410h]
  stretch *v185; // [rsp+160h] [rbp-408h]
  struct stretch::_XRUNLEN *v186; // [rsp+168h] [rbp-400h]
  stretch *v187; // [rsp+170h] [rbp-3F8h] BYREF
  char v188; // [rsp+178h] [rbp-3F0h]
  int v189; // [rsp+17Ch] [rbp-3ECh]
  struct _POINTL *v190; // [rsp+180h] [rbp-3E8h]
  SIZEL v191; // [rsp+188h] [rbp-3E0h] BYREF
  stretch *v192; // [rsp+190h] [rbp-3D8h]
  unsigned int v193; // [rsp+198h] [rbp-3D0h]
  int v194; // [rsp+19Ch] [rbp-3CCh]
  Gre::Base *v195; // [rsp+1A0h] [rbp-3C8h]
  __m128i *v196; // [rsp+1A8h] [rbp-3C0h]
  struct _RECTL *v197; // [rsp+1B0h] [rbp-3B8h]
  int v198; // [rsp+1B8h] [rbp-3B0h]
  __int64 v199; // [rsp+1C0h] [rbp-3A8h] BYREF
  char v200; // [rsp+1C8h] [rbp-3A0h]
  int v201; // [rsp+1CCh] [rbp-39Ch]
  char *v202; // [rsp+1D0h] [rbp-398h]
  __int64 v203; // [rsp+1D8h] [rbp-390h]
  struct _RECTL *v204; // [rsp+1E0h] [rbp-388h]
  struct _SURFOBJ *v205; // [rsp+1E8h] [rbp-380h]
  struct _CLIPOBJ *v206; // [rsp+1F0h] [rbp-378h]
  struct _POINTL *v207; // [rsp+1F8h] [rbp-370h]
  _DWORD v208[4]; // [rsp+200h] [rbp-368h] BYREF
  __int64 v209; // [rsp+210h] [rbp-358h]
  int v210; // [rsp+218h] [rbp-350h]
  int v211; // [rsp+21Ch] [rbp-34Ch]
  _DWORD v212[4]; // [rsp+220h] [rbp-348h] BYREF
  __int64 v213; // [rsp+230h] [rbp-338h]
  int v214; // [rsp+238h] [rbp-330h]
  int v215; // [rsp+23Ch] [rbp-32Ch]
  int *v216; // [rsp+240h] [rbp-328h]
  struct _POINTL *v217; // [rsp+250h] [rbp-318h]
  _DWORD *v218; // [rsp+258h] [rbp-310h]
  _QWORD *v219; // [rsp+260h] [rbp-308h]
  void (*v220)(stretch *__hidden, struct stretch::_STRRUN *, struct stretch::_XRUNLEN *, struct SURFACE *, struct _CLIPOBJ *); // [rsp+268h] [rbp-300h]
  _DWORD *v221; // [rsp+270h] [rbp-2F8h]
  struct _RECTL v222; // [rsp+280h] [rbp-2E8h] BYREF
  unsigned __int128 v223; // [rsp+290h] [rbp-2D8h] BYREF
  __int128 v224; // [rsp+2A0h] [rbp-2C8h] BYREF
  struct _RECTL v225; // [rsp+2B0h] [rbp-2B8h] BYREF
  struct _RECTL v226; // [rsp+2C0h] [rbp-2A8h] BYREF
  int v227; // [rsp+2D0h] [rbp-298h]
  __m128i v228; // [rsp+2D8h] [rbp-290h] BYREF
  __int128 v229; // [rsp+2E8h] [rbp-280h] BYREF
  __int128 v230; // [rsp+2F8h] [rbp-270h] BYREF
  __int128 v231; // [rsp+308h] [rbp-260h] BYREF
  struct _RECTL v232; // [rsp+318h] [rbp-250h] BYREF
  _BYTE v233[160]; // [rsp+330h] [rbp-238h] BYREF
  _BYTE v234[160]; // [rsp+3D0h] [rbp-198h] BYREF
  _BYTE v235[4]; // [rsp+470h] [rbp-F8h] BYREF
  char v236[156]; // [rsp+474h] [rbp-F4h] BYREF

  v172 = (XCLIPOBJ *)a4;
  v183 = a3;
  v12 = a2;
  v163 = a2;
  v13 = a1;
  v175 = a1;
  v167 = (unsigned __int64)a5;
  v195 = (Gre::Base *)a10;
  v217 = a10;
  v14 = a8;
  v15 = a9;
  v205 = a3;
  v206 = a4;
  v16 = a6;
  v192 = (stretch *)a6;
  v17 = (Gre::Base *)a7;
  v190 = a7;
  v207 = a10;
  v148 = a11;
  if ( a11 - 1 <= 3 )
  {
    p_pvScan0 = &a1[-1].pvScan0;
    if ( !a1 )
    {
      p_pvScan0 = 0LL;
    }
    v170 = p_pvScan0;
    v19 = (HSURF)&v12[-1].pvScan0;
    if ( !v12 )
    {
      v19 = 0LL;
    }
    if ( a3 )
    {
      v159 = &a3[-1].pvScan0;
      p_lDelta = (__int64)&a3->lDelta;
      v21 = (__int64)&a3->pvScan0;
    }
    else
    {
      v159 = 0LL;
      p_lDelta = 88LL;
      v21 = 80LL;
    }
    v219 = (_QWORD *)v21;
    v218 = (_DWORD *)p_lDelta;
    v216 = (int *)p_lDelta;
    if ( p_pvScan0 )
    {
      if ( v19 )
      {
        v191 = (SIZEL)(p_pvScan0 + 3);
        v22 = *((_DWORD *)p_pvScan0 + 24);
        if ( v22 != 7 )
        {
          v23 = 1;
          if ( (unsigned int)(v22 - 8) > 1 )
          {
            v24 = *((_DWORD *)v19 + 24);
            if ( v24 != 9 && v22 != 10 && v24 != 10 )
            {
              if ( a9->left == a9->right || a9->top == a9->bottom || a8->left == a8->right || a8->top == a8->bottom )
              {
                return v23;
              }
              v25 = (struct _RECTL *)p_pvScan0[6];
              v197 = v25;
              v204 = v25;
              v26 = *((_QWORD *)v19 + 6);
              v199 = 0LL;
              v200 = 0;
              v201 = 0;
              v232 = *a9;
              if ( v12->iType == 1 && v26 && (*(_DWORD *)(v26 + 40) & 0x20000) != 0 )
              {
                if ( !(unsigned int)MulCopyDeviceToDIB(v12, (struct SURFMEM *)&v199, &v232) )
                {
                  goto LABEL_176;
                }
                if ( !v199 )
                {
                  goto LABEL_82;
                }
                v15 = &v232;
                v12 = (struct _SURFOBJ *)((v199 + 24) & -(__int64)(v199 != 0));
                v163 = v12;
                v19 = (HSURF)((unsigned __int64)&v12[-1].pvScan0 & -(__int64)(v12 != 0LL));
                v26 = *((_QWORD *)v19 + 6);
                v13 = v175;
                v16 = (struct tagCOLORADJUSTMENT *)v192;
                v17 = (Gre::Base *)v190;
              }
              if ( !v167 || (v27 = 1, (*(_DWORD *)(v167 + 4) & 8) == 0) )
              {
                v27 = 0;
              }
              v151 = v27;
              v198 = v27;
              if ( v27 )
              {
                if ( v12->iType )
                {
                  goto LABEL_176;
                }
                if ( v13->iType != 1 )
                {
                  goto LABEL_176;
                }
                v28 = (__int64)v183;
                if ( v183 )
                {
                  goto LABEL_176;
                }
              }
              else
              {
                v28 = (__int64)v183;
              }
              v29 = a11;
              if ( a11 == 4 )
              {
                if ( v27 )
                {
                  goto LABEL_176;
                }
                v109 = EngHTBlt(
                         v13,
                         v12,
                         v28,
                         (CLIPOBJ *)v172,
                         (struct XLATE *)v167,
                         v16,
                         v17,
                         (Gre::Base *)a8,
                         (POINTL)v15,
                         v195,
                         0,
                         0LL);
                if ( v109 == -1 )
                {
                  goto LABEL_176;
                }
                if ( v109 )
                {
                  if ( v109 == 1 )
                  {
                    goto LABEL_82;
                  }
                  v29 = 4;
                }
                else
                {
                  v29 = 3;
                  v148 = 3;
                }
              }
              v30 = 0;
              v149 = 0;
              top = a8->top;
              bottom = a8->bottom;
              v33 = top;
              if ( bottom < top )
              {
                a8->top = bottom;
                a8->bottom = top;
                v30 = 2;
                v149 = 2;
                v33 = bottom;
                bottom = top;
              }
              left = a8->left;
              right = a8->right;
              v36 = a8->left;
              if ( right < a8->left )
              {
                a8->left = right;
                a8->right = left;
                v30 |= 1u;
                v149 = v30;
                v36 = right;
                right = left;
              }
              if ( v29 >= 3 || v159 )
              {
                goto LABEL_30;
              }
              v153 = 1;
              if ( right - v36 < v15->right - v15->left )
              {
                v29 = v148;
              }
              else
              {
                v29 = v148;
                if ( bottom - v33 >= v15->bottom - v15->top )
                {
LABEL_30:
                  v37 = 0;
                  v153 = 0;
                  goto LABEL_31;
                }
              }
              v37 = 1;
LABEL_31:
              v194 = v37;
              if ( !v37 )
              {
                if ( v29 < 3 )
                {
                  v29 = 3;
                }
                v148 = v29;
              }
              v193 = v29;
              v38 = *((_DWORD *)v170 + 28);
              if ( (v38 & 0x40000) == 0 )
              {
                if ( v167 && (*(_DWORD *)(v167 + 4) & 1) == 0 )
                {
                  v60 = v163;
                }
                else
                {
                  v60 = v163;
                  if ( !v163->iType )
                  {
                    goto LABEL_33;
                  }
                }
                if ( *((_WORD *)v170 + 50) )
                {
                  if ( (v38 & 2) != 0 && !v30 && !v183 )
                  {
                    v124 = v15->left;
                    if ( v15->left >= 0 )
                    {
                      v125 = v15->top;
                      if ( v125 >= 0 )
                      {
                        v126 = v15->right;
                        if ( v126 <= v60->sizlBitmap.cx )
                        {
                          v127 = v15->bottom;
                          if ( v127 <= v60->sizlBitmap.cy )
                          {
                            v230 = 0LL;
                            v161 = v126 - v124;
                            sizl.cx = v126 - v124;
                            v128 = v127 - v125;
                            v171 = v128;
                            sizl.cy = v128;
                            if ( v126 - v124 <= a8->right - a8->left && v128 <= a8->bottom - a8->top )
                            {
                              hsurf = (HSURF)EngCreateBitmap(sizl, 0, v175->iBitmapFormat, 0, 0LL);
                              v129 = EngLockSurface(hsurf);
                              sizl = (SIZEL)v129;
                              if ( v129 )
                              {
                                v129->iUniq = 0;
                                *((_QWORD *)&v230 + 1) = __PAIR64__(v171, v161);
                                if ( ((_DWORD)v19[28] & 0x400) != 0 )
                                {
                                  v130 = (*(__int64 (__fastcall **)(SURFOBJ *, struct _SURFOBJ *, _QWORD, unsigned __int64, __int128 *, struct _RECTL *))(v26 + 2832))(
                                           v129,
                                           v163,
                                           0LL,
                                           v167,
                                           &v230,
                                           v15);
                                }
                                else
                                {
                                  v130 = ((__int64 (__fastcall *)(SURFOBJ *, struct _SURFOBJ *, _QWORD, unsigned __int64, __int128 *, struct _RECTL *))EngCopyBits)(
                                           v129,
                                           v163,
                                           0LL,
                                           v167,
                                           &v230,
                                           v15);
                                }
                                if ( !v130
                                  || (v132 = *(unsigned int (__fastcall **)(struct _SURFOBJ *, SIZEL, _QWORD, XCLIPOBJ *, _QWORD, stretch *, struct _POINTL *, struct _RECTL *, __int128 *, Gre::Base *, unsigned int))&v25[177].right) == 0LL
                                  || !((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v132)(
                                        v175,
                                        sizl,
                                        0LL,
                                        v172,
                                        0LL,
                                        v192,
                                        v190,
                                        a8,
                                        &v230,
                                        v195,
                                        v148) )
                                {
                                  v23 = 0;
                                }
                                EngUnlockSurface(*(SURFOBJ **)&sizl);
                                EngDeleteSurface(hsurf);
                                goto LABEL_82;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
LABEL_33:
              v179 = 0LL;
              v180 = 0;
              v181 = 0;
              v228 = 0LL;
              ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v233);
              v224 = 0LL;
              v160 = 0LL;
              v39 = *((_DWORD *)v19 + 15);
              v40 = *((_DWORD *)v19 + 14);
              *(_QWORD *)&v222.left = 0LL;
              v222.right = v40;
              v222.bottom = v39;
              RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v162);
              v41 = *((_WORD *)v170 + 50);
              if ( v41 || v170[4] == *((PVOID *)v19 + 4) )
              {
                v228 = *(__m128i *)a8;
                v161 = _mm_cvtsi128_si32(v228);
                v171 = a8->right;
                v112 = v171 + 1;
                v113 = HIDWORD(*(_QWORD *)&a8->right) + 1;
                v114 = *((_DWORD *)v170 + 15);
                v115 = *((_DWORD *)v170 + 14);
                v116 = v161 - 1;
                if ( v161 - 1 < 0 )
                {
                  v116 = 0;
                }
                LODWORD(v224) = v116;
                v117 = v228.m128i_i32[1] - 1;
                if ( v228.m128i_i32[1] - 1 < 0 )
                {
                  v117 = 0;
                }
                DWORD1(v224) = v117;
                if ( v115 < v112 )
                {
                  v112 = v115;
                }
                DWORD2(v224) = v112;
                if ( v114 < v113 )
                {
                  v113 = v114;
                }
                HIDWORD(v224) = v113;
                if ( v112 < v116 )
                {
                  v116 = v112;
                  LODWORD(v224) = v112;
                }
                else
                {
                  if ( v113 < v117 )
                  {
                    v117 = v113;
                  }
                  DWORD1(v224) = v117;
                }
                if ( v117 == v113 || v116 == v112 )
                {
                  goto LABEL_81;
                }
                if ( v41 || v116 <= v15->right && v112 >= v15->left && v117 <= v15->bottom && v113 >= v15->top )
                {
                  v228.m128i_i32[0] = v161 - v116;
                  v228.m128i_i32[1] -= v117;
                  v228.m128i_i32[2] = v171 - v116;
                  v228.m128i_i32[3] -= v117;
                  v208[3] = 0;
                  v211 = 0;
                  v208[1] = v112 - v116 + 1;
                  v208[2] = v113 - v117 + 1;
                  v209 = 0LL;
                  v133 = v170;
                  if ( v151 )
                  {
                    v134 = *((_DWORD *)v19 + 24);
                  }
                  else
                  {
                    v134 = *((_DWORD *)v170 + 24);
                  }
                  v208[0] = v134;
                  v210 = (_DWORD)v170[14] & 0x40000;
                  LODWORD(v146) = 0;
                  LODWORD(v145) = 1;
                  LODWORD(v144) = 0;
                  LODWORD(pvBits) = 0;
                  SURFMEM::bCreateDIB(
                    (__int64)&v179,
                    (__int64)v208,
                    0LL,
                    0LL,
                    (__int64)pvBits,
                    0LL,
                    0LL,
                    v144,
                    v145,
                    v146);
                  if ( !v179 )
                  {
                    goto LABEL_175;
                  }
                  v160 = v224;
                  if ( !v162 )
                  {
                    goto LABEL_175;
                  }
                  *(_QWORD *)&v224 = 0LL;
                  DWORD2(v224) -= v160;
                  HIDWORD(v224) -= HIDWORD(v160);
                  RGNOBJ::vSet((__int64)&v162, (__int64)&v224);
                  XCLIPOBJ::vSetup((__int64)v233, v162, (__int64)&v224, 1LL);
                  hsurf = (HSURF)v133[6];
                  if ( hsurf )
                  {
                    PDEVOBJ::vSync((__int64)&hsurf, (__int64)(v133 + 3), 0LL, 0LL);
                  }
                  v136 = Gre::Base::Globals(v135);
                  if ( v159 )
                  {
                    if ( ((_DWORD)v133[14] & 0x400) != 0 )
                    {
                      v137 = *(void (__fastcall **)(unsigned __int64, SIZEL, _QWORD, char *, __int128 *, __int64 *))&v25[177].left;
                      v173 = EngCopyBits;
                      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v137)(
                        ((unsigned __int64)v179 + 24) & -(__int64)(v179 != 0LL),
                        v191,
                        0LL,
                        (char *)v136 + 4664,
                        &v224,
                        &v160);
                    }
                    else
                    {
                      v173 = EngCopyBits;
                      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))EngCopyBits)(
                        ((unsigned __int64)v179 + 24) & -(__int64)(v179 != 0LL),
                        v191,
                        0LL,
                        (char *)v136 + 4664,
                        &v224,
                        &v160);
                    }
                  }
                  else
                  {
                    v173 = EngCopyBits;
                  }
                  v186 = v179;
                  v14 = (struct _RECTL *)&v228;
                  v42 = (XCLIPOBJ *)v233;
LABEL_37:
                  v175 = (struct _SURFOBJ *)v14;
                  v178 = v42;
                  hsurf = (HSURF)*((_QWORD *)v19 + 6);
                  if ( hsurf )
                  {
                    PDEVOBJ::vSync((__int64)&hsurf, (__int64)v163, 0LL, 0LL);
                  }
                  v43 = v222.left;
                  if ( v15->left > v222.left )
                  {
                    v43 = v15->left;
                  }
                  v222.left = v43;
                  v44 = v222.top;
                  if ( v15->top > v222.top )
                  {
                    v44 = v15->top;
                  }
                  v222.top = v44;
                  v45 = v222.right;
                  if ( v15->right < v222.right )
                  {
                    v45 = v15->right;
                  }
                  v222.right = v45;
                  v46 = v222.bottom;
                  if ( v15->bottom < v222.bottom )
                  {
                    v46 = v15->bottom;
                  }
                  v222.bottom = v46;
                  if ( v45 < v43 )
                  {
                    v43 = v45;
                    v222.left = v45;
                  }
                  else
                  {
                    if ( v46 < v44 )
                    {
                      v44 = v46;
                    }
                    v222.top = v44;
                  }
                  if ( v44 == v46 || v43 == v45 )
                  {
                    goto LABEL_81;
                  }
                  v187 = 0LL;
                  v188 = 0;
                  v189 = 0;
                  v229 = 0LL;
                  if ( v149 || *((_WORD *)v19 + 50) || (v47 = *((_DWORD *)v19 + 24), v47 == 7) || v47 == 8 )
                  {
                    v212[3] = 0;
                    v215 = 0;
                    v212[1] = v45 - v43;
                    v212[2] = v46 - v44;
                    v213 = 0LL;
                    if ( v151 )
                    {
                      v118 = *((_DWORD *)v19 + 24);
                    }
                    else
                    {
                      v118 = *((_DWORD *)v186 + 24);
                    }
                    v212[0] = v118;
                    v214 = (_DWORD)v19[28] & 0x40000;
                    LODWORD(v146) = 0;
                    LODWORD(v145) = 1;
                    LODWORD(v144) = 0;
                    LODWORD(pvBits) = 0;
                    SURFMEM::bCreateDIB(
                      (__int64)&v187,
                      (__int64)v212,
                      0LL,
                      0LL,
                      (__int64)pvBits,
                      0LL,
                      0LL,
                      v144,
                      v145,
                      v146);
                    if ( !v187 )
                    {
                      goto LABEL_174;
                    }
                    DWORD2(v229) = v222.right - v222.left;
                    HIDWORD(v229) = v222.bottom - v222.top;
                    if ( ((_DWORD)v19[28] & 0x400) != 0 )
                    {
                      v119 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v26 + 2832);
                    }
                    else
                    {
                      v119 = EngCopyBits;
                    }
                    v120 = 0LL;
                    if ( !v151 )
                    {
                      v120 = v167;
                    }
                    ((void (__fastcall *)(unsigned __int64, HSURF, _QWORD, unsigned __int64, __int128 *, struct _RECTL *))v119)(
                      ((unsigned __int64)v187 + 24) & -(__int64)(v187 != 0LL),
                      v19 + 6,
                      0LL,
                      v120,
                      &v229,
                      &v222);
                    LODWORD(v229) = v15->left - v222.left;
                    DWORD1(v229) = v15->top - v222.top;
                    DWORD2(v229) = v15->right - v222.left;
                    HIDWORD(v229) = v15->bottom - v222.top;
                    v121 = v187;
                    v19 = (HSURF)v187;
                    v192 = v187;
                    v15 = (struct _RECTL *)&v229;
                    v190 = (struct _POINTL *)&v229;
                    v176 = 0LL;
                    v222.right -= v222.left;
                    v122 = v222.bottom - v222.top;
                    v222.bottom -= v222.top;
                    *(_QWORD *)&v222.left = 0LL;
                    if ( (v149 & 2) != 0 )
                    {
                      v138 = *((_DWORD *)v187 + 22);
                      if ( v138 <= 0 )
                      {
                        v139 = *((_QWORD *)v187 + 9);
                      }
                      else
                      {
                        v139 = *((_QWORD *)v187 + 9) + v138 * (v122 - 1);
                      }
                      *((_QWORD *)v187 + 10) = v139;
                      *((_DWORD *)v187 + 22) = -*((_DWORD *)v187 + 22);
                      v121 = v187;
                    }
                    if ( (v149 & 1) != 0 )
                    {
                      v123 = *((_DWORD *)v121 + 24);
                      if ( v123 - 1 > 5 )
                      {
                        goto LABEL_174;
                      }
                      ((void (__fastcall *)(stretch *))funcs_14004426E[v123 - 1])(v121);
                    }
                  }
                  else
                  {
                    v192 = (stretch *)v19;
                    v190 = (struct _POINTL *)v15;
                    v48 = 0LL;
                    if ( !v151 )
                    {
                      v48 = (struct _CLIPOBJ *)v167;
                    }
                    v176 = v48;
                  }
                  hsurf = v19;
                  v49 = v186;
                  v191 = (SIZEL)*((_QWORD *)v186 + 6);
                  if ( v191 )
                  {
                    PDEVOBJ::vSync(
                      (__int64)&v191,
                      ((unsigned __int64)v186 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v186 >> 64),
                      0LL,
                      0LL);
                  }
                  if ( v15->right - v15->left < 128000000 && v15->bottom - v15->top < 128000000 )
                  {
                    v50 = v14->right - v14->left;
                    if ( v50 < 128000000 )
                    {
                      v51 = v14->bottom - v14->top;
                      if ( v51 < 128000000 && v50 > -128000000 && v51 > -128000000 )
                      {
                        if ( v148 == 3 && !v183 && (!v176 || (v176->rclBounds.left & 1) != 0) )
                        {
                          v52 = *((_DWORD *)v19 + 24);
                          if ( *((_DWORD *)v49 + 24) == v52 && ((v52 - 3) & 0xFFFFFFFC) == 0 && v52 != 5 )
                          {
                            if ( v178 && *((_BYTE *)v178 + 20) == 3 )
                            {
                              v225 = 0LL;
                              *(_QWORD *)&v222.right = 0LL;
                              *(_QWORD *)&v222.left = 0LL;
                              v226 = 0LL;
                              v227 = 0;
                              v104 = v172;
                              XCLIPOBJ::cEnumStart(v172, 0, 0, 4u, 0);
                              do
                              {
                                v105 = XCLIPOBJ::bEnum(v104, 0x14u, (char *)&v226, 0LL);
                                v158 = v105;
                                if ( v226.left )
                                {
                                  LODWORD(v147) = *((_DWORD *)v49 + 24);
                                  LODWORD(v143) = v19[22];
                                  stretch::StretchDIBDirect(
                                    *((stretch **)v49 + 10),
                                    (void *)*((unsigned int *)v49 + 22),
                                    *((_DWORD *)v49 + 14),
                                    *((_DWORD *)v49 + 15),
                                    &v14->left,
                                    *((struct _RECTL **)v19 + 10),
                                    v143,
                                    *((_DWORD *)v19 + 14),
                                    *((_DWORD *)v19 + 15),
                                    &v15->left,
                                    &v225,
                                    (struct _RECTL *)&v226.top,
                                    v147);
                                  v106 = v222.left;
                                  v107 = v222.right;
                                  if ( v222.left == v222.right || (v108 = v222.top, v222.top == v222.bottom) )
                                  {
                                    si128 = _mm_load_si128((const __m128i *)&v225);
                                    v222.bottom = _mm_cvtsi128_si32(_mm_srli_si128(si128, 12));
                                    v222.right = _mm_cvtsi128_si32(_mm_srli_si128(si128, 8));
                                    v222.top = _mm_cvtsi128_si32(_mm_srli_si128(si128, 4));
                                    v222.left = _mm_cvtsi128_si32(si128);
                                  }
                                  else
                                  {
                                    if ( v225.left < v222.left )
                                    {
                                      v106 = v225.left;
                                    }
                                    v222.left = v106;
                                    if ( v225.top < v222.top )
                                    {
                                      v108 = v225.top;
                                    }
                                    v222.top = v108;
                                    if ( v225.right > v222.right )
                                    {
                                      v107 = v225.right;
                                    }
                                    v222.right = v107;
                                    if ( v225.bottom > v222.bottom )
                                    {
                                      v222.bottom = v225.bottom;
                                    }
                                  }
                                  v105 = v158;
                                }
                              }
                              while ( v105 );
                              v25 = v197;
                            }
                            else
                            {
                              v53 = v14;
                              if ( v178 && *((_BYTE *)v178 + 20) == 1 )
                              {
                                v53 = (struct _RECTL *)((char *)v178 + 4);
                              }
                              LODWORD(v147) = *((_DWORD *)v49 + 24);
                              LODWORD(v143) = v19[22];
                              stretch::StretchDIBDirect(
                                *((stretch **)v49 + 10),
                                (void *)*((unsigned int *)v49 + 22),
                                *((_DWORD *)v49 + 14),
                                *((_DWORD *)v49 + 15),
                                &v14->left,
                                *((struct _RECTL **)v19 + 10),
                                v143,
                                *((_DWORD *)v19 + 14),
                                *((_DWORD *)v19 + 15),
                                &v15->left,
                                &v222,
                                v53,
                                v147);
                            }
                            v54 = v222.left;
                            v223 = (unsigned __int128)v222;
                            v55 = v222.right;
                            v56 = v222.top;
                            v57 = v222.bottom;
                            goto LABEL_79;
                          }
                        }
                        v61 = (_DWORD *)AllocFreeTmpBuffer(324LL);
                        v62 = (char *)v61;
                        v202 = (char *)v61;
                        if ( v61 )
                        {
                          v63 = 0;
                          v150 = 0;
                          v64 = v178;
                          if ( v178 && *((_BYTE *)v178 + 20) )
                          {
                            if ( *((_BYTE *)v178 + 20) != 1 )
                            {
                              if ( *((_BYTE *)v178 + 20) == 3 )
                              {
                                v150 = 1;
                                XCLIPOBJ::cEnumStart(v178, 0, 0, 4u, 0x14u);
                                v64 = v178;
                                v63 = 1;
                                v62 = v202;
                              }
LABEL_97:
                              v223 = 0uLL;
                              if ( v63 )
                              {
                                goto LABEL_306;
                              }
                              while ( 1 )
                              {
                                for ( i = 0LL; ; i = (unsigned int)(v161 + 1) )
                                {
                                  v161 = i;
                                  v62 = v202;
                                  if ( (unsigned int)i >= *(_DWORD *)v202 )
                                  {
                                    break;
                                  }
                                  v196 = (__m128i *)&v202[16 * i + 4];
                                  v226 = 0LL;
                                  stretch::vInitStrDDAClip((stretch *)&v222, v15, v14, v196, &v226);
                                  if ( v226.left != v226.right && v226.top != v226.bottom )
                                  {
                                    v67 = v226.left - 1;
                                    v68 = v226.top - 1;
                                    v69 = v226.right + 1;
                                    v70 = v226.bottom + 1;
                                    if ( v222.left > v226.left - 1 )
                                    {
                                      v67 = v222.left;
                                    }
                                    v152 = v67;
                                    v226.left = v67;
                                    if ( v222.top > v68 )
                                    {
                                      v68 = v222.top;
                                    }
                                    v155 = v68;
                                    v226.top = v68;
                                    if ( v222.right < v69 )
                                    {
                                      v69 = v222.right;
                                    }
                                    v165 = v69;
                                    v226.right = v69;
                                    if ( v222.bottom < v70 )
                                    {
                                      v70 = v222.bottom;
                                    }
                                    v154 = v70;
                                    v226.bottom = v70;
                                    if ( v69 < v67 )
                                    {
                                      v152 = v69;
                                      v226.left = v69;
                                    }
                                    else
                                    {
                                      if ( v70 < v68 )
                                      {
                                        v68 = v70;
                                      }
                                      v155 = v68;
                                      v226.top = v68;
                                    }
                                    v71 = v15->right;
                                    if ( v71 >= v15->left )
                                    {
                                      v72 = v15->top;
                                      v73 = v15->bottom;
                                      if ( v73 >= v72 )
                                      {
                                        v74 = v71 - v15->left;
                                        v75 = v74 - v72 + v73;
                                        if ( v75 >= v74 && v75 < 0x3FFFFFF5 )
                                        {
                                          v76 = 4 * v75 + 40;
                                          v77 = v76 ? (struct _RECTL *)Win32AllocPool(v76, 1752462151LL) : 0LL;
                                          v177 = v77;
                                          v197 = v77;
                                          if ( v77 )
                                          {
                                            stretch::vInitStrDDA(
                                              (stretch *)v77,
                                              (struct stretch::_STRDDA *)&v226,
                                              v15,
                                              v14);
                                            v78 = v177;
                                            v79 = *(__m128i *)v177;
                                            v225 = *v177;
                                            v80 = v176;
                                            if ( v176 )
                                            {
                                              if ( (v176->rclBounds.left & 1) != 0 )
                                              {
                                                v80 = 0LL;
                                              }
                                              v176 = v80;
                                            }
                                            v220 = funcs_1400EE6ED[*((unsigned int *)v49 + 24) - 1];
                                            if ( v153 )
                                            {
                                              v177[1].top = (v193 != 1) - 1;
                                            }
                                            sizl = (SIZEL)*(&stretch::apfnRead
                                                          + 3 * *((unsigned int *)v19 + 24)
                                                          + v148
                                                          - 1);
                                            v191 = sizl;
                                            v157 = _mm_cvtsi128_si32(_mm_srli_si128(v79, 8));
                                            v169 = _mm_cvtsi128_si32(v79);
                                            v81 = v157 - v169;
                                            if ( v15->right - v15->left > v14->right - v14->left )
                                            {
                                              if ( v81 >= 0x15555553 )
                                              {
                                                goto LABEL_308;
                                              }
                                              v82 = v157 - v169;
                                            }
                                            else
                                            {
                                              if ( v81 + 3 < v81 )
                                              {
                                                goto LABEL_308;
                                              }
                                              v82 = (v81 + 3) >> 1;
                                              if ( v82 >= 0x15555553 )
                                              {
                                                goto LABEL_308;
                                              }
                                            }
                                            if ( v81 > 0x5F5E100 )
                                            {
                                              goto LABEL_308;
                                            }
                                            v83 = 12 * (v82 + 2);
                                            if ( (unsigned int)v83 > 0x2710000 )
                                            {
                                              goto LABEL_308;
                                            }
                                            v84 = AllocFreeTmpBuffer(v83);
                                            v85 = (_DWORD *)v84;
                                            v221 = (_DWORD *)v84;
                                            v185 = (stretch *)v84;
                                            if ( !v84 )
                                            {
                                              v78 = v177;
LABEL_308:
                                              Win32FreePool(v78);
                                              continue;
                                            }
                                            v163 = (struct _SURFOBJ *)(*((_QWORD *)hsurf + 10)
                                                                     + *((_DWORD *)hsurf + 22) * v155);
                                            v203 = 0LL;
                                            if ( v183 )
                                            {
                                              LODWORD(v203) = v217->x + v152 - v15->left;
                                              v184 = *v219 + *v218 * (v155 + *((_DWORD *)v195 + 1) - v15->top);
                                            }
                                            else
                                            {
                                              v184 = 0LL;
                                            }
                                            v166 = 0;
                                            v182 = 0;
                                            if ( v153 )
                                            {
                                              v110 = 0xFFFFFFFFLL;
                                              if ( v193 != 1 )
                                              {
                                                v110 = 0LL;
                                              }
                                              v166 = v110;
                                              stretch::vInitBuffer(
                                                (stretch *)(v84 + 8),
                                                (struct stretch::_XRUNLEN *)&v225,
                                                (struct _RECTL *)v110);
                                              v182 = v111;
                                            }
                                            *v85 = v177->top;
                                            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v159);
                                            ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v234);
                                            v86 = 0;
                                            v87 = v178;
                                            if ( v178 && v159 )
                                            {
                                              RGNOBJ::vSet((__int64)&v159, (__int64)v196);
                                              XCLIPOBJ::vSetup((__int64)v234, (__int64)v159, (__int64)v196, 1LL);
                                              v86 = 1;
                                              v87 = v178;
                                            }
                                            LODWORD(v196) = v86;
                                            if ( !v87 || v159 )
                                            {
                                              v88 = v155;
                                              v89 = 0;
                                              v156 = 0;
                                              v90 = v154;
                                              while ( 1 )
                                              {
                                                v171 = v88;
                                                if ( v88 >= v90 )
                                                {
                                                  v49 = v186;
                                                  goto LABEL_155;
                                                }
                                                v91 = v177;
                                                v92 = *(_DWORD *)(*(_QWORD *)&v177[1].right + 4LL * v89);
                                                v93 = v185;
                                                *((_DWORD *)v185 + 1) = v92;
                                                if ( v92 )
                                                {
                                                  break;
                                                }
                                                if ( v153 )
                                                {
                                                  (*(void (__fastcall **)(struct _RECTL *, stretch *, struct _SURFOBJ *, _QWORD, struct _CLIPOBJ *, int, int, _DWORD))&sizl)(
                                                    v91,
                                                    v93,
                                                    v163,
                                                    0LL,
                                                    v176,
                                                    v152,
                                                    v165,
                                                    0);
                                                  v89 = v156;
                                                  v90 = v154;
                                                }
LABEL_145:
                                                v163 = (struct _SURFOBJ *)((char *)v163 + *((int *)hsurf + 22));
                                                *v221 += *((_DWORD *)v185 + 1);
                                                if ( v184 )
                                                {
                                                  v184 += *v216;
                                                }
                                                v155 = ++v88;
                                                v156 = ++v89;
                                              }
                                              v94 = (unsigned __int64)v234 & -(__int64)((_DWORD)v196 != 0);
                                              v95 = (*(__int64 (__fastcall **)(struct _RECTL *, stretch *, struct _SURFOBJ *, __int64, struct _CLIPOBJ *, int, int, _DWORD))&sizl)(
                                                      v91,
                                                      v185,
                                                      v163,
                                                      v184,
                                                      v176,
                                                      v152,
                                                      v165,
                                                      v203);
                                              ((void (__fastcall *)(stretch *, __int64, struct stretch::_XRUNLEN *, unsigned __int64))v220)(
                                                v185,
                                                v95,
                                                v186,
                                                v94);
                                              v88 = v155;
                                              v96 = v166;
                                              v90 = v154;
                                              v97 = v169;
                                              if ( v153 )
                                              {
                                                v98 = v185;
                                                *((_DWORD *)v185 + 2) = v169;
                                                *((_DWORD *)v98 + 3) = v157 - v97;
                                                v99 = (unsigned int *)((char *)v98 + 16);
                                                v100 = (v157 - v97) & 0x3FFFFFFFFFFFFFFFLL;
                                                if ( v100 )
                                                {
                                                  if ( ((unsigned __int8)v99 & 4) != 0 )
                                                  {
                                                    *v99 = v96;
                                                    if ( --v100 )
                                                    {
                                                      ++v99;
                                                      goto LABEL_141;
                                                    }
                                                  }
                                                  else
                                                  {
LABEL_141:
                                                    memset64(v99, v96 | ((unsigned __int64)v96 << 32), v100 >> 1);
                                                    v88 = v155;
                                                    if ( (v100 & 1) != 0 )
                                                    {
                                                      v99[v100 - 1] = v96;
                                                    }
                                                  }
                                                }
                                                v90 = v154;
                                              }
                                              v89 = v156;
                                              goto LABEL_145;
                                            }
LABEL_155:
                                            FreeTmpBuffer((__int64)v185);
                                            Win32FreePool(v177);
                                            v101 = v223;
                                            v102 = DWORD2(v223);
                                            if ( (_DWORD)v223 == DWORD2(v223)
                                              || (v103 = DWORD1(v223), DWORD1(v223) == HIDWORD(v223)) )
                                            {
                                              v223 = (unsigned __int128)v79;
                                            }
                                            else
                                            {
                                              if ( v169 < (int)v223 )
                                              {
                                                v101 = v169;
                                              }
                                              LODWORD(v223) = v101;
                                              if ( v225.top < SDWORD1(v223) )
                                              {
                                                v103 = v225.top;
                                              }
                                              DWORD1(v223) = v103;
                                              if ( v157 > SDWORD2(v223) )
                                              {
                                                v102 = v157;
                                              }
                                              DWORD2(v223) = v102;
                                              if ( v225.bottom > SHIDWORD(v223) )
                                              {
                                                HIDWORD(v223) = v225.bottom;
                                              }
                                            }
                                            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v159);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v64 = v178;
                                if ( !v150 )
                                {
                                  FreeTmpBuffer((__int64)v202);
                                  v57 = HIDWORD(v223);
                                  v55 = DWORD2(v223);
                                  v56 = DWORD1(v223);
                                  v54 = v223;
LABEL_79:
                                  v58 = v170;
                                  if ( v186 == (struct stretch::_XRUNLEN *)v170 )
                                  {
LABEL_80:
                                    SURFMEM::~SURFMEM((__int64)&v187);
LABEL_81:
                                    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v162);
                                    SURFMEM::~SURFMEM((__int64)&v179);
LABEL_82:
                                    SURFMEM::~SURFMEM((__int64)&v199);
                                    return v23;
                                  }
                                  LODWORD(v223) = v160 + v54;
                                  DWORD1(v223) = HIDWORD(v160) + v56;
                                  DWORD2(v223) = v160 + v55;
                                  HIDWORD(v223) = HIDWORD(v160) + v57;
                                  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v168);
                                  if ( v168 )
                                  {
                                    v140 = v172;
                                    if ( !v172 )
                                    {
                                      RGNOBJ::vSet((__int64)&v168, (__int64)&v223);
LABEL_315:
                                      v231 = *(_OWORD *)((char *)v168 + 52);
                                      if ( !v140
                                        || (unsigned int)bIntersect((__int64)&v231, (__int64)v140 + 4, (__int64)&v231) )
                                      {
                                        ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v235, v168, (struct ERECTL *)&v231, 1LL);
                                        if ( !ERECTL::bEmpty((ERECTL *)v236) )
                                        {
                                          LODWORD(v224) = v160 + v224;
                                          DWORD1(v224) += HIDWORD(v160);
                                          DWORD2(v224) += v160;
                                          HIDWORD(v224) += HIDWORD(v160);
                                          v160 = 0LL;
                                          if ( ((_DWORD)v58[14] & 0x400) != 0 )
                                          {
                                            v173 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))&v25[177].left;
                                          }
                                          ((void (__fastcall *)(PVOID *, unsigned __int64, _BYTE *, unsigned __int64, __int128 *, __int64 *))v173)(
                                            v58 + 3,
                                            ((unsigned __int64)v179 + 24) & -(__int64)(v179 != 0LL),
                                            v235,
                                            v167 & -(__int64)(v198 != 0),
                                            &v224,
                                            &v160);
                                        }
                                      }
                                      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v168);
                                      goto LABEL_80;
                                    }
                                    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v159);
                                    if ( v159 )
                                    {
                                      RGNOBJ::vSet((__int64)&v159, (__int64)&v223);
                                      LOBYTE(v141) = 8;
                                      if ( (unsigned int)RGNOBJ::bMerge(
                                                           (__int64)&v168,
                                                           (__int64)&v159,
                                                           (__int64)v140 + 56,
                                                           v141) )
                                      {
                                        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v159);
                                        goto LABEL_315;
                                      }
                                    }
                                    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v159);
                                  }
                                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v168);
                                  goto LABEL_174;
                                }
LABEL_306:
                                v150 = XCLIPOBJ::bEnum(v64, 0x144u, v62, 0LL);
                              }
                            }
                            *v61 = 1;
                            v65 = *(struct _RECTL *)((char *)v64 + 4);
                          }
                          else
                          {
                            *v61 = 1;
                            v65 = *v14;
                          }
                          v150 = 0;
                          *(struct _RECTL *)(v61 + 1) = v65;
                          goto LABEL_97;
                        }
                      }
                    }
                  }
LABEL_174:
                  SURFMEM::~SURFMEM((__int64)&v187);
LABEL_175:
                  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v162);
                  SURFMEM::~SURFMEM((__int64)&v179);
LABEL_176:
                  v23 = 0;
                  goto LABEL_82;
                }
                v186 = (struct stretch::_XRUNLEN *)v170;
              }
              else
              {
                v186 = (struct stretch::_XRUNLEN *)v170;
              }
              v42 = v172;
              v173 = EngCopyBits;
              goto LABEL_37;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
