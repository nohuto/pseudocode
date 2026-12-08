/*
 * XREFs of ?Filter@tagRlsFilter@Prediction@@QEAA?AVCFixPred@2@V32@0PEAH@Z
 * Callers:
 *     ?InitializeContactPrediction@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@UtagPOINT@@1PEAUtagHPD_PREDICTION_INFO@@PEAU2@3@Z
 *     ?UpdateContactPrediction@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@UtagPOINT@@1PEAUtagHPD_PREDICTION_INFO@@PEAU2@3@Z
 * Callees:
 *     ??$?DVCFixPred@Prediction@@$02@Prediction@@YA?AV?$SquareMatrix@VCFixPred@Prediction@@$02@0@AEBV10@0@Z
 *     ??$?DVCFixPred@Prediction@@$02@Prediction@@YA?AV?$SquareMatrix@VCFixPred@Prediction@@$02@0@AEBV10@AEBVCFixPred@0@@Z
 *     ??$?DVCFixPred@Prediction@@$02@Prediction@@YA?AV?$Vector@VCFixPred@Prediction@@$02@0@AEBV10@AEBVCFixPred@0@@Z
 *     ??$?DVCFixPred@Prediction@@$02@Prediction@@YA?AV?$Vector@VCFixPred@Prediction@@$02@0@AEBV?$SquareMatrix@VCFixPred@Prediction@@$02@0@AEBV10@@Z
 *     ??$?DVCFixPred@Prediction@@$02@Prediction@@YA?AVCFixPred@0@AEBV?$Vector@VCFixPred@Prediction@@$02@0@0@Z
 *     ??$?GVCFixPred@Prediction@@$02@Prediction@@YA?AV?$SquareMatrix@VCFixPred@Prediction@@$02@0@AEBV10@0@Z
 *     ??$?HVCFixPred@Prediction@@$02@Prediction@@YA?AV?$SquareMatrix@VCFixPred@Prediction@@$02@0@AEBV10@0@Z
 *     ??$?HVCFixPred@Prediction@@$02@Prediction@@YA?AV?$Vector@VCFixPred@Prediction@@$02@0@AEBV10@0@Z
 *     ??$?TVCFixPred@Prediction@@$02@Prediction@@YA?AV?$SquareMatrix@VCFixPred@Prediction@@$02@0@AEBV?$Vector@VCFixPred@Prediction@@$02@0@0@Z
 *     ??$Tri@VCFixPred@Prediction@@$02@Prediction@@YA?AV?$SquareMatrix@VCFixPred@Prediction@@$02@0@AEBV10@@Z
 *     ??0?$SquareMatrix@VCFixPred@Prediction@@$02@Prediction@@QEAA@XZ
 *     ??4?$SquareMatrix@VCFixPred@Prediction@@$02@Prediction@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$Vector@VCFixPred@Prediction@@$02@Prediction@@QEAAAEAV01@AEBV01@@Z
 *     ??DPrediction@@YA?AVCFixPred@0@AEBV10@0@Z
 *     ?diag@?$SquareMatrix@VCFixPred@Prediction@@$02@Prediction@@QEAAXAEBVCFixPred@2@@Z
 *     ?Div128by64@@YA_J_J_K0AEA_J@Z
 *     __security_check_cookie
 *     memset_0
 */

_QWORD *__fastcall Prediction::tagRlsFilter::Filter(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        struct tagPOINT *a5)
{
  _QWORD *v6; // r11
  _QWORD *v7; // rcx
  char *v8; // rbx
  _QWORD *v9; // r8
  __int64 v10; // rax
  int v11; // r9d
  _QWORD *v12; // rdx
  BOOL v13; // eax
  _QWORD *v14; // rcx
  __int64 v15; // r8
  Prediction::CFixPred *v16; // rax
  char *v17; // rax
  char *v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  Prediction::CFixPred *v22; // rax
  char *v23; // rax
  _QWORD *v24; // rcx
  Prediction::CFixPred *v25; // rax
  Prediction::CFixPred *v26; // rax
  char *v27; // rsi
  Prediction::CFixPred *v28; // rax
  Prediction::CFixPred *v29; // rax
  Prediction::CFixPred *v30; // rax
  Prediction::CFixPred *v31; // rax
  __int64 v32; // rbx
  __int64 *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  Prediction::CFixPred *v38; // rsi
  Prediction::CFixPred *v39; // rax
  Prediction::CFixPred *v40; // rbx
  Prediction::CFixPred *v41; // rax
  Prediction::CFixPred *v42; // rax
  Prediction::CFixPred *v43; // rax
  Prediction::CFixPred *v44; // rax
  Prediction::CFixPred *v45; // rax
  Prediction::CFixPred *v46; // rax
  Prediction::CFixPred *v47; // rax
  __int64 *v48; // rax
  Prediction::CFixPred *v49; // rdi
  Prediction::CFixPred *v50; // rbx
  signed __int64 v51; // r11
  char *v52; // rdx
  signed __int64 v53; // rbx
  __int64 v54; // r10
  __int64 v55; // r9
  Prediction::CFixPred *v56; // rax
  Prediction::CFixPred *v57; // rax
  _QWORD *result; // rax
  __int64 v59; // rax
  char *v60; // rdi
  char *v61; // rsi
  char *v62; // rbx
  __int64 v63; // r12
  __int64 v64; // r13
  __int64 *v65; // r8
  unsigned __int64 v66; // rcx
  __int64 v67; // r8
  __int64 j; // rdx
  __int64 k; // rcx
  char *v70; // r9
  __int64 v71; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v72; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v73; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT *i; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v75; // [rsp+40h] [rbp-C0h]
  _QWORD *v76; // [rsp+48h] [rbp-B8h]
  char v77; // [rsp+50h] [rbp-B0h] BYREF
  char v78; // [rsp+58h] [rbp-A8h] BYREF
  char v79; // [rsp+60h] [rbp-A0h] BYREF
  char v80; // [rsp+68h] [rbp-98h] BYREF
  char v81; // [rsp+70h] [rbp-90h] BYREF
  char v82; // [rsp+78h] [rbp-88h] BYREF
  char v83; // [rsp+80h] [rbp-80h] BYREF
  char v84; // [rsp+88h] [rbp-78h] BYREF
  char v85; // [rsp+90h] [rbp-70h] BYREF
  char v86; // [rsp+98h] [rbp-68h] BYREF
  char v87; // [rsp+A0h] [rbp-60h] BYREF
  char v88; // [rsp+A8h] [rbp-58h] BYREF
  char v89; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v90[24]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v91[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v92[80]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v93[24]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v94[24]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v95[80]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v96[80]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v97[80]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v98[80]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v99[80]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v100[80]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v101[80]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE v102[80]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _BYTE v103[80]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _BYTE v104[80]; // [rsp+440h] [rbp+340h] BYREF

  v72 = a4;
  v6 = (_QWORD *)a3;
  v71 = a3;
  v76 = a2;
  v7 = a1 + 2;
  a5->x = 0;
  for ( i = a5; ; i->x = 1 )
  {
    v8 = (char *)(a1 + 3);
    v9 = a1 + 1;
    v10 = *v7;
    v11 = 2;
    v12 = v7;
    do
    {
      if ( v12 != v9 )
      {
        *v12 = *v9;
      }
      if ( v12 + 3 != v9 + 3 )
      {
        v12[3] = v9[3];
      }
      --v9;
      --v12;
      --v11;
    }
    while ( v11 );
    if ( a1 != v6 )
    {
      *a1 = *v6;
    }
    if ( v8 != &v77 )
    {
      *(_QWORD *)v8 = v10;
    }
    v13 = 1;
    v14 = a1;
    v15 = 3LL;
    do
    {
      v13 = v13 && *v14 && (v59 = v14[3]) != 0 && (*v14 ^ v59) < 0;
      ++v14;
      --v15;
    }
    while ( v15 );
    if ( !v13 )
    {
      break;
    }
    v60 = (char *)(a1 + 51);
    v61 = (char *)(a1 + 52);
    v75 = a1[51];
    v62 = (char *)(a1 + 50);
    v63 = a1[53];
    v64 = a1[50];
    v73 = a1[52];
    memset_0(a1, 0, 0x1B0uLL);
    if ( a1 + 53 != (_QWORD *)&v78 )
    {
      a1[53] = v63;
    }
    if ( v62 != &v79 )
    {
      *(_QWORD *)v62 = v64;
    }
    if ( v60 != &v80 )
    {
      *(_QWORD *)v60 = v75;
    }
    if ( v61 != &v81 )
    {
      *(_QWORD *)v61 = v73;
    }
    v65 = a1 + 48;
    if ( a1 + 48 != (_QWORD *)v62 )
    {
      *v65 = *(_QWORD *)v62;
    }
    v66 = Div128by64(1LL, 0LL, *v65, &v73);
    if ( a1 + 49 != (_QWORD *)&v82 )
    {
      a1[49] = v66;
    }
    Prediction::SquareMatrix<Prediction::CFixPred,3>::diag((__int64)(a1 + 18), a1 + 53);
    v67 = 0LL;
    for ( j = 0LL; j < 9; j += 3LL )
    {
      for ( k = 0LL; k < 3; ++k )
      {
        if ( v67 == k )
        {
          v70 = (char *)&a1[j + 36 + k];
          if ( v70 != &v83 )
          {
            *(_QWORD *)v70 = 0x100000000LL;
          }
        }
      }
      ++v67;
    }
    v7 = a1 + 2;
    v6 = (_QWORD *)v71;
  }
  v16 = Prediction::operator*<Prediction::CFixPred,3>((Prediction::CFixPred *)v90, (__int64)(a1 + 18), a1);
  Prediction::Vector<Prediction::CFixPred,3>::operator=(a1 + 12, (__int64)v16);
  v17 = Prediction::operator*<Prediction::CFixPred,3>((char *)&v71, a1, (__int64)(a1 + 12));
  v18 = (char *)(a1 + 45);
  if ( a1 + 45 != (_QWORD *)v17 )
  {
    *(_QWORD *)v18 = *(_QWORD *)v17;
  }
  v19 = *(_QWORD *)v18;
  v20 = *(_QWORD *)v18 + a1[48];
  if ( v18 != &v84 )
  {
    *(_QWORD *)v18 = v20;
    v19 = v20;
  }
  v21 = Div128by64(1LL, 0LL, v19, &v71);
  if ( v18 != &v85 )
  {
    *(_QWORD *)v18 = v21;
  }
  v22 = Prediction::operator*<Prediction::CFixPred,3>((Prediction::CFixPred *)v90, a1 + 12, a1 + 45);
  Prediction::Vector<Prediction::CFixPred,3>::operator=(a1 + 9, (__int64)v22);
  v23 = Prediction::operator*<Prediction::CFixPred,3>((char *)&v71, a1 + 6, (__int64)a1);
  v24 = a1 + 46;
  if ( a1 + 46 != (_QWORD *)v23 )
  {
    *v24 = *(_QWORD *)v23;
  }
  if ( a1 + 47 != (_QWORD *)&v86 )
  {
    a1[47] = *(_QWORD *)v72 - *v24;
  }
  v25 = Prediction::operator*<Prediction::CFixPred,3>((Prediction::CFixPred *)v90, a1 + 9, a1 + 47);
  v26 = Prediction::operator+<Prediction::CFixPred,3>((Prediction::CFixPred *)v91, (__int64)(a1 + 6), (__int64)v25);
  Prediction::Vector<Prediction::CFixPred,3>::operator=(a1 + 6, (__int64)v26);
  v27 = (char *)(a1 + 49);
  v28 = Prediction::operator^<Prediction::CFixPred,3>(
          (Prediction::CFixPred *)v95,
          (__int64)(a1 + 9),
          (__int64)(a1 + 12));
  v29 = Prediction::operator-<Prediction::CFixPred,3>((Prediction::CFixPred *)v96, (__int64)(a1 + 18), (__int64)v28);
  v30 = Prediction::operator*<Prediction::CFixPred,3>((Prediction::CFixPred *)v97, (__int64)v29, a1 + 49);
  v31 = Prediction::Tri<Prediction::CFixPred,3>((Prediction::CFixPred *)v98, (__int64)v30);
  Prediction::SquareMatrix<Prediction::CFixPred,3>::operator=(a1 + 18, (__int64)v31);
  v32 = a1[50];
  v33 = (__int64 *)Prediction::operator*<Prediction::CFixPred,3>((char *)&v71, a1 + 15, (__int64)a1);
  v34 = *Prediction::operator*((__int64 *)&i, v33, a1 + 47);
  if ( v34 >= v32 )
  {
    v32 = v34;
    if ( v34 > a1[51] )
    {
      v32 = a1[51];
    }
  }
  v72 = v32;
  v35 = a1[48];
  v36 = v35 + *Prediction::operator*(&v73, a1 + 52, &v72);
  if ( a1 + 48 != (_QWORD *)&v87 )
  {
    a1[48] = v36;
    v35 = v36;
  }
  v37 = Div128by64(1LL, 0LL, v35, &v72);
  if ( v27 != &v88 )
  {
    *(_QWORD *)v27 = v37;
  }
  v38 = Prediction::operator^<Prediction::CFixPred,3>((Prediction::CFixPred *)v98, (__int64)(a1 + 9), (__int64)(a1 + 9));
  v39 = Prediction::operator^<Prediction::CFixPred,3>((Prediction::CFixPred *)v97, (__int64)a1, (__int64)(a1 + 9));
  v40 = Prediction::operator-<Prediction::CFixPred,3>((Prediction::CFixPred *)v96, (__int64)(a1 + 36), (__int64)v39);
  v41 = Prediction::operator^<Prediction::CFixPred,3>((Prediction::CFixPred *)v95, (__int64)(a1 + 9), (__int64)a1);
  v42 = Prediction::operator-<Prediction::CFixPred,3>((Prediction::CFixPred *)v100, (__int64)(a1 + 36), (__int64)v41);
  v43 = Prediction::operator*<Prediction::CFixPred,3>((Prediction::CFixPred *)v101, (__int64)v42, (__int64)(a1 + 27));
  v44 = Prediction::operator*<Prediction::CFixPred,3>((Prediction::CFixPred *)v102, (__int64)v43, (__int64)v40);
  v45 = Prediction::operator+<Prediction::CFixPred,3>((Prediction::CFixPred *)v103, (__int64)v44, (__int64)v38);
  v46 = Prediction::operator-<Prediction::CFixPred,3>((Prediction::CFixPred *)v104, (__int64)v45, (__int64)(a1 + 18));
  v47 = Prediction::operator*<Prediction::CFixPred,3>((Prediction::CFixPred *)v99, (__int64)v46, a1 + 49);
  Prediction::SquareMatrix<Prediction::CFixPred,3>::operator=(a1 + 27, (__int64)v47);
  v48 = (__int64 *)Prediction::operator*<Prediction::CFixPred,3>((Prediction::CFixPred *)v91, (__int64)(a1 + 27), a1);
  v49 = Prediction::operator*<Prediction::CFixPred,3>((Prediction::CFixPred *)v90, v48, a1 + 47);
  v50 = Prediction::operator^<Prediction::CFixPred,3>((Prediction::CFixPred *)v99, (__int64)(a1 + 9), (__int64)a1);
  Prediction::SquareMatrix<Prediction::CFixPred,3>::SquareMatrix<Prediction::CFixPred,3>((Prediction::CFixPred *)v92);
  v51 = (char *)a1 - (char *)v50;
  v52 = v92;
  v53 = v50 - (Prediction::CFixPred *)v92;
  v54 = 3LL;
  do
  {
    v55 = 3LL;
    do
    {
      if ( v52 != &v89 )
      {
        *(_QWORD *)v52 = *(_QWORD *)&v52[v53 + 288 + v51] - *(_QWORD *)&v52[v53];
      }
      v52 += 8;
      --v55;
    }
    while ( v55 );
    --v54;
  }
  while ( v54 );
  v56 = Prediction::operator*<Prediction::CFixPred,3>((Prediction::CFixPred *)v93, (__int64)v92, a1 + 15);
  v57 = Prediction::operator+<Prediction::CFixPred,3>((Prediction::CFixPred *)v94, (__int64)v56, (__int64)v49);
  Prediction::Vector<Prediction::CFixPred,3>::operator=(a1 + 15, (__int64)v57);
  result = v76;
  *v76 = a1[46];
  return result;
}
