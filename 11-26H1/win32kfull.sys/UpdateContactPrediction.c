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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // r12
  __int64 UserSessionState; // rax
  struct tagHPD_PREDICTION_INFO *v17; // r10
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rsi
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rdi
  __int64 *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdi
  __int64 v29; // rdi
  __int64 *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rdi
  LONG *p_y; // rcx
  __int64 v34; // rdi
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  __int64 *v37; // rsi
  char *v38; // rax
  __int64 *v39; // rax
  __int64 v40; // rax
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 *v44; // rax
  __int64 v45; // rcx
  LONG v46; // eax
  LONG x; // edx
  LONG *v48; // r8
  LONG v49; // eax
  LONG v50; // eax
  LONG v51; // edx
  int v52; // eax
  LONG v53; // eax
  LONG v54; // ecx
  LONG v55; // eax
  LONG v56; // eax
  LONG v57; // ecx
  LONG v58; // eax
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rax
  bool v61; // sf
  __int64 *v62; // r14
  char *v63; // rax
  __int64 *v64; // rax
  __int64 v65; // rax
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rcx
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rax
  char *v71; // rax
  __int64 *v72; // rax
  __int64 v73; // rax
  __int64 v74; // r9
  __int64 v75; // rdx
  __int64 v76; // rcx
  unsigned __int64 v77; // rsi
  signed __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rdi
  __int64 v81; // rax
  __int64 v82; // r8
  __int64 v83; // rcx
  unsigned __int64 v84; // rax
  unsigned __int64 v85; // rcx
  struct tagHPD_PREDICTION_INFO *v86; // rax
  __int64 v87; // rax
  __int64 v88; // r12
  unsigned __int64 v89; // rsi
  signed __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rdi
  __int64 v93; // rax
  __int64 v94; // r8
  __int64 v95; // rcx
  unsigned __int64 v96; // rax
  unsigned __int64 v97; // rcx
  struct tagHPD_PREDICTION_INFO *v98; // rax
  __int64 v99; // rax
  __int64 v100; // r14
  unsigned __int64 v101; // rax
  unsigned __int64 v102; // rax
  char *v103; // rax
  __int64 *v104; // rax
  __int64 v105; // rax
  __int64 v106; // r9
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rdx
  __int64 v110; // rdx
  __int64 v111; // rdx
  __int64 v112; // rdx
  __int64 v113; // [rsp+38h] [rbp-A9h] BYREF
  struct tagPOINT v114; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v115; // [rsp+48h] [rbp-99h] BYREF
  __int64 v116; // [rsp+50h] [rbp-91h]
  __int64 v117; // [rsp+58h] [rbp-89h] BYREF
  unsigned __int64 v118; // [rsp+60h] [rbp-81h] BYREF
  __int64 v119; // [rsp+68h] [rbp-79h]
  __int64 v120; // [rsp+70h] [rbp-71h]
  __int64 v121; // [rsp+78h] [rbp-69h]
  __int64 v122; // [rsp+80h] [rbp-61h]
  char v123; // [rsp+88h] [rbp-59h] BYREF
  char v124; // [rsp+90h] [rbp-51h] BYREF
  char v125; // [rsp+98h] [rbp-49h] BYREF
  char v126; // [rsp+A0h] [rbp-41h] BYREF
  char v127; // [rsp+A8h] [rbp-39h] BYREF
  char v128; // [rsp+B0h] [rbp-31h] BYREF
  char v129; // [rsp+B8h] [rbp-29h] BYREF
  char v130; // [rsp+C0h] [rbp-21h] BYREF
  char v131; // [rsp+C8h] [rbp-19h] BYREF
  char v132; // [rsp+D0h] [rbp-11h] BYREF
  char v133; // [rsp+D8h] [rbp-9h] BYREF
  LONG v135; // [rsp+144h] [rbp+63h]
  LONG y; // [rsp+14Ch] [rbp+6Bh]

  y = a3.y;
  v135 = a2.y;
  v7 = *((_DWORD *)a1 + 213) - *((_DWORD *)a1 + 214);
  if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD, _QWORD))W32GetUserSessionState)(a1, a2) + 20104) != 1 || !v7 )
  {
    v7 = *(_DWORD *)(W32GetUserSessionState(v10, v9) + 20100);
    if ( !v7 )
    {
      *a5 = a2;
      *a6 = a3;
      return;
    }
  }
  v11 = 0LL;
  v12 = (__int64)v7 << 32;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  UserSessionState = W32GetUserSessionState(v10, v9);
  v17 = a4;
  v116 = (__int64)*(int *)(UserSessionState + 20096) << 32;
  v120 = (__int64)a3.x << 32;
  v121 = (__int64)y << 32;
  v18 = (__int64)v135 << 32;
  v122 = (__int64)a2.x << 32;
  v119 = v18;
  v114.x = 0;
  v19 = v122 - *((_QWORD *)a4 + 270);
  if ( v19 )
  {
    v89 = (Div128by64(v19 >> 32, v19 << 32, v12, &v113) + 0x80000000) & 0xFFFFFFFF00000000uLL;
    v90 = Div128by64((__int64)(v89 - *((_QWORD *)a4 + 262)) >> 32, (v89 - *((_QWORD *)a4 + 262)) << 32, v12, &v113);
    v17 = a4;
    v91 = -v90;
    v92 = v90;
    v61 = v90 < 0;
    v93 = -v90;
    v94 = *((_QWORD *)a4 + 266);
    if ( !v61 )
    {
      v93 = v92;
    }
    if ( v93 > v94 )
    {
      v94 = v92;
      if ( v92 < 0 )
      {
        v94 = v91;
      }
      *((_QWORD *)a4 + 266) = v94;
    }
    if ( v94 )
    {
      v95 = v92;
      if ( v92 < 0 )
      {
        v95 = v91;
      }
      v96 = Div128by64(v95 >> 32, v95 << 32, v94, &v113);
      v17 = a4;
      v97 = v96;
      v98 = (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1888);
      if ( (char *)a4 + 1888 != &v124 )
      {
        *(_QWORD *)v98 = v97;
      }
      if ( (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1856) != v98 )
      {
        *((_QWORD *)a4 + 232) = *(_QWORD *)v98;
      }
    }
    v99 = *((_QWORD *)v17 + 264);
    v100 = v92;
    if ( v92 < 0 )
    {
      v100 = -v92;
    }
    if ( v99 < 0 )
    {
      v99 = -v99;
    }
    v14 = v100 - v99;
    *((_QWORD *)v17 + 262) = v89;
    v18 = v119;
    *((_QWORD *)v17 + 264) = v92;
  }
  if ( v18 != *((_QWORD *)v17 + 271) )
  {
    v77 = (Div128by64((v18 - *((_QWORD *)v17 + 271)) >> 32, (v18 - *((_QWORD *)v17 + 271)) << 32, v12, &v113)
         + 0x80000000) & 0xFFFFFFFF00000000uLL;
    v78 = Div128by64((__int64)(v77 - *((_QWORD *)a4 + 263)) >> 32, (v77 - *((_QWORD *)a4 + 263)) << 32, v12, &v113);
    v17 = a4;
    v79 = -v78;
    v80 = v78;
    v61 = v78 < 0;
    v81 = -v78;
    v82 = *((_QWORD *)a4 + 267);
    if ( !v61 )
    {
      v81 = v80;
    }
    if ( v81 > v82 )
    {
      v82 = v80;
      if ( v80 < 0 )
      {
        v82 = v79;
      }
      *((_QWORD *)a4 + 267) = v82;
    }
    if ( v82 )
    {
      v83 = v80;
      if ( v80 < 0 )
      {
        v83 = v79;
      }
      v84 = Div128by64(v83 >> 32, v83 << 32, v82, &v113);
      v17 = a4;
      v85 = v84;
      v86 = (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1904);
      if ( (char *)a4 + 1904 != &v125 )
      {
        *(_QWORD *)v86 = v85;
      }
      if ( (struct tagHPD_PREDICTION_INFO *)((char *)a4 + 1872) != v86 )
      {
        *((_QWORD *)a4 + 234) = *(_QWORD *)v86;
      }
    }
    v87 = *((_QWORD *)v17 + 265);
    v88 = v80;
    if ( v80 < 0 )
    {
      v88 = -v80;
    }
    if ( v87 < 0 )
    {
      v87 = -v87;
    }
    *((_QWORD *)v17 + 263) = v77;
    v15 = v88 - v87;
    *((_QWORD *)v17 + 265) = v80;
  }
  v20 = v120 - *((_QWORD *)v17 + 268);
  if ( v120 == *((_QWORD *)v17 + 268) )
  {
    v21 = v116;
    v22 = (__int64 *)((char *)v17 + 2176);
    v23 = *((_QWORD *)v17 + 272);
  }
  else
  {
    v101 = Div128by64(v20 >> 32, v20 << 32, v12, &v113);
    v21 = v116;
    v102 = FastMul64by64(v101, v116);
    v116 = (__int64)a4 + 1856;
    if ( v14 < 0 )
    {
      v102 = FastMul64by64(v102, 0x100000000LL - *((_QWORD *)a4 + 232));
    }
    v118 = v102;
    v113 = v20;
    v103 = (char *)Prediction::tagRlsFilter::Filter(a4, &v115, (__int64)&v113, (__int64)&v118, &v114);
    if ( &v123 != v103 )
    {
      v11 = *(_QWORD *)v103;
    }
    v113 = v11;
    v104 = Prediction::tagExpoSmoother::Smooth((__int64 *)v116, &v115, &v113);
    if ( v114.x )
    {
      if ( &v117 != v104 )
      {
        v13 = *v104;
      }
      v17 = a4;
      v112 = v120;
      *((_QWORD *)a4 + 276) += v13;
      v23 = *((_QWORD *)a4 + 276) + v112;
      v22 = (__int64 *)((char *)a4 + 2176);
      *((_QWORD *)a4 + 272) = v23;
      if ( (char *)a4 + 1856 != &v126 )
      {
        *((_QWORD *)a4 + 232) = 0LL;
      }
      if ( (char *)a4 + 1864 != &v127 )
      {
        *((_QWORD *)a4 + 233) = 0LL;
      }
    }
    else
    {
      if ( &v117 != v104 )
      {
        v13 = *v104;
      }
      v105 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 276), v20);
      v107 = v105 + v106 + v120;
      *((_QWORD *)v17 + 276) = v105 + v106;
      v23 = v13 + v107;
      v22 = (__int64 *)((char *)v17 + 2176);
    }
    v108 = *v22;
    if ( v20 >= 0 )
    {
      if ( v23 <= v108 )
      {
        v23 = *v22;
        v22 = (__int64 *)((char *)v17 + 2176);
      }
    }
    else if ( v23 >= v108 )
    {
      v23 = *v22;
    }
  }
  v24 = v122;
  *v22 = v23;
  a6->x = (unsigned __int64)(v23 + 0x80000000LL) >> 32;
  v25 = v24 - *((_QWORD *)v17 + 270);
  if ( v25 )
  {
    v59 = Div128by64(v25 >> 32, v25 << 32, v12, &v115);
    v60 = FastMul64by64(v59, v21);
    v61 = v14 < 0;
    v62 = (__int64 *)((char *)a4 + 1888);
    if ( v61 )
    {
      v60 = FastMul64by64(v60, 0x100000000LL - *((_QWORD *)a4 + 236));
    }
    v113 = v60;
    v118 = v25;
    v63 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 108, &v115, (__int64)&v118, (__int64)&v113, &v114);
    if ( &v123 != v63 )
    {
      v11 = *(_QWORD *)v63;
    }
    v113 = v11;
    v64 = Prediction::tagExpoSmoother::Smooth(v62, &v115, &v113);
    if ( v114.x )
    {
      if ( &v117 != v64 )
      {
        v13 = *v64;
      }
      v17 = a4;
      v109 = v122;
      *((_QWORD *)a4 + 278) += v13;
      v26 = (__int64 *)((char *)a4 + 2192);
      v27 = *((_QWORD *)a4 + 278) + v109;
      *((_QWORD *)a4 + 274) = v27;
      if ( v62 != (__int64 *)&v128 )
      {
        *v62 = 0LL;
      }
      if ( (char *)a4 + 1896 != &v129 )
      {
        *((_QWORD *)a4 + 237) = 0LL;
      }
    }
    else
    {
      if ( &v117 != v64 )
      {
        v13 = *v64;
      }
      v65 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 278), v25);
      v67 = v65 + v66 + v122;
      *((_QWORD *)v17 + 278) = v65 + v66;
      v27 = v13 + v67;
      v26 = (__int64 *)((char *)v17 + 2192);
    }
    v68 = *v26;
    if ( v25 >= 0 )
    {
      if ( v27 <= v68 )
      {
        v27 = *v26;
        v26 = (__int64 *)((char *)v17 + 2192);
      }
    }
    else if ( v27 >= v68 )
    {
      v27 = *v26;
    }
  }
  else
  {
    v26 = (__int64 *)((char *)v17 + 2192);
    v27 = *((_QWORD *)v17 + 274);
  }
  v28 = v121;
  *v26 = v27;
  a5->x = (unsigned __int64)(v27 + 0x80000000LL) >> 32;
  v29 = v28 - *((_QWORD *)v17 + 269);
  if ( v29 )
  {
    v69 = Div128by64(v29 >> 32, v29 << 32, v12, &v115);
    v70 = FastMul64by64(v69, v21);
    v116 = (__int64)a4 + 1872;
    if ( v15 < 0 )
    {
      v70 = FastMul64by64(v70, 0x100000000LL - *((_QWORD *)a4 + 234));
    }
    v113 = v70;
    v118 = v29;
    v71 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 54, &v115, (__int64)&v118, (__int64)&v113, &v114);
    if ( &v123 != v71 )
    {
      v11 = *(_QWORD *)v71;
    }
    v113 = v11;
    v72 = Prediction::tagExpoSmoother::Smooth((__int64 *)v116, &v115, &v113);
    if ( v114.x )
    {
      if ( &v117 != v72 )
      {
        v13 = *v72;
      }
      v17 = a4;
      v111 = v121;
      *((_QWORD *)a4 + 277) += v13;
      v31 = *((_QWORD *)a4 + 277) + v111;
      v30 = (__int64 *)((char *)a4 + 2184);
      *((_QWORD *)a4 + 273) = v31;
      if ( (char *)a4 + 1872 != &v130 )
      {
        *((_QWORD *)a4 + 234) = 0LL;
      }
      if ( (char *)a4 + 1880 != &v131 )
      {
        *((_QWORD *)a4 + 235) = 0LL;
      }
    }
    else
    {
      if ( &v117 != v72 )
      {
        v13 = *v72;
      }
      v73 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 277), v29);
      v75 = v73 + v74 + v121;
      *((_QWORD *)v17 + 277) = v73 + v74;
      v31 = v13 + v75;
      v30 = (__int64 *)((char *)v17 + 2184);
    }
    v76 = *v30;
    if ( v29 >= 0 )
    {
      if ( v31 <= v76 )
      {
        v31 = *v30;
        v30 = (__int64 *)((char *)v17 + 2184);
      }
    }
    else if ( v31 >= v76 )
    {
      v31 = *v30;
    }
  }
  else
  {
    v30 = (__int64 *)((char *)v17 + 2184);
    v31 = *((_QWORD *)v17 + 273);
  }
  v32 = v119;
  p_y = &a6->y;
  *v30 = v31;
  a6->y = (unsigned __int64)(v31 + 0x80000000LL) >> 32;
  v34 = v32 - *((_QWORD *)v17 + 271);
  if ( v34 )
  {
    v35 = Div128by64(v34 >> 32, v34 << 32, v12, &v115);
    v36 = FastMul64by64(v35, v21);
    v37 = (__int64 *)((char *)a4 + 1904);
    if ( v15 < 0 )
    {
      v36 = FastMul64by64(v36, 0x100000000LL - *v37);
    }
    v113 = v36;
    v118 = v34;
    v38 = (char *)Prediction::tagRlsFilter::Filter((_QWORD *)a4 + 162, &v115, (__int64)&v118, (__int64)&v113, &v114);
    if ( &v123 != v38 )
    {
      v11 = *(_QWORD *)v38;
    }
    v113 = v11;
    v39 = Prediction::tagExpoSmoother::Smooth(v37, &v115, &v113);
    if ( v114.x )
    {
      if ( &v117 != v39 )
      {
        v13 = *v39;
      }
      v17 = a4;
      v110 = v119;
      *((_QWORD *)a4 + 279) += v13;
      v44 = (__int64 *)((char *)a4 + 2200);
      v43 = *((_QWORD *)a4 + 279) + v110;
      *((_QWORD *)a4 + 275) = v43;
      if ( v37 != (__int64 *)&v132 )
      {
        *v37 = 0LL;
      }
      if ( (char *)a4 + 1912 != &v133 )
      {
        *((_QWORD *)a4 + 239) = 0LL;
      }
    }
    else
    {
      if ( &v117 != v39 )
      {
        v13 = *v39;
      }
      v40 = Prediction::DeltaOvershootCompensation(*((_QWORD *)a4 + 279), v34);
      v42 = v40 + v41 + v119;
      *((_QWORD *)v17 + 279) = v40 + v41;
      v43 = v13 + v42;
      v44 = (__int64 *)((char *)v17 + 2200);
    }
    v45 = *v44;
    if ( v34 >= 0 )
    {
      if ( v43 > v45 )
      {
        goto LABEL_27;
      }
      v44 = (__int64 *)((char *)v17 + 2200);
    }
    else if ( v43 < v45 )
    {
LABEL_27:
      p_y = &a6->y;
      goto LABEL_28;
    }
    v43 = v45;
    goto LABEL_27;
  }
  v44 = (__int64 *)((char *)v17 + 2200);
  v43 = *((_QWORD *)v17 + 275);
LABEL_28:
  *v44 = v43;
  a5->y = (unsigned __int64)(v43 + 0x80000000LL) >> 32;
  *((_QWORD *)v17 + 268) = v120;
  *((_QWORD *)v17 + 269) = v121;
  *((_QWORD *)v17 + 270) = v122;
  *((_QWORD *)v17 + 271) = v119;
  v46 = *((_DWORD *)a1 + 40);
  x = a6->x;
  if ( a6->x < v46 )
  {
    a6->x = v46;
    x = v46;
  }
  v48 = p_y;
  v49 = *((_DWORD *)a1 + 42) - 1;
  if ( x > v49 )
  {
    a6->x = v49;
    v48 = &a6->y;
  }
  v50 = *((_DWORD *)a1 + 41);
  v51 = a6->y;
  if ( v51 < v50 )
  {
    *p_y = v50;
    v51 = v50;
    p_y = v48;
  }
  v52 = *((_DWORD *)a1 + 43) - 1;
  if ( v51 > v52 )
  {
    *p_y = v52;
  }
  v53 = *((_DWORD *)a1 + 44);
  v54 = a5->x;
  if ( a5->x < v53 )
  {
    a5->x = v53;
    v54 = v53;
  }
  v55 = *((_DWORD *)a1 + 46);
  if ( v54 > v55 )
  {
    a5->x = v55;
  }
  v56 = *((_DWORD *)a1 + 45);
  v57 = a5->y;
  if ( v57 < v56 )
  {
    a5->y = v56;
    v57 = v56;
  }
  v58 = *((_DWORD *)a1 + 47);
  if ( v57 > v58 )
  {
    a5->y = v58;
  }
}
