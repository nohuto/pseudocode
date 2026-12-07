/*
 * XREFs of ComputeProcessorEnergyMsrEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ComputeProcessorEnergyMsr
 *     EnumerateNextDevice
 *     memmove
 *     ProcLibTraceEnergyCounterUpdate
 *     ProcLibTracePackageEnergyCounterUpdate
 *     ResetEnumerationContext
 */

void __fastcall ComputeProcessorEnergyMsrEx(int a1, __int64 a2, __int64 a3, unsigned int a4, unsigned __int64 *a5)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r11
  __int64 v7; // r15
  unsigned __int64 *v8; // rbx
  unsigned int v9; // r10d
  __int64 i; // r9
  unsigned __int64 v11; // rax
  unsigned int v12; // edi
  __int64 v13; // rsi
  unsigned int v14; // r12d
  __int64 v15; // r13
  unsigned int v16; // ecx
  unsigned __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // r11
  __int64 v20; // r15
  __int64 v21; // rbx
  __int64 v22; // rsi
  __int64 v23; // r12
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // rax
  __int64 v26; // rdi
  unsigned __int64 v27; // r8
  double v28; // xmm1_8
  double v29; // xmm0_8
  double v30; // xmm1_8
  double v31; // xmm2_8
  double v32; // xmm3_8
  double v33; // xmm0_8
  unsigned int v34; // r11d
  __int64 v35; // rdx
  double v36; // xmm1_8
  int v37; // ecx
  __int64 v38; // rax
  __int64 v39; // r10
  __int64 v40; // r9
  double v41; // xmm1_8
  signed __int64 v42; // rdx
  double v43; // xmm0_8
  unsigned __int64 v44; // rax
  __int64 v45; // rax
  unsigned int v46; // r9d
  __int64 j; // rdx
  __int64 v48; // rcx
  double v49; // xmm0_8
  __int64 v50; // rax
  double v51; // xmm0_8
  int v52; // ecx
  double v53; // xmm1_8
  unsigned __int64 v54; // rax
  __int64 v55; // rax
  double v56; // xmm1_8
  __int64 k; // rax
  double v58; // xmm0_8
  __int64 m; // rdx
  double v60; // xmm0_8
  __int64 n; // rdx
  double v62; // xmm0_8
  int v63; // eax
  double v64; // xmm0_8
  double v65; // xmm0_8
  unsigned __int64 v66; // rax
  __int64 v68; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B0h]
  __int128 v70; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v71; // [rsp+68h] [rbp-98h]
  __int64 v72; // [rsp+78h] [rbp-88h]
  __int128 v73; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v74[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v75; // [rsp+B0h] [rbp-50h]
  __int64 v76; // [rsp+C0h] [rbp-40h]
  _DWORD Src[8]; // [rsp+C8h] [rbp-38h] BYREF
  double v78; // [rsp+E8h] [rbp-18h]
  double v79; // [rsp+F0h] [rbp-10h]
  double v80; // [rsp+F8h] [rbp-8h]
  double v81; // [rsp+100h] [rbp+0h]

  v5 = a3;
  v6 = 0LL;
  v72 = a3;
  v7 = a2;
  v69 = a2;
  v68 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v73 = 0LL;
  memset(v74, 0, sizeof(v74));
  if ( a1 )
  {
LABEL_84:
    v8 = a5;
    goto LABEL_85;
  }
  if ( (EnergyModelContext & 0x40) != 0 )
  {
    v9 = dword_140021E50;
    if ( dword_140021E50 <= 4 )
    {
      for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
      {
        v11 = __readmsr(dword_140021E54[i]);
        *((_DWORD *)&v75 + i) = v11;
        LODWORD(v11) = v11 - dword_140021E18[i];
        Src[i] = v11;
        if ( (unsigned int)v11 > 0x7FFFFFFF )
        {
          goto LABEL_84;
        }
      }
      v12 = dword_140021E50;
      v13 = 0LL;
      if ( dword_140021E50 )
      {
        memmove(&v73, Src, 4LL * dword_140021E50);
        do
        {
          ProcLibTracePackageEnergyCounterUpdate(dword_140021E54[v13], (unsigned int)Src[v13]);
          dword_140021E18[v13] = *((_DWORD *)&v75 + v13);
          v13 = (unsigned int)(v13 + 1);
        }
        while ( (unsigned int)v13 < v12 );
      }
      v14 = unk_140021E64;
      v15 = 0LL;
      if ( unk_140021E64 )
      {
        do
        {
          v16 = dword_140021E68[v15];
          v17 = __readmsr(v16);
          v18 = v17 - qword_140021E28[v15];
          ProcLibTracePackageEnergyCounterUpdate(v16, v18);
          *((_QWORD *)v74 + v15) = v18;
          qword_140021E28[v15] = v17;
          v15 = (unsigned int)(v15 + 1);
        }
        while ( (unsigned int)v15 < v14 );
        v7 = v69;
      }
      DWORD2(v71) = 32;
      *(_QWORD *)&v70 = &qword_140019348;
      v76 = 0LL;
      *((_QWORD *)&v70 + 1) = &qword_140019348;
      v75 = 0LL;
      *(_QWORD *)&v71 = 0LL;
      ResetEnumerationContext((__int64 *)&v70);
      if ( !(unsigned int)EnumerateNextDevice((__int64 *)&v70, &v68) )
      {
        do
        {
          v20 = v68;
          v21 = 0LL;
          v22 = *(_QWORD *)(v68 + 368);
          do
          {
            v23 = 3 * v21;
            v24 = *(_QWORD *)(v22 + 24 * v21 + 16);
            v25 = *(_QWORD *)(v22 + 24 * v21 + 24);
            v26 = v24 - v25;
            if ( v24 < v25 )
            {
              v26 += unk_140021E10 + 1LL;
            }
            ProcLibTraceEnergyCounterUpdate(v20, CounterId[v21], v26);
            *((_QWORD *)&v75 + v21++) += v26;
            *(_QWORD *)(v22 + 8 * v23 + 24) = v24;
          }
          while ( v21 != 3 );
        }
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)&v70, &v68) );
        v19 = v76;
        v5 = v72;
        v7 = v69;
      }
      v27 = 1000000 * v5 / (qword_140019C18 * (unsigned __int64)(unsigned int)dword_140019C0C);
      if ( !v27 )
      {
        goto LABEL_83;
      }
      v28 = v7 < 0
          ? (double)(int)(v7 & 1 | ((unsigned __int64)v7 >> 1)) + (double)(int)(v7 & 1 | ((unsigned __int64)v7 >> 1))
          : (double)(int)v7;
      if ( !(_QWORD)v75 )
      {
        goto LABEL_83;
      }
      v29 = v5 < 0
          ? (double)(int)(v5 & 1 | ((unsigned __int64)v5 >> 1)) + (double)(int)(v5 & 1 | ((unsigned __int64)v5 >> 1))
          : (double)(int)v5;
      v30 = v28 / v29;
      v31 = v75 < 0
          ? (double)(int)(BYTE8(v75) & 1 | (*((_QWORD *)&v75 + 1) >> 1))
          + (double)(int)(BYTE8(v75) & 1 | (*((_QWORD *)&v75 + 1) >> 1))
          : (double)SDWORD2(v75);
      v32 = (__int64)v75 < 0
          ? (double)(int)(v75 & 1 | ((unsigned __int64)v75 >> 1))
          + (double)(int)(v75 & 1 | ((unsigned __int64)v75 >> 1))
          : (double)(int)v75;
      v78 = v31 / v32 * v30;
      if ( !v19 )
      {
        goto LABEL_83;
      }
      v33 = v19 < 0
          ? (double)(int)(v19 & 1 | ((unsigned __int64)v19 >> 1))
          + (double)(int)(v19 & 1 | ((unsigned __int64)v19 >> 1))
          : (double)(int)v19;
      v34 = dword_140021E50;
      v80 = v30;
      v79 = v31 / v33 * v30;
      v81 = 1.0 - v30;
      if ( (EnergyModelContext & 1) != 0 )
      {
        if ( (EnergyModelContext & 1) == 1 )
        {
          v35 = 0LL;
          if ( dword_140021E50 )
          {
            if ( (v27 & 0x8000000000000000uLL) != 0LL )
            {
              v36 = (double)(int)(v27 & 1 | (v27 >> 1)) + (double)(int)(v27 & 1 | (v27 >> 1));
            }
            else
            {
              v36 = (double)(int)v27;
            }
            do
            {
              v37 = *((_DWORD *)&v74[-1] + v35);
              v38 = (unsigned int)(v35 + 5);
              v35 = (unsigned int)(v35 + 1);
              *(double *)&Src[2 * v38 + 6] = (double)v37 * 1000000.0 * unk_140021E08 / v36;
            }
            while ( (unsigned int)v35 < v34 );
          }
        }
      }
      else if ( dword_140021E50 )
      {
        v39 = 0LL;
        v40 = (*(_QWORD *)&EnergyModelContext >> 1) & 0x1FLL;
        if ( (v27 & 0x8000000000000000uLL) != 0LL )
        {
          v41 = (double)(int)(v27 & 1 | (v27 >> 1)) + (double)(int)(v27 & 1 | (v27 >> 1));
        }
        else
        {
          v41 = (double)(int)v27;
        }
        do
        {
          v42 = (unsigned __int64)*((unsigned int *)&v74[-1] + v39) << v40;
          if ( v42 < 0 )
          {
            v44 = ((unsigned __int64)*((unsigned int *)&v74[-1] + v39) << v40) & 1 | ((unsigned __int64)*((unsigned int *)&v74[-1] + v39) << v40 >> 1);
            v43 = (double)(int)v44 + (double)(int)v44;
          }
          else
          {
            v43 = (double)(int)v42;
          }
          v45 = (unsigned int)(v39 + 5);
          v39 = (unsigned int)(v39 + 1);
          *(double *)&Src[2 * v45 + 6] = v43 / v41;
        }
        while ( (unsigned int)v39 < v34 );
      }
      v46 = unk_140021E64;
      for ( j = 0LL; (unsigned int)j < v46; *(double *)&Src[2 * v55 + 6] = v51 / (v53 / 1000000.0) )
      {
        v48 = *((_QWORD *)v74 + j);
        if ( v48 < 0 )
        {
          v50 = *((_QWORD *)v74 + j) & 1LL | (*((_QWORD *)v74 + j) >> 1);
          v49 = (double)(int)v50 + (double)(int)v50;
        }
        else
        {
          v49 = (double)(int)v48;
        }
        v51 = v49 * 100.0;
        v52 = qword_140019C20 * v27;
        if ( ((qword_140019C20 * v27) & 0x8000000000000000uLL) != 0LL )
        {
          v54 = v52 & 1 | ((qword_140019C20 * v27) >> 1);
          v53 = (double)(int)v54 + (double)(int)v54;
        }
        else
        {
          v53 = (double)v52;
        }
        v55 = (unsigned int)(j + 9);
        j = (unsigned int)(j + 1);
      }
      v56 = dbl_140021E78[0];
      for ( k = 1LL; k != 5; ++k )
      {
        v58 = *(double *)&Src[2 * k + 6] * dbl_140021E78[k];
        v56 = v56 + v58;
      }
      for ( m = 0LL; (unsigned int)m < dword_140021E50; v56 = v56 + v60 )
      {
        v60 = *(double *)&Src[2 * (unsigned int)(m + 5) + 6] * dbl_140021EA0[m];
        m = (unsigned int)(m + 1);
      }
      for ( n = 0LL; (unsigned int)n < unk_140021E64; v56 = v56 + v62 )
      {
        v62 = *(double *)&Src[2 * (unsigned int)(n + 9) + 6] * *(double *)&qword_140021EC0[n];
        n = (unsigned int)(n + 1);
      }
      if ( v56 < 0.0 || v56 > (double)dword_140021E4C )
      {
        goto LABEL_83;
      }
      if ( v56 <= (double)((unsigned int)dword_140021E4C >> 1) )
      {
        goto LABEL_76;
      }
      v63 = 100;
      if ( a4 <= 0x64 )
      {
        v63 = a4;
      }
      if ( v56 <= (double)(v63 * dword_140021E4C / 0x64u) )
      {
LABEL_76:
        if ( (v27 & 0x8000000000000000uLL) != 0LL )
        {
          v64 = (double)(int)(v27 & 1 | (v27 >> 1)) + (double)(int)(v27 & 1 | (v27 >> 1));
        }
        else
        {
          v64 = (double)(int)v27;
        }
        v65 = v64 * v56;
        v66 = 0LL;
        if ( v65 >= 9.223372036854776e18 )
        {
          v65 = v65 - 9.223372036854776e18;
          if ( v65 < 9.223372036854776e18 )
          {
            v66 = 0x8000000000000000uLL;
          }
        }
        v6 = v66 + (unsigned int)(int)v65;
      }
      else
      {
LABEL_83:
        v6 = 0LL;
      }
    }
    goto LABEL_84;
  }
  v8 = a5;
  ComputeProcessorEnergyMsr(0, 0LL, 0LL, 0LL, a5);
  v6 = *a5;
LABEL_85:
  *v8 = v6;
}
