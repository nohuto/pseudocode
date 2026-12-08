/*
 * XREFs of ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 * Callers:
 *     DxgkEngBltViaGDI
 *     GreBitBltInternal
 *     NtGdiBitBlt
 * Callees:
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bClipSrcDstRectsAndValidate@@YA_NPEAU_SURFOBJ@@0PEAVXDCOBJ@@1PEAU_CLIPOBJ@@PEAU_RECTL@@3@Z
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 *     GreClientRgnUpdated
 *     GreClientRgnUpdatedStable
 *     SimBitBlt
 */

__int64 __fastcall GrepBitBltImpl(
        XLATEOBJ *this,
        unsigned int a2,
        LONG a3,
        int a4,
        unsigned int a5,
        struct OPTAPIDCOBJ *a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        char a11)
{
  struct OPTAPIDCOBJ *v11; // r10
  __int64 v12; // r13
  __int64 v14; // r8
  int v15; // ebx
  LONG left; // esi
  struct SURFACE **v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // r15
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v22; // rdx
  bool v23; // zf
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // edi
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // ebx
  __int64 *v31; // rax
  __int64 v32; // rcx
  struct SURFACE *v34; // rax
  int v35; // r10d
  __int64 v36; // rdx
  __int64 v37; // r8
  int v38; // edx
  LONG top; // r8d
  LONG right; // edx
  signed int bottom; // r9d
  int v42; // eax
  LONG v43; // edx
  signed int v44; // r8d
  struct SURFACE *v45; // rsi
  int v46; // eax
  LONG v47; // eax
  LONG v48; // eax
  __int64 v49; // rdx
  __int64 v50; // r9
  __int64 v51; // r8
  struct SURFACE *v52; // rcx
  __int64 v53; // rsi
  Gre::Base *v54; // r14
  __int64 v55; // rdx
  __int64 v56; // r10
  __int64 v57; // r8
  int v58; // edx
  struct Gre::Base::SESSION_GLOBALS *v59; // rax
  __int64 v60; // rcx
  struct SURFACE *v61; // rcx
  int v62; // eax
  __int64 v63; // rax
  int v64; // r11d
  int v65; // r10d
  int v66; // eax
  __int64 v67; // rcx
  int v68; // ecx
  __int64 v69; // rdi
  __int64 v70; // rax
  int v71; // r12d
  __int64 v72; // rax
  int v73; // ecx
  _DWORD *v74; // rax
  __m128i v75; // xmm1
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r9
  struct REGION *v79; // rax
  __int64 v80; // r11
  XLATEOBJ *v81; // rbx
  __int64 v82; // r10
  unsigned int v83; // r8d
  unsigned int inited; // eax
  struct SURFACE *v85; // r8
  __int64 v86; // r9
  struct SURFACE *v87; // rcx
  __int64 v88; // rdx
  struct OPTAPIDCOBJ *v89; // r14
  struct SURFACE *v90; // rsi
  DEVLOCKBLTOBJ *v91; // rdx
  __int64 v92; // rdi
  int v93; // eax
  __int64 *v94; // r8
  int v95; // r10d
  __int64 v96; // r8
  int v97; // ecx
  struct _GRETHREAD *CurrentThread; // rcx
  Gre::Base *v99; // rcx
  unsigned int v100; // eax
  struct _GRETHREAD *v101; // rax
  unsigned int v102; // eax
  int cEntries; // eax
  __int64 v104; // rdx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rdx
  __int64 v108; // r8
  __int64 v109; // r9
  int v110; // edi
  int v111; // eax
  __int64 *v112; // rax
  __int64 v113; // rcx
  struct _CLIPOBJ *v114; // [rsp+20h] [rbp-E0h]
  XLATEOBJ *v115; // [rsp+20h] [rbp-E0h]
  RECTL *v116; // [rsp+28h] [rbp-D8h]
  POINTL *v117; // [rsp+30h] [rbp-D0h]
  POINTL *v118; // [rsp+30h] [rbp-D0h]
  __int64 v119; // [rsp+50h] [rbp-B0h]
  __int64 v120; // [rsp+58h] [rbp-A8h]
  __int64 v121; // [rsp+60h] [rbp-A0h]
  __int64 v122; // [rsp+68h] [rbp-98h]
  bool v123; // [rsp+70h] [rbp-90h]
  int v124; // [rsp+74h] [rbp-8Ch]
  int v125; // [rsp+74h] [rbp-8Ch]
  int v126; // [rsp+74h] [rbp-8Ch]
  int v127; // [rsp+74h] [rbp-8Ch]
  int v128; // [rsp+78h] [rbp-88h]
  int v129; // [rsp+78h] [rbp-88h]
  BOOL v130; // [rsp+80h] [rbp-80h]
  int v131; // [rsp+80h] [rbp-80h]
  int v132[2]; // [rsp+80h] [rbp-80h]
  unsigned int v133; // [rsp+88h] [rbp-78h]
  ROP4 v134; // [rsp+88h] [rbp-78h]
  int v135; // [rsp+90h] [rbp-70h]
  int v136; // [rsp+90h] [rbp-70h]
  struct SURFACE *v137; // [rsp+90h] [rbp-70h]
  struct OPTAPIDCOBJ *v138; // [rsp+98h] [rbp-68h]
  XLATEOBJ *v139; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v140; // [rsp+A8h] [rbp-58h]
  unsigned int v141; // [rsp+ACh] [rbp-54h]
  __int64 v142; // [rsp+B0h] [rbp-50h]
  struct SURFACE *v143; // [rsp+B8h] [rbp-48h]
  __int64 v144; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v145; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v146; // [rsp+D0h] [rbp-30h]
  __m128i v147; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v148[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v149; // [rsp+108h] [rbp+8h]
  _BYTE v150[72]; // [rsp+160h] [rbp+60h] BYREF
  int v151; // [rsp+1A8h] [rbp+A8h]
  RECTL v152; // [rsp+2C0h] [rbp+1C0h] BYREF
  struct _RECTL v153; // [rsp+2D0h] [rbp+1D0h] BYREF

  v11 = a6;
  v12 = 0LL;
  v14 = a5;
  v15 = a2;
  left = a7;
  v17 = (struct SURFACE **)this;
  v139 = this;
  v18 = a8;
  v140 = a2;
  v19 = a9;
  v135 = a4;
  if ( (a11 & 4) != 0 )
  {
    v20 = 1;
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a8, a9);
    if ( CurrentThreadWin32Thread )
    {
      v22 = 0LL;
      v23 = *CurrentThreadWin32Thread == 0LL;
      v24 = *CurrentThreadWin32Thread + 8LL;
      if ( !v23 )
      {
        v22 = v24;
      }
      if ( v22 )
      {
        *(_DWORD *)(v22 + 336) |= 8u;
        v19 = a9;
        v18 = a8;
        a4 = v135;
        v14 = a5;
        v11 = a6;
        goto LABEL_9;
      }
    }
    v18 = a8;
    v19 = a9;
    a4 = v135;
    v14 = a5;
    v11 = a6;
  }
  v20 = 0;
LABEL_9:
  v25 = v19;
  v26 = 0;
  LODWORD(v19) = v19 & 0xDFFFFFFF;
  v27 = v25 & 0x20000000;
  v124 = v19;
  if ( (v19 & 0x40000000) != 0 )
  {
    v30 = GrepStretchBlt(v17, v15, a3, a4, v14, v11, a7, v18, a4, v14, v19, a10, v27 != 0 ? 2 : 0);
    if ( v20 )
    {
      v31 = (__int64 *)PsGetCurrentThreadWin32Thread(v29, v28);
      if ( v31 )
      {
        v12 = *v31;
      }
      v32 = 336LL;
      if ( v12 )
      {
        v32 = v12 + 344;
      }
      *(_DWORD *)v32 &= ~8u;
    }
    return v30;
  }
  v34 = *v17;
  v35 = v19 & 0x7FFFFFFF;
  v141 = 0;
  v133 = v19 & 0x7FFFFFFF;
  if ( (*((_DWORD *)v34 + 9) & 0x10000) == 0 )
  {
    v36 = BYTE1(v35);
    if ( ((gajRop3[(unsigned __int8)v35] | gajRop3[BYTE1(v35)]) & 2) != 0 && v35 != 16711778 && v35 != 66 )
    {
      bSpDwmValidateSurface((struct XDCOBJ *)v17, v15, a3, a4, v14);
    }
    if ( OPTAPIDCOBJ::bValid(a6, v36, v14) )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v148, a6);
      bSpDwmValidateSurface((struct XDCOBJ *)v148, a7, a8, v135, a5);
      v37 = *((_QWORD *)*v17 + 122);
      v38 = *(_DWORD *)(v37 + 108);
      if ( ((*(_BYTE *)(v148[0][122] + 108) ^ *(_BYTE *)(v37 + 108)) & 7) != 0
        && (v124 < 0 && (v38 & 1) != 0 || (v38 & 9) == 9) )
      {
        v15 = *(_DWORD *)(v37 + 308) - v140 - v135;
        v141 = DC::dwSetLayout((__int64)*v17, 0xFFFFFFFFLL, 0LL);
        v140 = 0x80000000;
      }
      else
      {
        v140 = 0;
      }
      DC::QuickInitXform((__int64)*v17, (__int64)&v144, 516LL);
      DC::QuickInitXform((__int64)v148[0], (__int64)&v145, 516LL);
      if ( (*(_BYTE *)(v144 + 32) & 1) == 0
        || !(unsigned __int8)EXFORMOBJ::bEqualExceptTranslations((__int64)&v144, v145) )
      {
        v26 = GrepStretchBlt(v17, v15, a3, v135, a5, a6, a7, a8, v135, a5, v133, a10, 0);
        goto LABEL_166;
      }
      top = a8;
      right = a7 + v135;
      bottom = a8 + a5;
      v142 = (__int64)v148[0];
      v153.right = a7 + v135;
      v153.bottom = a8 + a5;
      v153.left = a7;
      v153.top = a8;
      if ( (*(_BYTE *)(v145 + 32) & 0x43) == 0x43
        || (v42 = bCvtPts1(v145, (__int64)&v153, 2LL),
            bottom = v153.bottom,
            right = v153.right,
            top = v153.top,
            left = v153.left,
            v42) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v142 + 976) + 108LL) & 1) != 0 )
        {
          ++left;
          ++right;
          v153.left = left;
          v153.right = right;
        }
      }
      if ( left > right )
      {
        v153.left = right;
        v153.right = left;
      }
      if ( top > bottom )
      {
        v153.top = bottom;
        v153.bottom = top;
      }
      v43 = v15 + v135;
      v44 = a3 + a5;
      v45 = *v17;
      v152.right = v15 + v135;
      v152.bottom = a3 + a5;
      v152.left = v15;
      v152.top = a3;
      if ( (*(_BYTE *)(v144 + 32) & 0x43) == 0x43
        || (v46 = bCvtPts1(v144, (__int64)&v152, 2LL),
            v44 = v152.bottom,
            v43 = v152.right,
            a3 = v152.top,
            v15 = v152.left,
            v46) )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v45 + 122) + 108LL) & 1) != 0 )
        {
          ++v15;
          ++v43;
          v152.left = v15;
          v152.right = v43;
        }
      }
      if ( v15 > v43 )
      {
        v47 = v15;
        v152.left = v43;
        v15 = v43;
        v152.right = v47;
        v43 = v47;
      }
      if ( a3 > v44 )
      {
        v48 = a3;
        v152.top = v44;
        a3 = v44;
        v152.bottom = v48;
        v44 = v48;
      }
      if ( v15 == v43 || a3 == v44 )
      {
        v26 = 1;
        goto LABEL_166;
      }
      if ( (*((_DWORD *)*v17 + 9) & 0xE0) != 0 )
      {
        XDCOBJ::vAccumulate((XDCOBJ *)v17, (struct ERECTL *)&v152);
      }
      DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v150);
      if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v150, (__int64 **)v17, v148) )
      {
        v110 = XDCOBJ::bFullScreen((XDCOBJ *)v17);
        if ( !v148[0][62] || (v111 = 0, (*((_DWORD *)v148[0] + 9) & 0x5000) == 0x1000) )
        {
          v111 = 1;
        }
        v26 = v111 | v110;
        goto LABEL_163;
      }
      v51 = (__int64)*v17;
      v52 = (struct SURFACE *)*((_QWORD *)*v17 + 62);
      v143 = v52;
      if ( v52 )
      {
        v53 = *((_QWORD *)v52 + 16);
        v54 = *(Gre::Base **)(v51 + 88);
        v134 = BYTE2(v133) | (BYTE2(v133) << 8);
        if ( (((unsigned __int8)v134 ^ (unsigned __int8)(16 * v134)) & 0xF0) != 0 )
        {
          v55 = *(_QWORD *)(v51 + 976);
          v56 = v51 + 1200;
          v142 = v51 + 1200;
          if ( (*(_DWORD *)(v55 + 152) & 0x1000) != 0 )
          {
            GreDCSelectBrush(v51, *(_QWORD *)(v55 + 160));
            v52 = v143;
            v56 = v142;
          }
          v57 = *((_QWORD *)*v17 + 122);
          v58 = *(_DWORD *)(v57 + 152);
          if ( (v58 & 1) != 0 || (*((_DWORD *)*v17 + 79) & 1) != 0 )
          {
            LODWORD(v117) = 1;
            *(_DWORD *)(v57 + 152) = v58 & 0xFFFFFFFE;
            *((_DWORD *)*v17 + 79) &= ~1u;
            EBRUSHOBJ::vInitBrush(
              v56,
              (__int64)*v17,
              *((_QWORD *)*v17 + 17),
              (__int64)v54,
              v53,
              (__int64)v52,
              (__int64)v117);
          }
        }
        else
        {
          v142 = 0LL;
        }
        if ( v148[0][62] )
        {
          v59 = Gre::Base::Globals(v52);
          v60 = v148[0][62];
          if ( v60 )
          {
            if ( v149 )
            {
              v60 = v149;
            }
          }
          else
          {
            v60 = *((_QWORD *)v59 + 547);
          }
        }
        else
        {
          v60 = 0LL;
        }
        v138 = (struct OPTAPIDCOBJ *)v60;
        v130 = v60 != 0;
        v23 = (unsigned int)Feature_2165813562__private_IsEnabledDeviceUsageNoInline() == 0;
        v61 = *v17;
        v62 = *((_DWORD *)*v17 + 10);
        if ( v23 )
        {
          v63 = v62 & 1;
          v51 = (unsigned int)(*((_DWORD *)v61 + 2 * v63 + 254) + v152.left);
          v152.left += *((_DWORD *)v61 + 2 * v63 + 254);
          v64 = *((_DWORD *)v61 + 2 * v63 + 254) + v152.right;
          v152.right = v64;
          v49 = (unsigned int)(*((_DWORD *)v61 + 2 * v63 + 255) + v152.top);
          v152.top += *((_DWORD *)v61 + 2 * v63 + 255);
          v65 = *((_DWORD *)v61 + 2 * v63 + 255) + v152.bottom;
          v66 = v130;
          v152.bottom = v65;
        }
        else
        {
          v51 = v152.left;
          v65 = v152.bottom;
          v64 = v152.right;
          v49 = v152.top;
          v50 = (__int64)v61 + 8 * (v62 & 1);
          v125 = *(_DWORD *)(v50 + 1016);
          if ( (unsigned __int64)(v152.left + (__int64)v125 + 0x80000000LL) > 0xFFFFFFFF
            || (unsigned __int64)(v152.right + (__int64)v125 + 0x80000000LL) > 0xFFFFFFFF
            || (v67 = *(int *)(v50 + 1020),
                v17 = (struct SURFACE **)v139,
                (unsigned __int64)(v67 + v152.top + 0x80000000LL) > 0xFFFFFFFF)
            || (unsigned __int64)(v67 + v152.bottom + 0x80000000LL) > 0xFFFFFFFF )
          {
            v68 = 0;
          }
          else
          {
            v51 = (unsigned int)(v125 + v152.left);
            v68 = 1;
            v152.left += v125;
            v64 = *(_DWORD *)(v50 + 1016) + v152.right;
            v152.right = v64;
            v49 = (unsigned int)(*(_DWORD *)(v50 + 1020) + v152.top);
            v152.top += *(_DWORD *)(v50 + 1020);
            v65 = *(_DWORD *)(v50 + 1020) + v152.bottom;
            v152.bottom = v65;
          }
          v66 = v68 & v130;
        }
        if ( v66 )
        {
          if ( (a11 & 2) == 0 )
          {
            if ( (v151 & 0x400000) == 0 || !(unsigned int)DestSurfaceAccessCheck(v143) )
            {
              EngSetLastError(6u);
              DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v150, v76, v77, v78);
LABEL_166:
              if ( v140 )
              {
                DC::dwSetLayout((__int64)*v17, 0xFFFFFFFFLL, v141);
              }
              APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v148);
              goto LABEL_169;
            }
            v65 = v152.bottom;
            v64 = v152.right;
            v49 = (unsigned int)v152.top;
            v51 = (unsigned int)v152.left;
          }
          v50 = (__int64)v138;
          v131 = 0;
          v128 = 0;
          v69 = *((_QWORD *)v138 + 16);
          v70 = v148[0][5] & 1;
          v136 = v51 - LODWORD(v148[0][v70 + 127]) - v153.left;
          v71 = v49 - HIDWORD(v148[0][v70 + 127]) - v153.top;
          v72 = *((_QWORD *)v138 + 6);
          v126 = v71;
          if ( v72 && v138 == *(struct OPTAPIDCOBJ **)(v72 + 2544) && (*(_DWORD *)(v72 + 40) & 0x20000) != 0 )
          {
            v128 = *(_DWORD *)(v72 + 2580);
            v131 = *(_DWORD *)(v72 + 2576);
          }
          if ( v136 + v131 > (int)v51 )
          {
            v51 = (unsigned int)(v136 + v131);
          }
          v152.left = v51;
          if ( v128 + v71 > (int)v49 )
          {
            v49 = (unsigned int)(v128 + v71);
          }
          v152.top = v49;
          if ( v131 + *((_DWORD *)v138 + 14) + v136 < v64 )
          {
            v64 = v131 + *((_DWORD *)v138 + 14) + v136;
          }
          v152.right = v64;
          v73 = v71 + v128 + *((_DWORD *)v138 + 15);
          v17 = (struct SURFACE **)v139;
          if ( v73 < v65 )
          {
            v65 = v73;
          }
          v152.bottom = v65;
          if ( (int)v51 < v64 && (int)v49 < v65 )
          {
            v74 = *(_DWORD **)&v139->iUniq;
            *(_QWORD *)v132 = 0LL;
            if ( (int)v51 >= *(_DWORD *)(*(_QWORD *)&v139->iUniq + 1000LL)
              && v64 <= v74[252]
              && (int)v49 >= v74[251]
              && v65 <= v74[253] )
            {
              v75 = (__m128i)v152;
              goto LABEL_104;
            }
            *(_QWORD *)v132 = v74 + 442;
            v79 = XDCOBJ::prgnEffRao((DC **)v139);
            XCLIPOBJ::vSetup(v80, (__int64)v79, (__int64)&v152, 2LL);
            v75 = *(__m128i *)(*(_QWORD *)v132 + 4LL);
            v51 = (unsigned int)_mm_cvtsi128_si32(v75);
            v152 = (RECTL)v75;
            if ( (_DWORD)v51 != _mm_cvtsi128_si32(_mm_srli_si128(v75, 8))
              && v75.m128i_i32[1] != _mm_srli_si128(v75, 8).m128i_i32[1] )
            {
              v49 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v75, 4));
LABEL_104:
              if ( (*(_DWORD *)(*(_QWORD *)&v139->iUniq + 36LL) & 0xE0) != 0 )
              {
                v147 = v75;
                XDCOBJ::vAccumulateTight((XDCOBJ *)v139, (struct ECLIPOBJ *)v49, &v147);
                LODWORD(v49) = v152.top;
                LODWORD(v51) = v152.left;
                v75 = (__m128i)v152;
              }
              v81 = 0LL;
              v82 = *(_QWORD *)&v139->iUniq;
              v153.left = v51 - v136;
              v153.top = v49 - v126;
              v139 = 0LL;
              if ( v138 == *(struct OPTAPIDCOBJ **)(v82 + 496) )
              {
                v139 = 0LL;
                v129 = 1;
              }
              else
              {
                v83 = a10;
                if ( a10 == -1 )
                {
                  v83 = *(_DWORD *)(v148[0][122] + 180);
                }
                inited = EXLATEOBJ::bInitXlateObj(
                           (Gre::Base *)&v139,
                           0LL,
                           *(_DWORD *)(v82 + 120),
                           v69,
                           v53,
                           v148[0][11],
                           v54,
                           *(_DWORD *)(*(_QWORD *)(v82 + 976) + 184LL),
                           *(_DWORD *)(*(_QWORD *)(v82 + 976) + 176LL),
                           v83,
                           0);
                v87 = *v17;
                v81 = v139;
                v129 = inited;
                v88 = *((unsigned int *)*v17 + 9);
                if ( (v88 & 1) == 0 )
                {
                  v153.right = v152.right - v136;
                  v87 = (struct SURFACE *)(unsigned int)(v152.bottom - v126);
                  v153.bottom = v152.bottom - v126;
                }
                if ( !inited )
                {
                  goto LABEL_127;
                }
                v75 = (__m128i)v152;
              }
              v89 = v138;
              v90 = v143;
              v146 = v75;
              v147 = (__m128i)v153;
              v123 = bClipSrcDstRectsAndValidate(
                       (struct _SURFOBJ *)((char *)v143 + 24),
                       (__int64)v138 + 24,
                       (struct XDCOBJ *)v17,
                       (__int64)v148,
                       v114,
                       &v152,
                       &v153);
              v88 = v123;
              if ( v123 )
              {
                ++*((_DWORD *)v90 + 23);
              }
              v85 = *v17;
              v137 = *v17;
              v87 = (struct SURFACE *)v148[0][6];
              if ( *((struct SURFACE **)*v17 + 6) != v87 )
              {
                v88 = *(_QWORD *)(W32GetSessionState(v87) + 96);
                v87 = (struct SURFACE *)*((_QWORD *)*v17 + 6);
                if ( v87 != *(struct SURFACE **)(v88 + 4728) && v87 != *(struct SURFACE **)(v88 + 8)
                  || (v85 = *v17, v137 = *v17, *((_QWORD *)v87 + 439) != v148[0][6]) )
                {
                  if ( *((_WORD *)v138 + 50)
                    || *((_QWORD *)v138 + 3)
                    || (v85 = *v17, v137 = *v17, (*((_DWORD *)v87 + 10) & 0x80u) != 0) )
                  {
                    if ( v123 )
                    {
                      v91 = (DEVLOCKBLTOBJ *)v150;
                      if ( (*(_DWORD *)(*((_QWORD *)v90 + 6) + 40LL) & 0x80u) == 0 )
                      {
                        v91 = 0LL;
                      }
                      inited = SimBitBlt(
                                 (SURFOBJ *)((char *)v90 + 24),
                                 (SURFOBJ *)((char *)v138 + 24),
                                 0LL,
                                 *(CLIPOBJ **)v132,
                                 v139,
                                 &v152,
                                 (POINTL *)&v153,
                                 0LL,
                                 (BRUSHOBJ *)v142,
                                 (POINTL *)*v17 + 149,
                                 v134,
                                 v91);
LABEL_127:
                      v26 = inited;
                      goto LABEL_153;
                    }
                    goto LABEL_152;
                  }
                }
                v88 = v123;
              }
              if ( v134 == 52428 )
              {
                v92 = *((_QWORD *)v90 + 6);
                v93 = a11 & 1;
                v127 = v93;
                if ( (a11 & 1) != 0 )
                {
                  v94 = (__int64 *)*((_QWORD *)v85 + 62);
                  v95 = v146.m128i_i32[1] - v146.m128i_i32[3];
                  if ( v146.m128i_i32[1] - v146.m128i_i32[3] < 0 )
                  {
                    v95 = v146.m128i_i32[3] - v146.m128i_i32[1];
                  }
                  v96 = *v94;
                  v97 = v146.m128i_i32[3] - v146.m128i_i32[2];
                  if ( v146.m128i_i32[3] - v146.m128i_i32[2] < 0 )
                  {
                    v97 = v146.m128i_i32[2] - v146.m128i_i32[3];
                  }
                  LODWORD(v121) = v147.m128i_i32[0] + v97;
                  LODWORD(v120) = v147.m128i_i32[1];
                  LODWORD(v119) = v147.m128i_i32[0];
                  LODWORD(v118) = v146.m128i_i32[3];
                  LODWORD(v116) = v146.m128i_i32[2];
                  LODWORD(v115) = v146.m128i_i32[1];
                  LODWORD(v122) = v147.m128i_i32[1] + v95;
                  EtwWindowRendering(
                    *((_QWORD *)v137 + 58),
                    *((_QWORD *)v137 + 59),
                    v96,
                    v146.m128i_u32[0],
                    (__int64)v115,
                    (__int64)v116,
                    (__int64)v118,
                    v148[0][58],
                    v148[0][59],
                    **((_QWORD **)v148[0] + 62),
                    v119,
                    v120,
                    v121,
                    v122);
                  v90 = v143;
                  *((_WORD *)v143 + 51) |= 0x40u;
                  CurrentThread = GreGetCurrentThread();
                  v127 = a11 & 1;
                  if ( CurrentThread )
                  {
                    *((_DWORD *)CurrentThread + 84) &= ~1u;
                    v127 = a11 & 1;
                  }
                  GreClientRgnUpdated(0LL);
                  GreClientRgnUpdatedStable(v99);
                  v93 = a11 & 1;
                  v89 = v138;
                }
                if ( v123 )
                {
                  if ( (*((_DWORD *)v90 + 28) & 0x400) != 0 )
                  {
                    v100 = (*(__int64 (__fastcall **)(__int64, __int64, int *, XLATEOBJ *, RECTL *, struct _RECTL *))(v92 + 2832))(
                             (__int64)v90 + 24,
                             (__int64)v89 + 24,
                             *(int **)v132,
                             v139,
                             &v152,
                             &v153);
                  }
                  else
                  {
                    v100 = ((__int64 (__fastcall *)(char *, char *, _QWORD, XLATEOBJ *, RECTL *, struct _RECTL *))EngCopyBits)(
                             (char *)v90 + 24,
                             (char *)v89 + 24,
                             *(_QWORD *)v132,
                             v139,
                             &v152,
                             &v153);
                  }
                  v26 = v100;
                  v93 = v127;
                }
                else
                {
                  v26 = v129;
                }
                if ( v93 )
                {
                  *((_WORD *)v90 + 51) &= ~0x40u;
                  v101 = GreGetCurrentThread();
                  if ( v101 )
                  {
                    *((_DWORD *)v101 + 84) |= 1u;
                  }
                }
              }
              else
              {
                if ( !(_BYTE)v88 )
                {
LABEL_152:
                  v26 = v129;
                  goto LABEL_153;
                }
                if ( (*((_DWORD *)v90 + 28) & 1) != 0 )
                {
                  v102 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, XLATEOBJ *, RECTL *, struct _RECTL *, _QWORD, __int64, __int64, ROP4))(*((_QWORD *)v90 + 6) + 2824LL))(
                           (__int64)v90 + 24,
                           (__int64)v138 + 24,
                           0LL,
                           *(int **)v132,
                           v139,
                           &v152,
                           &v153,
                           0LL,
                           v142,
                           (__int64)v85 + 1192,
                           v134);
                }
                else
                {
                  v102 = ((__int64 (__fastcall *)(char *, char *, _QWORD, _QWORD, XLATEOBJ *, RECTL *, struct _RECTL *, _QWORD, __int64, char *, ROP4))EngBitBlt)(
                           (char *)v90 + 24,
                           (char *)v138 + 24,
                           0LL,
                           *(_QWORD *)v132,
                           v139,
                           &v152,
                           &v153,
                           0LL,
                           v142,
                           (char *)v85 + 1192,
                           v134);
                }
                v26 = v102;
              }
LABEL_153:
              if ( v81 )
              {
                cEntries = v81[1].cEntries;
                if ( cEntries >= 0 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v87) + 8 * (int)v81[1].cEntries
                                                                                           + 1100);
                  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v150, v104, v105, v106);
                  goto LABEL_166;
                }
                if ( cEntries == -1 )
                {
                  FreeThreadBufferWithTag((__int64)v81);
                  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v150, v107, v108, v109);
                  goto LABEL_166;
                }
              }
LABEL_163:
              DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v150, v88, (__int64)v85, v86);
              goto LABEL_166;
            }
          }
        }
      }
      v26 = 1;
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v150, v49, v51, v50);
      goto LABEL_166;
    }
  }
LABEL_169:
  if ( v20 )
  {
    v112 = (__int64 *)PsGetCurrentThreadWin32Thread(v18, v19);
    if ( v112 )
    {
      v12 = *v112;
    }
    v113 = 336LL;
    if ( v12 )
    {
      v113 = v12 + 344;
    }
    *(_DWORD *)v113 &= ~8u;
  }
  return v26;
}
