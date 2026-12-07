/*
 * XREFs of ?UpdateContactPrediction@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@UtagPOINT@@1PEAUtagHPD_PREDICTION_INFO@@PEAU2@3@Z
 * Callers:
 *     DoPrediction
 * Callees:
 *     ?DeltaOvershootCompensation@Prediction@@YA_J_J0@Z
 *     ?Div128by64@@YA_J_J_K0AEA_J@Z
 *     ?FastMul64by64@@YA_J_J0@Z
 *     ?Filter@tagRlsFilter@Prediction@@QEAA?AVCFixPred@2@V32@0PEAH@Z
 *     ?Smooth@tagExpoSmoother@Prediction@@QEAA?AVCFixPred@2@V32@@Z
 */

void __fastcall UpdateContactPrediction(
        struct tagHID_POINTER_DEVICE_INFO *a1,
        struct tagPOINT a2,
        struct tagPOINT a3,
        struct tagHPD_PREDICTION_INFO *a4,
        struct tagPOINT *a5,
        struct tagPOINT *a6)
{
  int v7; // r13d
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // r14
  __int64 v16; // r12
  __int64 UserSessionState; // rax
  struct tagHPD_PREDICTION_INFO *v18; // r10
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rdi
  __int64 v26; // rdi
  __int64 *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdi
  __int64 v30; // rdi
  __int64 *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdi
  LONG *p_y; // rcx
  __int64 v35; // rdi
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  __int64 *v38; // rsi
  char *v39; // rax
  __int64 *v40; // rax
  __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 *v45; // rax
  __int64 v46; // rcx
  LONG v47; // eax
  LONG x; // edx
  LONG *v49; // r8
  LONG v50; // eax
  LONG v51; // eax
  LONG v52; // edx
  int v53; // eax
  LONG v54; // eax
  LONG v55; // ecx
  LONG v56; // eax
  LONG v57; // eax
  LONG v58; // ecx
  LONG v59; // eax
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rax
  bool v62; // sf
  __int64 *v63; // r14
  char *v64; // rax
  __int64 *v65; // rax
  __int64 v66; // rax
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // rcx
  unsigned __int64 v70; // rax
  unsigned __int64 v71; // rax
  char *v72; // rax
  __int64 *v73; // rax
  __int64 v74; // rax
  __int64 v75; // r9
  __int64 v76; // rdx
  __int64 v77; // rcx
  unsigned __int64 v78; // rsi
  signed __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rdi
  __int64 v82; // rax
  __int64 v83; // r8
  __int64 v84; // rcx
  unsigned __int64 v85; // rax
  unsigned __int64 v86; // rcx
  struct tagHPD_PREDICTION_INFO *v87; // rax
  __int64 v88; // rax
  __int64 v89; // r12
  unsigned __int64 v90; // rsi
  signed __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rdi
  __int64 v94; // rax
  __int64 v95; // r8
  __int64 v96; // rcx
  unsigned __int64 v97; // rax
  unsigned __int64 v98; // rcx
  struct tagHPD_PREDICTION_INFO *v99; // rax
  __int64 v100; // rax
  __int64 v101; // r14
  unsigned __int64 v102; // rax
  unsigned __int64 v103; // rax
  char *v104; // rax
  __int64 *v105; // rax
  __int64 v106; // rax
  __int64 v107; // r9
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rdx
  __int64 v112; // rdx
  __int64 v113; // rdx
  __int64 v114; // [rsp+38h] [rbp-A9h] BYREF
  int v115; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v116; // [rsp+48h] [rbp-99h] BYREF
  __int64 v117; // [rsp+50h] [rbp-91h]
  __int64 v118; // [rsp+58h] [rbp-89h] BYREF
  unsigned __int64 v119; // [rsp+60h] [rbp-81h] BYREF
  __int64 v120; // [rsp+68h] [rbp-79h]
  __int64 v121; // [rsp+70h] [rbp-71h]
  __int64 v122; // [rsp+78h] [rbp-69h]
  __int64 v123; // [rsp+80h] [rbp-61h]
  char v124; // [rsp+88h] [rbp-59h] BYREF
  char v125; // [rsp+90h] [rbp-51h] BYREF
  char v126; // [rsp+98h] [rbp-49h] BYREF
  char v127; // [rsp+A0h] [rbp-41h] BYREF
  char v128; // [rsp+A8h] [rbp-39h] BYREF
  char v129; // [rsp+B0h] [rbp-31h] BYREF
  char v130; // [rsp+B8h] [rbp-29h] BYREF
  char v131; // [rsp+C0h] [rbp-21h] BYREF
  char v132; // [rsp+C8h] [rbp-19h] BYREF
  char v133; // [rsp+D0h] [rbp-11h] BYREF
  char v134; // [rsp+D8h] [rbp-9h] BYREF
  LONG v136; // [rsp+144h] [rbp+63h]
  LONG y; // [rsp+14Ch] [rbp+6Bh]

  y = a3.y;
  v136 = a2.y;
  v7 = *((_DWORD *)a1 + 213) - *((_DWORD *)a1 + 214);
  if ( *(_DWORD *)(W32GetUserSessionState((_DWORD)a1, a2.x, a3) + 20104) != 1 || !v7 )
  {
    v7 = *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 20100);
    if ( !v7 )
    {
      *a5 = a2;
      *a6 = a3;
      return;
    }
  }
  v12 = 0LL;
  v13 = (__int64)v7 << 32;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  UserSessionState = W32GetUserSessionState(v10, v9, v11);
  v18 = a4;
  v117 = (__int64)*(int *)(UserSessionState + 20096) << 32;
  v121 = (__int64)a3.x << 32;
  v122 = (__int64)y << 32;
  v19 = (__int64)v136 << 32;
  v123 = (__int64)a2.x << 32;
  v120 = v19;
  v115 = 0;
  v20 = v123 - *((_QWORD *)a4 + 270);
  if ( v20 )
  {
    v90 = (Div128by64(v20 >> 32, v20 << 32, v13, &v114) + 0x80000000) & 0xFFFFFFFF00000000uLL;
    v91 = Div128by64((__int64)(v90 - *((_QWORD *)a4 + 262)) >> 32, (v90 - *((_QWORD *)a4 + 262)) << 32, v13, &v114);
    v18 = a4;
    v92 = -v91;
    v93 = v91;
    v62 = v91 < 0;
    v94 = -v91;
    v95 = *((_QWORD *)a4 + 266);
    if ( !v62 )
    {
      v94 = v93;
    }
    if ( v94 > v95 )
    {
      v95 = v93;
      if ( v93 < 0 )
      {
        v95 = v92;
      }
      *((_QWORD *)a4 + 266) = v95;
    }
    if ( v95 )
    {
      v96 = v93;
      if ( v93 < 0 )
      {
        v96 = v92;
      }
      v97 = Div128by64(v96 >> 32, v96 << 32, v95, &v114);
      v18 = a4;
      v98 = v97;
      v99 = (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1888);
      if ( (char *)a4 + 1888 != &v125 )
      {
        *(_QWORD *)v99 = v98;
      }
      if ( (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1856) != v99 )
      {
        *((_QWORD *)a4 + 232) = *(_QWORD *)v99;
      }
    }
    v100 = *((_QWORD *)v18 + 264);
    v101 = v93;
    if ( v93 < 0 )
    {
      v101 = -v93;
    }
    if ( v100 < 0 )
    {
      v100 = -v100;
    }
    v15 = v101 - v100;
    *((_QWORD *)v18 + 262) = v90;
    v19 = v120;
    *((_QWORD *)v18 + 264) = v93;
  }
  if ( v19 != *((_QWORD *)v18 + 271) )
  {
    v78 = (Div128by64((v19 - *((_QWORD *)v18 + 271)) >> 32, (v19 - *((_QWORD *)v18 + 271)) << 32, v13, &v114)
         + 0x80000000) & 0xFFFFFFFF00000000uLL;
    v79 = Div128by64((__int64)(v78 - *((_QWORD *)a4 + 263)) >> 32, (v78 - *((_QWORD *)a4 + 263)) << 32, v13, &v114);
    v18 = a4;
    v80 = -v79;
    v81 = v79;
    v62 = v79 < 0;
    v82 = -v79;
    v83 = *((_QWORD *)a4 + 267);
    if ( !v62 )
    {
      v82 = v81;
    }
    if ( v82 > v83 )
    {
      v83 = v81;
      if ( v81 < 0 )
      {
        v83 = v80;
      }
      *((_QWORD *)a4 + 267) = v83;
    }
    if ( v83 )
    {
      v84 = v81;
      if ( v81 < 0 )
      {
        v84 = v80;
      }
      v85 = Div128by64(v84 >> 32, v84 << 32, v83, &v114);
      v18 = a4;
      v86 = v85;
      v87 = (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1904);
      if ( (char *)a4 + 1904 != &v126 )
      {
        *(_QWORD *)v87 = v86;
      }
      if ( (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1872) != v87 )
      {
        *((_QWORD *)a4 + 234) = *(_QWORD *)v87;
      }
    }
    v88 = *((_QWORD *)v18 + 265);
    v89 = v81;
    if ( v81 < 0 )
    {
      v89 = -v81;
    }
    if ( v88 < 0 )
    {
      v88 = -v88;
    }
    *((_QWORD *)v18 + 263) = v78;
    v16 = v89 - v88;
    *((_QWORD *)v18 + 265) = v81;
  }
  v21 = v121 - *((_QWORD *)v18 + 268);
  if ( v121 == *((_QWORD *)v18 + 268) )
  {
    v22 = v117;
    v23 = (__int64 *)((char *)v18 + 2176);
    v24 = *((_QWORD *)v18 + 272);
  }
  else
  {
    v102 = Div128by64(v21 >> 32, v21 << 32, v13, &v114);
    v22 = v117;
    v103 = FastMul64by64(v102, v117);
    v117 = (__int64)a4 + 1856;
    if ( v15 < 0 )
    {
      v103 = FastMul64by64(v103, 0x100000000LL - *((_QWORD *)a4 + 232));
    }
    v119 = v103;
    v114 = v21;
    v104 = (char *)Prediction::tagRlsFilter::Filter(a4, &v116, (__int64)&v114, (__int64)&v119, &v115);
    if ( &v124 != v104 )
    {
      v12 = *(_QWORD *)v104;
    }
    v114 = v12;
    v105 = Prediction::tagExpoSmoother::Smooth((__int64 *)v117, &v116, &v114);
    if ( v115 )
    {
      if ( &v118 != v105 )
      {
        v14 = *v105;
      }
      v18 = a4;
      v113 = v121;
      *((_QWORD *)a4 + 276) += v14;
      v24 = *((_QWORD *)a4 + 276) + v113;
      v23 = (__int64 *)((char *)a4 + 2176);
      *((_QWORD *)a4 + 272) = v24;
      if ( (char *)a4 + 1856 != &v127 )
      {
        *((_QWORD *)a4 + 232) = 0LL;
      }
      if ( (char *)a4 + 1864 != &v128 )
      {
        *((_QWORD *)a4 + 233) = 0LL;
      }
    }
    else
    {
      if ( &v118 != v105 )
      {
        v14 = *v105;
      }
      v106 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 276), v21);
      v108 = v106 + v107 + v121;
      *((_QWORD *)v18 + 276) = v106 + v107;
      v24 = v14 + v108;
      v23 = (__int64 *)((char *)v18 + 2176);
    }
    v109 = *v23;
    if ( v21 >= 0 )
    {
      if ( v24 <= v109 )
      {
        v24 = *v23;
        v23 = (__int64 *)((char *)v18 + 2176);
      }
    }
    else if ( v24 >= v109 )
    {
      v24 = *v23;
    }
  }
  v25 = v123;
  *v23 = v24;
  a6->x = (unsigned __int64)(v24 + 0x80000000LL) >> 32;
  v26 = v25 - *((_QWORD *)v18 + 270);
  if ( v26 )
  {
    v60 = Div128by64(v26 >> 32, v26 << 32, v13, &v116);
    v61 = FastMul64by64(v60, v22);
    v62 = v15 < 0;
    v63 = (__int64 *)((char *)a4 + 1888);
    if ( v62 )
    {
      v61 = FastMul64by64(v61, 0x100000000LL - *((_QWORD *)a4 + 236));
    }
    v114 = v61;
    v119 = v26;
    v64 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 108, &v116, (__int64)&v119, (__int64)&v114, &v115);
    if ( &v124 != v64 )
    {
      v12 = *(_QWORD *)v64;
    }
    v114 = v12;
    v65 = Prediction::tagExpoSmoother::Smooth(v63, &v116, &v114);
    if ( v115 )
    {
      if ( &v118 != v65 )
      {
        v14 = *v65;
      }
      v18 = a4;
      v110 = v123;
      *((_QWORD *)a4 + 278) += v14;
      v27 = (__int64 *)((char *)a4 + 2192);
      v28 = *((_QWORD *)a4 + 278) + v110;
      *((_QWORD *)a4 + 274) = v28;
      if ( v63 != (__int64 *)&v129 )
      {
        *v63 = 0LL;
      }
      if ( (char *)a4 + 1896 != &v130 )
      {
        *((_QWORD *)a4 + 237) = 0LL;
      }
    }
    else
    {
      if ( &v118 != v65 )
      {
        v14 = *v65;
      }
      v66 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 278), v26);
      v68 = v66 + v67 + v123;
      *((_QWORD *)v18 + 278) = v66 + v67;
      v28 = v14 + v68;
      v27 = (__int64 *)((char *)v18 + 2192);
    }
    v69 = *v27;
    if ( v26 >= 0 )
    {
      if ( v28 <= v69 )
      {
        v28 = *v27;
        v27 = (__int64 *)((char *)v18 + 2192);
      }
    }
    else if ( v28 >= v69 )
    {
      v28 = *v27;
    }
  }
  else
  {
    v27 = (__int64 *)((char *)v18 + 2192);
    v28 = *((_QWORD *)v18 + 274);
  }
  v29 = v122;
  *v27 = v28;
  a5->x = (unsigned __int64)(v28 + 0x80000000LL) >> 32;
  v30 = v29 - *((_QWORD *)v18 + 269);
  if ( v30 )
  {
    v70 = Div128by64(v30 >> 32, v30 << 32, v13, &v116);
    v71 = FastMul64by64(v70, v22);
    v117 = (__int64)a4 + 1872;
    if ( v16 < 0 )
    {
      v71 = FastMul64by64(v71, 0x100000000LL - *((_QWORD *)a4 + 234));
    }
    v114 = v71;
    v119 = v30;
    v72 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 54, &v116, (__int64)&v119, (__int64)&v114, &v115);
    if ( &v124 != v72 )
    {
      v12 = *(_QWORD *)v72;
    }
    v114 = v12;
    v73 = Prediction::tagExpoSmoother::Smooth((__int64 *)v117, &v116, &v114);
    if ( v115 )
    {
      if ( &v118 != v73 )
      {
        v14 = *v73;
      }
      v18 = a4;
      v112 = v122;
      *((_QWORD *)a4 + 277) += v14;
      v32 = *((_QWORD *)a4 + 277) + v112;
      v31 = (__int64 *)((char *)a4 + 2184);
      *((_QWORD *)a4 + 273) = v32;
      if ( (char *)a4 + 1872 != &v131 )
      {
        *((_QWORD *)a4 + 234) = 0LL;
      }
      if ( (char *)a4 + 1880 != &v132 )
      {
        *((_QWORD *)a4 + 235) = 0LL;
      }
    }
    else
    {
      if ( &v118 != v73 )
      {
        v14 = *v73;
      }
      v74 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 277), v30);
      v76 = v74 + v75 + v122;
      *((_QWORD *)v18 + 277) = v74 + v75;
      v32 = v14 + v76;
      v31 = (__int64 *)((char *)v18 + 2184);
    }
    v77 = *v31;
    if ( v30 >= 0 )
    {
      if ( v32 <= v77 )
      {
        v32 = *v31;
        v31 = (__int64 *)((char *)v18 + 2184);
      }
    }
    else if ( v32 >= v77 )
    {
      v32 = *v31;
    }
  }
  else
  {
    v31 = (__int64 *)((char *)v18 + 2184);
    v32 = *((_QWORD *)v18 + 273);
  }
  v33 = v120;
  p_y = &a6->y;
  *v31 = v32;
  a6->y = (unsigned __int64)(v32 + 0x80000000LL) >> 32;
  v35 = v33 - *((_QWORD *)v18 + 271);
  if ( v35 )
  {
    v36 = Div128by64(v35 >> 32, v35 << 32, v13, &v116);
    v37 = FastMul64by64(v36, v22);
    v38 = (__int64 *)((char *)a4 + 1904);
    if ( v16 < 0 )
    {
      v37 = FastMul64by64(v37, 0x100000000LL - *v38);
    }
    v114 = v37;
    v119 = v35;
    v39 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 162, &v116, (__int64)&v119, (__int64)&v114, &v115);
    if ( &v124 != v39 )
    {
      v12 = *(_QWORD *)v39;
    }
    v114 = v12;
    v40 = Prediction::tagExpoSmoother::Smooth(v38, &v116, &v114);
    if ( v115 )
    {
      if ( &v118 != v40 )
      {
        v14 = *v40;
      }
      v18 = a4;
      v111 = v120;
      *((_QWORD *)a4 + 279) += v14;
      v45 = (__int64 *)((char *)a4 + 2200);
      v44 = *((_QWORD *)a4 + 279) + v111;
      *((_QWORD *)a4 + 275) = v44;
      if ( v38 != (__int64 *)&v133 )
      {
        *v38 = 0LL;
      }
      if ( (char *)a4 + 1912 != &v134 )
      {
        *((_QWORD *)a4 + 239) = 0LL;
      }
    }
    else
    {
      if ( &v118 != v40 )
      {
        v14 = *v40;
      }
      v41 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 279), v35);
      v43 = v41 + v42 + v120;
      *((_QWORD *)v18 + 279) = v41 + v42;
      v44 = v14 + v43;
      v45 = (__int64 *)((char *)v18 + 2200);
    }
    v46 = *v45;
    if ( v35 >= 0 )
    {
      if ( v44 > v46 )
      {
        goto LABEL_27;
      }
      v45 = (__int64 *)((char *)v18 + 2200);
    }
    else if ( v44 < v46 )
    {
LABEL_27:
      p_y = &a6->y;
      goto LABEL_28;
    }
    v44 = v46;
    goto LABEL_27;
  }
  v45 = (__int64 *)((char *)v18 + 2200);
  v44 = *((_QWORD *)v18 + 275);
LABEL_28:
  *v45 = v44;
  a5->y = (unsigned __int64)(v44 + 0x80000000LL) >> 32;
  *((_QWORD *)v18 + 268) = v121;
  *((_QWORD *)v18 + 269) = v122;
  *((_QWORD *)v18 + 270) = v123;
  *((_QWORD *)v18 + 271) = v120;
  v47 = *((_DWORD *)a1 + 40);
  x = a6->x;
  if ( a6->x < v47 )
  {
    a6->x = v47;
    x = v47;
  }
  v49 = p_y;
  v50 = *((_DWORD *)a1 + 42) - 1;
  if ( x > v50 )
  {
    a6->x = v50;
    v49 = &a6->y;
  }
  v51 = *((_DWORD *)a1 + 41);
  v52 = a6->y;
  if ( v52 < v51 )
  {
    *p_y = v51;
    v52 = v51;
    p_y = v49;
  }
  v53 = *((_DWORD *)a1 + 43) - 1;
  if ( v52 > v53 )
  {
    *p_y = v53;
  }
  v54 = *((_DWORD *)a1 + 44);
  v55 = a5->x;
  if ( a5->x < v54 )
  {
    a5->x = v54;
    v55 = v54;
  }
  v56 = *((_DWORD *)a1 + 46);
  if ( v55 > v56 )
  {
    a5->x = v56;
  }
  v57 = *((_DWORD *)a1 + 45);
  v58 = a5->y;
  if ( v58 < v57 )
  {
    a5->y = v57;
    v58 = v57;
  }
  v59 = *((_DWORD *)a1 + 47);
  if ( v58 > v59 )
  {
    a5->y = v59;
  }
}
