/*
 * XREFs of ?VidSchQueryLastCompletedPresentIdDWMInternal@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_DEVICE@@IIPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 * Callers:
 *     VidSchQueryLastCompletedPresentIdDWM
 *     VidSchQueryLastCompletedVidPnSourcePresentIdDWM
 * Callees:
 *     ?floor@@YANN@Z
 *     ?GetSmoothenedDurationQpc@VIDSCH_VSYNC_SMOOTHER@@QEAAJ_KPEA_K@Z
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     ?VidSchiConvertTicksToSchedulerUnitsDelta@@YA_J_J_K@Z
 *     ?VidSchiGetSmoothenedFrameTimeQpc@@YA_KPEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_GLOBAL@@_K2@Z
 *     McTemplateK0pp_EtwWriteTransfer
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     McTemplateK0qxxxxiq_EtwWriteTransfer
 *     RtlULongLongMult
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchQueryLastCompletedPresentIdDWMInternal(
        struct _VIDSCH_GLOBAL *a1,
        struct _VIDSCH_DEVICE *a2,
        unsigned int a3,
        unsigned int a4,
        ULONGLONG pullResult)
{
  __int64 v6; // r12
  __int64 v8; // rdi
  ULONGLONG v9; // r14
  __int64 v10; // r13
  unsigned __int64 v11; // r10
  __int64 v12; // r8
  unsigned __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  double v16; // xmm1_8
  int v17; // eax
  unsigned __int64 SmoothenedFrameTimeQpc; // r13
  unsigned __int64 v19; // rcx
  double v20; // xmm0_8
  __int64 v21; // r8
  bool v22; // zf
  __int64 v23; // r10
  unsigned __int64 v24; // r9
  __int64 v25; // rcx
  unsigned __int64 v26; // r13
  __int64 v27; // r8
  int v28; // edx
  double v29; // xmm1_8
  int v30; // eax
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // rcx
  double v33; // xmm0_8
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rsi
  __int64 v37; // rax
  unsigned __int64 v38; // r13
  struct _D3DKMT_PRESENT_STATS_DWM2 *v39; // r8
  int v40; // edx
  double v41; // xmm1_8
  int v42; // eax
  double v43; // xmm0_8
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rdi
  unsigned __int64 v46; // rcx
  double v47; // xmm0_8
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // r8
  ULONGLONG v50; // r11
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // r13
  int v53; // eax
  __int64 v54; // r13
  unsigned __int64 v55; // rcx
  int v56; // eax
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // r11
  ULONGLONG v59; // r11
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // r9
  int v62; // eax
  __int64 v63; // r9
  unsigned __int64 v64; // rcx
  int v65; // eax
  unsigned __int64 v66; // rdx
  unsigned __int64 v67; // r11
  __int64 v68; // rcx
  __int64 v69; // r13
  __int64 v70; // r10
  __int64 v71; // r8
  unsigned __int64 v72; // r8
  int v73; // edx
  unsigned __int64 v74; // r8
  __int64 v75; // r9
  unsigned __int64 v76; // rcx
  double v77; // xmm0_8
  __int64 v78; // rax
  char v79; // al
  char v80; // r10
  unsigned __int64 v81; // r9
  char v82; // r11
  unsigned __int64 v83; // rcx
  int v84; // eax
  __int64 v85; // rdx
  unsigned __int64 v86; // r8
  __int64 v87; // rcx
  unsigned __int64 v88; // r13
  int v89; // eax
  unsigned __int64 v90; // r9
  int v91; // eax
  unsigned __int64 v92; // r8
  unsigned __int64 v93; // r11
  unsigned __int64 v94; // rcx
  int v95; // eax
  unsigned __int64 v96; // r9
  unsigned __int64 v97; // r8
  unsigned __int64 v98; // r10
  unsigned __int64 v99; // r9
  unsigned __int64 v100; // rcx
  unsigned __int64 v101; // r9
  unsigned __int64 v102; // r11
  unsigned __int64 v103; // rcx
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned __int64 v106; // r8
  unsigned __int64 v107; // rcx
  int v108; // eax
  unsigned __int64 v109; // r9
  unsigned __int64 v110; // r11
  unsigned __int64 v111; // r8
  int v112; // ecx
  unsigned __int64 v113; // rcx
  unsigned __int64 v114; // r10
  unsigned __int64 v115; // r9
  unsigned __int64 v116; // [rsp+58h] [rbp-21h]
  char v117; // [rsp+58h] [rbp-21h]
  char v118; // [rsp+60h] [rbp-19h]
  char v119; // [rsp+60h] [rbp-19h]
  __int64 v120; // [rsp+60h] [rbp-19h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v122; // [rsp+D8h] [rbp+5Fh]
  __int64 v123; // [rsp+D8h] [rbp+5Fh]
  unsigned __int64 v124; // [rsp+D8h] [rbp+5Fh]
  __int64 v125; // [rsp+E0h] [rbp+67h]
  unsigned __int64 v126; // [rsp+E0h] [rbp+67h]
  __int64 v127; // [rsp+E0h] [rbp+67h]
  unsigned int v128; // [rsp+E8h] [rbp+6Fh]

  v6 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *((_QWORD *)a1 + a3 + 431);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 253, &LockHandle);
  v9 = pullResult;
  if ( a2 )
  {
    v10 = *((_QWORD *)a2 + v6 + 73);
    v11 = *((_QWORD *)a2 + v6 + 89);
    *(_DWORD *)(pullResult + 4) = *((_DWORD *)a2 + v6 + 129);
    *(_DWORD *)(v9 + 8) = *((_DWORD *)a2 + 2 * v6 + 146);
    *(_DWORD *)(v9 + 68) = *((_DWORD *)a2 + 2 * v6 + 210);
    v118 = v10;
    v116 = v11;
    if ( !*((_BYTE *)a1 + 7074) )
    {
      goto LABEL_18;
    }
    v12 = *((_QWORD *)a1 + *(unsigned int *)(v8 + 24) + 431);
    if ( *(_DWORD *)(v12 + 3192) != -1 )
    {
      if ( *(_DWORD *)(v12 + 3192) && *(_DWORD *)(v12 + 3192) != *(_DWORD *)(v12 + 83096) )
      {
        v101 = *(unsigned int *)(v12 + 3192);
LABEL_158:
        v102 = *((_QWORD *)a1 + 363);
        pullResult = 0LL;
        v103 = v101 * v102;
        if ( is_mul_ok(v101, v102) )
        {
          v104 = 0;
        }
        else
        {
          v103 = -1LL;
          v104 = -1073741675;
        }
        if ( v104 < 0 )
        {
          v13 = v102 * (v101 / 0x989680) + v102 * (v101 % 0x989680) / 0x989680;
        }
        else
        {
          v13 = v103 / 0x989680;
        }
LABEL_7:
        v14 = *(_QWORD *)(v8 + 44408);
        v125 = v14;
        v122 = v13;
        v15 = 0;
        LODWORD(pullResult) = _mm_getcsr();
        _mm_setcsr(pullResult | 1);
        v16 = (double)((int)v10 - *(_DWORD *)(v14 + 40)) * *(double *)(v14 + 24)
            + (double)(int)*(_QWORD *)(v14 + 48)
            + *(double *)(v14 + 16)
            + 0.5;
        v17 = (int)v16;
        if ( v16 < 0.0 )
        {
          v17 = (int)((double)(1 - v17) + v16) - (1 - v17);
        }
        SmoothenedFrameTimeQpc = (unsigned int)(int)(double)v17;
        v19 = SmoothenedFrameTimeQpc - v11;
        if ( (__int64)(SmoothenedFrameTimeQpc - v11) < 0 )
        {
          v19 = v11 - SmoothenedFrameTimeQpc;
        }
        if ( v19 > v13 >> 1 )
        {
          if ( (byte_14008C2C4 & 0x20) != 0 )
          {
            McTemplateK0pp_EtwWriteTransfer(v19, &EventResetSmoother, v13, v13, v13);
            v13 = v122;
            v14 = v125;
          }
          if ( (v13 & 0x8000000000000000uLL) != 0LL )
          {
            v20 = (double)(int)(v13 & 1 | (v13 >> 1)) + (double)(int)(v13 & 1 | (v13 >> 1));
          }
          else
          {
            v20 = (double)(int)v13;
          }
          *(double *)(v14 + 32) = v20;
          LinearFitT<256>::Reset(v14);
          v11 = v116;
          v15 = -1073741823;
          SmoothenedFrameTimeQpc = 0LL;
        }
        _mm_setcsr(pullResult);
        if ( v15 >= 0 )
        {
          if ( (byte_14008C2C4 & 0x20) != 0 )
          {
            v59 = *((_QWORD *)a1 + 363);
            v60 = SmoothenedFrameTimeQpc - v11;
            pullResult = 0LL;
            if ( (__int64)(SmoothenedFrameTimeQpc - v11) < 0 )
            {
              v90 = 10000000 * (v11 - SmoothenedFrameTimeQpc);
              if ( is_mul_ok(v11 - SmoothenedFrameTimeQpc, 0x989680uLL) )
              {
                v91 = 0;
              }
              else
              {
                v91 = -1073741675;
                v90 = -1LL;
              }
              v63 = v91 < 0
                  ? -(__int64)(10000000 * ((v11 - SmoothenedFrameTimeQpc) / v59)
                             + 10000000 * ((v11 - SmoothenedFrameTimeQpc) % v59) / v59)
                  : -(__int64)(v90 / v59);
            }
            else
            {
              v61 = 10000000 * v60;
              if ( is_mul_ok(v60, 0x989680uLL) )
              {
                v62 = 0;
              }
              else
              {
                v62 = -1073741675;
                v61 = -1LL;
              }
              if ( v62 < 0 )
              {
                LOBYTE(v63) = ((unsigned __int8)(v60 / v59) << 7)
                            + 10000000 * ((SmoothenedFrameTimeQpc - v11) % v59) / v59;
              }
              else
              {
                v63 = v61 / v59;
              }
            }
            pullResult = v59;
            v64 = 10000000 * SmoothenedFrameTimeQpc;
            if ( is_mul_ok(SmoothenedFrameTimeQpc, 0x989680uLL) )
            {
              v65 = 0;
            }
            else
            {
              v64 = -1LL;
              v65 = -1073741675;
            }
            if ( v65 < 0 )
            {
              v66 = SmoothenedFrameTimeQpc % pullResult;
              v67 = 10000000 * (SmoothenedFrameTimeQpc / pullResult) + 10000000 * (SmoothenedFrameTimeQpc % v59) / v59;
            }
            else
            {
              v66 = v64 % v59;
              v67 = v64 / v59;
            }
            if ( (byte_14008C2C4 & 0x20) != 0 )
            {
              v68 = *(unsigned int *)(*(_QWORD *)(v8 + 44408) + 8LL);
              McTemplateK0qxxxxiq_EtwWriteTransfer(
                v68,
                v66,
                (unsigned __int8)byte_14008C2C4,
                *(_DWORD *)(v8 + 24),
                v118,
                v11,
                SmoothenedFrameTimeQpc,
                v67,
                v63,
                v68);
            }
          }
          goto LABEL_19;
        }
LABEL_18:
        SmoothenedFrameTimeQpc = v11;
LABEL_19:
        v21 = *((_QWORD *)a2 + v6 + 121);
        *(_QWORD *)(v9 + 16) = SmoothenedFrameTimeQpc;
        if ( *((_QWORD *)a2 + v6 + 89) != v21 )
        {
          SmoothenedFrameTimeQpc = VidSchiGetSmoothenedFrameTimeQpc(
                                     (struct _VIDSCH_PRESENT_INFO *)v8,
                                     a1,
                                     v21,
                                     *((_QWORD *)a2 + v6 + 105));
        }
        goto LABEL_21;
      }
      if ( *(_DWORD *)(v12 + 83096) )
      {
        v101 = *(unsigned int *)(v12 + 83096);
        goto LABEL_158;
      }
    }
    v13 = *(_QWORD *)(v12 + 83112);
    goto LABEL_7;
  }
  v69 = *(_QWORD *)(v8 + 44352);
  v70 = *(_QWORD *)(v8 + 44368);
  *(_DWORD *)(pullResult + 4) = *(_DWORD *)(v8 + 44400);
  *(_DWORD *)(v9 + 8) = *(_DWORD *)(v8 + 44352);
  *(_DWORD *)(v9 + 68) = *(_DWORD *)(v8 + 44360);
  v117 = v69;
  v120 = v70;
  if ( !*((_BYTE *)a1 + 7074) )
  {
    goto LABEL_110;
  }
  v71 = *((_QWORD *)a1 + *(unsigned int *)(v8 + 24) + 431);
  if ( *(_DWORD *)(v71 + 3192) == -1 )
  {
    goto LABEL_100;
  }
  if ( !*(_DWORD *)(v71 + 3192) || *(_DWORD *)(v71 + 3192) == *(_DWORD *)(v71 + 83096) )
  {
    if ( *(_DWORD *)(v71 + 83096) )
    {
      v109 = *(unsigned int *)(v71 + 83096);
      goto LABEL_181;
    }
LABEL_100:
    v72 = *(_QWORD *)(v71 + 83112);
    goto LABEL_101;
  }
  v109 = *(unsigned int *)(v71 + 3192);
LABEL_181:
  v110 = *((_QWORD *)a1 + 363);
  pullResult = 0LL;
  v111 = v109 * v110;
  if ( is_mul_ok(v109, v110) )
  {
    v112 = 0;
  }
  else
  {
    v112 = -1073741675;
    v111 = -1LL;
  }
  if ( v112 < 0 )
  {
    v72 = v110 * (v109 / 0x989680) + v110 * (v109 % 0x989680) / 0x989680;
  }
  else
  {
    v72 = v111 / 0x989680;
  }
LABEL_101:
  v127 = *(_QWORD *)(v8 + 44408);
  v124 = v72;
  LODWORD(pullResult) = _mm_getcsr();
  _mm_setcsr(pullResult | 1);
  SmoothenedFrameTimeQpc = (unsigned int)(int)floor(
                                                (double)((int)v69 - *(_DWORD *)(v127 + 40)) * *(double *)(v127 + 24)
                                              + (double)(int)*(_QWORD *)(v127 + 48)
                                              + *(double *)(v127 + 16)
                                              + 0.5);
  v76 = SmoothenedFrameTimeQpc - v70;
  if ( (__int64)(SmoothenedFrameTimeQpc - v70) < 0 )
  {
    v76 = v70 - SmoothenedFrameTimeQpc;
  }
  if ( v76 > v74 >> 1 )
  {
    if ( (byte_14008C2C4 & 0x20) != 0 )
    {
      McTemplateK0pp_EtwWriteTransfer(v76, &EventResetSmoother, v74, v74, v74);
      v74 = v124;
      v75 = v127;
    }
    if ( (v74 & 0x8000000000000000uLL) != 0LL )
    {
      v77 = (double)(int)(v74 & 1 | (v74 >> 1)) + (double)(int)(v74 & 1 | (v74 >> 1));
    }
    else
    {
      v77 = (double)(int)v74;
    }
    *(double *)(v75 + 32) = v77;
    LinearFitT<256>::Reset(v75);
    v70 = v120;
    v73 = -1073741823;
    SmoothenedFrameTimeQpc = 0LL;
  }
  _mm_setcsr(pullResult);
  if ( v73 >= 0 )
  {
    if ( (byte_14008C2C4 & 0x20) != 0 )
    {
      v79 = VidSchiConvertTicksToSchedulerUnitsDelta(SmoothenedFrameTimeQpc - v70, *((_QWORD *)a1 + 363));
      v81 = *((_QWORD *)a1 + 363);
      v82 = v79;
      pullResult = 0LL;
      v83 = 10000000 * SmoothenedFrameTimeQpc;
      if ( is_mul_ok(SmoothenedFrameTimeQpc, 0x989680uLL) )
      {
        v84 = 0;
      }
      else
      {
        v83 = -1LL;
        v84 = -1073741675;
      }
      if ( v84 < 0 )
      {
        v85 = SmoothenedFrameTimeQpc % v81;
        v86 = 10000000 * (SmoothenedFrameTimeQpc / v81) + 10000000 * (SmoothenedFrameTimeQpc % v81) / v81;
      }
      else
      {
        v85 = v83 % v81;
        v86 = v83 / v81;
      }
      if ( (byte_14008C2C4 & 0x20) != 0 )
      {
        v87 = *(unsigned int *)(*(_QWORD *)(v8 + 44408) + 8LL);
        McTemplateK0qxxxxiq_EtwWriteTransfer(
          v87,
          v85,
          v86,
          *(_DWORD *)(v8 + 24),
          v117,
          v80,
          SmoothenedFrameTimeQpc,
          v86,
          v82,
          v87);
      }
    }
    goto LABEL_111;
  }
LABEL_110:
  SmoothenedFrameTimeQpc = v70;
LABEL_111:
  v78 = *(_QWORD *)(v8 + 44376);
  *(_QWORD *)(v9 + 16) = SmoothenedFrameTimeQpc;
  if ( *(_QWORD *)(v8 + 44368) != v78 )
  {
    SmoothenedFrameTimeQpc = VidSchiGetSmoothenedFrameTimeQpc(
                               (struct _VIDSCH_PRESENT_INFO *)v8,
                               a1,
                               v78,
                               *(_QWORD *)(v8 + 44360));
  }
LABEL_21:
  *(_QWORD *)(v9 + 72) = SmoothenedFrameTimeQpc;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v22 = *((_BYTE *)a1 + 7074) == 0;
  v23 = *(_QWORD *)(v8 + 44352);
  v24 = *(_QWORD *)(v8 + 44368);
  *(_DWORD *)(v9 + 24) = *(_DWORD *)(v8 + 44352);
  *(_DWORD *)(v9 + 44) = *(_DWORD *)(v8 + 44360);
  v119 = v23;
  v126 = v24;
  if ( v22 )
  {
LABEL_37:
    v31 = v24;
    goto LABEL_38;
  }
  v25 = *((_QWORD *)a1 + *(unsigned int *)(v8 + 24) + 431);
  if ( *(_DWORD *)(v25 + 3192) == -1 )
  {
    goto LABEL_25;
  }
  if ( !*(_DWORD *)(v25 + 3192) || *(_DWORD *)(v25 + 3192) == *(_DWORD *)(v25 + 83096) )
  {
    if ( *(_DWORD *)(v25 + 83096) )
    {
      v92 = *(unsigned int *)(v25 + 83096);
      goto LABEL_138;
    }
LABEL_25:
    v26 = *(_QWORD *)(v25 + 83112);
    goto LABEL_26;
  }
  v92 = *(unsigned int *)(v25 + 3192);
LABEL_138:
  v93 = *((_QWORD *)a1 + 363);
  pullResult = 0LL;
  v94 = v92 * v93;
  if ( is_mul_ok(v92, v93) )
  {
    v95 = 0;
  }
  else
  {
    v94 = -1LL;
    v95 = -1073741675;
  }
  if ( v95 < 0 )
  {
    v26 = v93 * (v92 / 0x989680) + v93 * (v92 % 0x989680) / 0x989680;
  }
  else
  {
    v26 = v94 / 0x989680;
  }
LABEL_26:
  v27 = *(_QWORD *)(v8 + 44408);
  v123 = v27;
  v28 = 0;
  LODWORD(pullResult) = _mm_getcsr();
  _mm_setcsr(pullResult | 1);
  v29 = (double)((int)v23 - *(_DWORD *)(v27 + 40)) * *(double *)(v27 + 24)
      + (double)(int)*(_QWORD *)(v27 + 48)
      + *(double *)(v27 + 16)
      + 0.5;
  v30 = (int)v29;
  if ( v29 < 0.0 )
  {
    v30 = (int)((double)(1 - v30) + v29) - (1 - v30);
  }
  v31 = (unsigned int)(int)(double)v30;
  v32 = v31 - v24;
  if ( (__int64)(v31 - v24) < 0 )
  {
    v32 = v24 - v31;
  }
  if ( v32 > v26 >> 1 )
  {
    if ( (byte_14008C2C4 & 0x20) != 0 )
    {
      McTemplateK0pp_EtwWriteTransfer(v32, &EventResetSmoother, v27, v26, v26);
      v27 = v123;
    }
    if ( (v26 & 0x8000000000000000uLL) != 0LL )
    {
      v33 = (double)(int)(v26 & 1 | (v26 >> 1)) + (double)(int)(v26 & 1 | (v26 >> 1));
    }
    else
    {
      v33 = (double)(int)v26;
    }
    *(double *)(v27 + 32) = v33;
    LinearFitT<256>::Reset(v27);
    v24 = v126;
    v28 = -1073741823;
    LOBYTE(v23) = v119;
    v31 = 0LL;
  }
  _mm_setcsr(pullResult);
  if ( v28 < 0 )
  {
    goto LABEL_37;
  }
  if ( (byte_14008C2C4 & 0x20) != 0 )
  {
    v50 = *((_QWORD *)a1 + 363);
    v51 = v31 - v24;
    pullResult = 0LL;
    if ( (__int64)(v31 - v24) < 0 )
    {
      v88 = 10000000 * (v24 - v31);
      if ( is_mul_ok(v24 - v31, 0x989680uLL) )
      {
        v89 = 0;
      }
      else
      {
        v89 = -1073741675;
        v88 = -1LL;
      }
      v54 = v89 < 0
          ? -(__int64)(10000000 * ((v24 - v31) / v50) + 10000000 * ((v24 - v31) % v50) / v50)
          : -(__int64)(v88 / v50);
    }
    else
    {
      v52 = 10000000 * v51;
      if ( is_mul_ok(v51, 0x989680uLL) )
      {
        v53 = 0;
      }
      else
      {
        v53 = -1073741675;
        v52 = -1LL;
      }
      if ( v53 < 0 )
      {
        LOBYTE(v54) = ((unsigned __int8)(v51 / v50) << 7) + 10000000 * ((v31 - v24) % v50) / v50;
      }
      else
      {
        v54 = v52 / v50;
      }
    }
    pullResult = v50;
    v55 = 10000000 * v31;
    if ( is_mul_ok(v31, 0x989680uLL) )
    {
      v56 = 0;
    }
    else
    {
      v55 = -1LL;
      v56 = -1073741675;
    }
    if ( v56 < 0 )
    {
      v57 = v31 % pullResult;
      v58 = 10000000 * (v31 / pullResult) + 10000000 * (v31 % v50) / v50;
    }
    else
    {
      v57 = v55 % v50;
      v58 = v55 / v50;
    }
    if ( (byte_14008C2C4 & 0x20) != 0 )
    {
      McTemplateK0qxxxxiq_EtwWriteTransfer(
        *(unsigned int *)(*(_QWORD *)(v8 + 44408) + 8LL),
        v57,
        (unsigned __int8)byte_14008C2C4,
        *(_DWORD *)(v8 + 24),
        v23,
        v24,
        v31,
        v58,
        v54,
        *(_DWORD *)(*(_QWORD *)(v8 + 44408) + 8LL));
    }
  }
LABEL_38:
  v34 = *(_QWORD *)(v8 + 44376);
  *(_QWORD *)(v9 + 32) = v31;
  if ( *(_QWORD *)(v8 + 44368) != v34 )
  {
    v31 = VidSchiGetSmoothenedFrameTimeQpc((struct _VIDSCH_PRESENT_INFO *)v8, a1, v34, *(_QWORD *)(v8 + 44360));
  }
  v35 = 304LL * a4;
  *(_QWORD *)(v9 + 48) = v31;
  v36 = *((_QWORD *)a1 + v6 + 431);
  if ( *(int *)(v35 + v36 + 188) <= -1 )
  {
    v37 = 0LL;
  }
  else
  {
    v37 = *((_QWORD *)a1 + 447) + 160LL * *(int *)(v35 + v36 + 188);
  }
  if ( v37 )
  {
    *(_DWORD *)(v9 + 40) = *(_DWORD *)(v37 + 100);
  }
  else
  {
    *(_DWORD *)(v9 + 40) = 0;
  }
  if ( *(_DWORD *)(v8 + 3192) == -1 )
  {
    v45 = 0xFFFFFFFFLL;
  }
  else if ( *(_DWORD *)(v36 + 3192) == -1 )
  {
    v45 = *(_QWORD *)(v36 + 83112);
  }
  else if ( !*(_DWORD *)(v36 + 3192) || *(_DWORD *)(v36 + 3192) == *(_DWORD *)(v36 + 83096) )
  {
    if ( *(_DWORD *)(v36 + 83096) )
    {
      v105 = *((_QWORD *)a1 + 363);
      v106 = *(unsigned int *)(v36 + 83096);
      pullResult = 0LL;
      v107 = v106 * v105;
      if ( is_mul_ok(v106, v105) )
      {
        v108 = 0;
      }
      else
      {
        v107 = -1LL;
        v108 = -1073741675;
      }
      if ( v108 < 0 )
      {
        v38 = v105 * (v106 / 0x989680) + v105 * (v106 % 0x989680) / 0x989680;
      }
      else
      {
        v38 = v107 / 0x989680;
      }
    }
    else
    {
      v38 = *(_QWORD *)(v36 + 83112);
    }
    if ( !*((_BYTE *)a1 + 7074) )
    {
      goto LABEL_121;
    }
    v39 = *(struct _D3DKMT_PRESENT_STATS_DWM2 **)(v36 + 44408);
    pullResult = (ULONGLONG)v39;
    v40 = 0;
    v128 = _mm_getcsr();
    _mm_setcsr(v128 | 1);
    v41 = *((double *)v39 + 3) + 0.5;
    v42 = (int)v41;
    if ( v41 < 0.0 )
    {
      v42 = (int)((double)(1 - v42) + v41) - (1 - v42);
    }
    v43 = (double)v42;
    v44 = 0LL;
    if ( v43 >= 9.223372036854776e18 )
    {
      v43 = v43 - 9.223372036854776e18;
      if ( v43 < 9.223372036854776e18 )
      {
        v44 = 0x8000000000000000uLL;
      }
    }
    v45 = v44 + (unsigned int)(int)v43;
    v46 = v45 - v38;
    if ( (__int64)(v45 - v38) < 0 )
    {
      v46 = v38 - v45;
    }
    if ( v46 > v38 >> 1 )
    {
      if ( (byte_14008C2C4 & 0x20) != 0 )
      {
        McTemplateK0pp_EtwWriteTransfer(v46, &EventResetSmoother, (__int64)v39, v45, v38);
        v39 = (struct _D3DKMT_PRESENT_STATS_DWM2 *)pullResult;
      }
      if ( (v38 & 0x8000000000000000uLL) != 0LL )
      {
        v47 = (double)(int)(v38 & 1 | (v38 >> 1)) + (double)(int)(v38 & 1 | (v38 >> 1));
      }
      else
      {
        v47 = (double)(int)v38;
      }
      *((double *)v39 + 4) = v47;
      LinearFitT<256>::Reset((__int64)v39);
      v40 = -1073741823;
      v45 = 0LL;
    }
    _mm_setcsr(v128);
    if ( v40 >= 0 )
    {
      if ( (byte_14008C2C4 & 0x20) != 0 )
      {
        v98 = *((_QWORD *)a1 + 363);
        v99 = *(unsigned int *)(v36 + 3192);
        pullResult = 0LL;
        v100 = is_mul_ok(v99, v98) ? v99 * v98 / 0x989680 : v98 * (v99 / 0x989680) + v98 * (v99 % 0x989680) / 0x989680;
        if ( (byte_14008C2C4 & 0x20) != 0 )
        {
          McTemplateK0qxxx_EtwWriteTransfer(
            v100,
            &EventVSyncSmoothenedPeriod,
            (unsigned __int8)byte_14008C2C4,
            v6,
            v45,
            *(_QWORD *)(v36 + 83112),
            v100);
        }
      }
    }
    else
    {
LABEL_121:
      v45 = v38;
    }
  }
  else
  {
    v96 = *((_QWORD *)a1 + 363);
    v97 = *(unsigned int *)(v36 + 3192);
    pullResult = 0LL;
    if ( is_mul_ok(v97, v96) )
    {
      v45 = v97 * v96 / 0x989680;
    }
    else
    {
      v45 = v96 * (v97 / 0x989680) + v96 * (v97 % 0x989680) / 0x989680;
    }
    v22 = *((_BYTE *)a1 + 7074) == 0;
    pullResult = 0LL;
    if ( !v22
      && (int)VIDSCH_VSYNC_SMOOTHER::GetSmoothenedDurationQpc(
                *(VIDSCH_VSYNC_SMOOTHER **)(v36 + 44408),
                v45,
                &pullResult) >= 0 )
    {
      if ( (byte_14008C2C4 & 0x20) != 0
        && (!is_mul_ok(*(unsigned int *)(v36 + 3192), *((_QWORD *)a1 + 363))
          ? (v113 = *((_QWORD *)a1 + 363) * (*(unsigned int *)(v36 + 3192) / 0x989680uLL)
                  + *((_QWORD *)a1 + 363) * (*(unsigned int *)(v36 + 3192) % 0x989680uLL) / 0x989680)
          : (v113 = (unsigned __int64)*(unsigned int *)(v36 + 3192) * *((_QWORD *)a1 + 363) / 0x989680),
            (byte_14008C2C4 & 0x20) != 0) )
      {
        v45 = pullResult;
        McTemplateK0qxxx_EtwWriteTransfer(
          v113,
          &EventVSyncSmoothenedPeriod,
          (unsigned __int8)byte_14008C2C4,
          v6,
          pullResult,
          *(_QWORD *)(v36 + 83112),
          v113);
      }
      else
      {
        v45 = pullResult;
      }
    }
  }
  v22 = *((_BYTE *)a1 + 7081) == 0;
  *(_QWORD *)(v9 + 56) = v45;
  if ( !v22 && v45 != 0xFFFFFFFF )
  {
    v48 = *((_QWORD *)a1 + 363);
    pullResult = 0LL;
    v49 = is_mul_ok(v45, 0x989680uLL)
        ? v45 * (unsigned __int128)0x989680uLL / v48
        : 10000000 * (v45 / v48) + 10000000 * (v45 % v48) / v48;
    if ( v49 > 0x989680 )
    {
      pullResult = 0LL;
      if ( RtlULongLongMult(v45, 0x989680uLL, &pullResult) >= 0 )
      {
        v115 = pullResult / v114;
      }
      else
      {
        v115 = 10000000 * (v45 / v114) + 10000000 * (v45 % v114) / v114;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 260LL, v115, 0LL, 0LL);
      WdLogGlobalForLineNumber = 916;
      JUMPOUT(0x140015197LL);
    }
  }
  *(_DWORD *)(v9 + 64) = *(_DWORD *)(*((_QWORD *)a1 + v6 + 431) + 83092LL);
}
