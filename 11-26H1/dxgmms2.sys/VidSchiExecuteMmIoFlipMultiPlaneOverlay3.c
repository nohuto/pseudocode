/*
 * XREFs of ?VidSchiExecuteMmIoFlipMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@AEAU_VIDSCH_CALL_EXECUTE_FLIP@@PEAW4_VIDSCH_FLIP_STATUS@@K@Z
 * Callers:
 *     VidSchiExecuteMmIoFlip
 * Callees:
 *     ?VidSchiEnqueueDeviceCommandToWorkerThreadAtDpc@@YAXPEBXW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 *     ?VidSchiLogMmIoFlipMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEBU_VIDSCH_CALL_EXECUTE_FLIP@@W4_VIDSCH_FLIP_STATUS@@I_K@Z
 *     __security_check_cookie
 *     McTemplateK0pqqtq_EtwWriteTransfer
 *     memset
 *     VidSchiSetupMmIoFlipMultiPlaneOverlay3
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiExecuteMmIoFlipMultiPlaneOverlay3(
        struct _VIDSCH_GLOBAL *a1,
        unsigned int a2,
        struct VIDSCH_FLIP_QUEUE *a3,
        struct _VIDSCH_CALL_EXECUTE_FLIP *a4,
        enum _VIDSCH_FLIP_STATUS *a5,
        unsigned int a6)
{
  struct VIDSCH_FLIP_QUEUE *v6; // r13
  enum _VIDSCH_FLIP_STATUS *v7; // r14
  __int64 v9; // r12
  LARGE_INTEGER *v10; // rbx
  LARGE_INTEGER *v11; // rdi
  __int64 v12; // r15
  LARGE_INTEGER v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // r11d
  unsigned int v21; // r10d
  __int64 v22; // r14
  char v23; // cl
  bool v24; // zf
  int v25; // eax
  int v26; // r12d
  unsigned int v27; // r13d
  char v28; // cl
  int v29; // eax
  unsigned int v30; // edi
  __int64 v31; // rax
  char v32; // cl
  int v33; // eax
  __int64 v34; // rcx
  _QWORD *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rax
  _DWORD *v38; // rcx
  _QWORD *v39; // rdx
  char v40; // cl
  int v41; // eax
  ULONG LowPart; // eax
  int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rdx
  int v46; // eax
  char v47[8]; // [rsp+20h] [rbp-E0h]
  __int64 v48; // [rsp+28h] [rbp-D8h]
  __int64 v49; // [rsp+30h] [rbp-D0h]
  __int64 v50; // [rsp+38h] [rbp-C8h]
  char v51[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v52; // [rsp+44h] [rbp-BCh]
  unsigned int v53; // [rsp+48h] [rbp-B8h]
  __int128 v54; // [rsp+50h] [rbp-B0h] BYREF
  struct VIDSCH_FLIP_QUEUE *v55; // [rsp+60h] [rbp-A0h]
  char v56; // [rsp+68h] [rbp-98h]
  int v57; // [rsp+69h] [rbp-97h]
  __int16 v58; // [rsp+6Dh] [rbp-93h]
  char v59; // [rsp+6Fh] [rbp-91h]
  struct VIDSCH_FLIP_QUEUE *v60; // [rsp+70h] [rbp-90h]
  struct _VIDSCH_CALL_EXECUTE_FLIP *v61; // [rsp+78h] [rbp-88h]
  enum _VIDSCH_FLIP_STATUS *v62; // [rsp+80h] [rbp-80h]
  __int64 v63[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v64[2]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v65; // [rsp+A8h] [rbp-58h]
  __int64 v66; // [rsp+B8h] [rbp-48h]
  __int64 v67[10]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = a3;
  v7 = a5;
  v9 = a2;
  v60 = a3;
  v10 = (LARGE_INTEGER *)((char *)a3 + 1400 * a6);
  v61 = a4;
  v53 = a2;
  v11 = (LARGE_INTEGER *)a4;
  v62 = a5;
  v52 = a6;
  v12 = a6;
  memset(v67, 0, sizeof(v67));
  v13 = v10[148];
  v66 = 0LL;
  *(_OWORD *)v63 = 0LL;
  *(_OWORD *)v64 = 0LL;
  v65 = 0LL;
  if ( v13.QuadPart && v13.QuadPart < *((_QWORD *)v6 + 12) )
  {
    v44 = *((int *)v6 + 21);
    g_DxgMmsBugcheckExportIndex = 1;
    v16 = WdLogSingleEntry5(0LL, 281LL, 36864LL, v9, v44, a6);
    WdLogGlobalForLineNumber = 916;
LABEL_64:
    v45 = *((_QWORD *)a1 + 2);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 11LL, v16, (__int64)v11, v45);
    WdLogGlobalForLineNumber = 916;
LABEL_65:
    v46 = v12;
    LOBYTE(v46) = *((_BYTE *)a1 + 67) != (unsigned __int8)v12;
    v11[2].LowPart = v46 + 1;
LABEL_57:
    LowPart = v11[2].LowPart;
    if ( (LowPart & 2) == 0 )
    {
      if ( (LowPart & 1) != 0 )
      {
        v55 = v60;
        *((_QWORD *)&v54 + 1) = __PAIR64__(v9, v52);
        v57 = v12;
        v58 = v12;
        v59 = v12;
        *(_QWORD *)&v54 = a1;
        v56 = (char)v6;
        VidSchiEnqueueDeviceCommandToWorkerThreadAtDpc(&v54, v17);
        if ( (v10[159].LowPart & 0x10) != 0 )
        {
          v43 = ((unsigned __int16)*(_DWORD *)v10[164].QuadPart | (unsigned __int16)(*(_DWORD *)v10[164].QuadPart >> 10)) & 0x3FF;
        }
        else
        {
          v43 = (1 << *((_DWORD *)a1 + 40)) - 1;
        }
        *(_DWORD *)(*((_QWORD *)a1 + v9 + 431) + 3252LL) |= v43;
        return;
      }
      goto LABEL_8;
    }
LABEL_45:
    if ( Microsoft_Windows_DxgKrnlEnableBits < (char)v12 )
    {
      LODWORD(v50) = v19;
      LODWORD(v49) = (v11[2].LowPart >> 1) & 1;
      LODWORD(v48) = v10[146].LowPart;
      *(_DWORD *)v47 = v9;
      McTemplateK0pqqtq_EtwWriteTransfer(v19, v17, v18, *((_QWORD *)a1 + 2), *(_QWORD *)v47, v48, v49, v50);
    }
    return;
  }
  *((LARGE_INTEGER *)v6 + 12) = v13;
  LOBYTE(v6) = *(_DWORD *)a5 == 11;
  VidSchiSetupMmIoFlipMultiPlaneOverlay3(
    a1,
    (__int64)&v10[15],
    v9,
    (__int64)v11,
    (char)v6,
    (__int64)v67,
    (__int64)v63,
    (__int64)v64);
  if ( !v11[2].HighPart )
  {
    v12 = 0LL;
    v11[265].LowPart = 0;
    WdLogSingleEntry2(4LL, v9, (*(_DWORD *)v10[164].QuadPart >> 10) & 0x3FF);
    WdLogGlobalForLineNumber = 21621;
    goto LABEL_31;
  }
  if ( (v10[159].LowPart & 0x1000) != 0 )
  {
    v12 = 0LL;
    v11[265].LowPart = 0;
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 21628;
    goto LABEL_31;
  }
  v14 = *((unsigned int *)a1 + 10);
  v15 = *((_QWORD *)a1 + 4);
  v51[0] = 0;
  v16 = DpSynchronizeExecution(
          v15,
          (__int64)VidSchiExecuteMmIoFlipMultiPlaneOverlayAtISR3,
          (__int64)v11,
          v14,
          (__int64)v51);
  if ( v16 < 0 )
  {
    goto LABEL_64;
  }
  v19 = v11[265].LowPart;
  v12 = 0LL;
  if ( (_DWORD)v19 == -1073741267 )
  {
    if ( v11[2].LowPart )
    {
      goto LABEL_57;
    }
    goto LABEL_65;
  }
  if ( (_DWORD)v19 == -2147483631 )
  {
    goto LABEL_45;
  }
LABEL_8:
  if ( (v10[159].LowPart & 0x1000) == 0 )
  {
    v20 = *(_DWORD *)v10[164].QuadPart & 0x3FF;
    if ( *((_BYTE *)a1 + 164) == (_BYTE)v12 )
    {
      v21 = v12;
    }
    else
    {
      v21 = (*(_DWORD *)v10[164].QuadPart >> 10) & 0x3FF;
    }
    v22 = v53;
    v23 = -1;
    v24 = !_BitScanForward((unsigned int *)&v25, v20);
    v26 = v12;
    if ( !v24 )
    {
      v23 = v25;
    }
    v27 = v23;
    v28 = -1;
    v24 = !_BitScanForward((unsigned int *)&v29, v21);
    if ( !v24 )
    {
      v28 = v29;
    }
    v30 = v28;
    while ( v20 || v21 )
    {
      v31 = v30;
      if ( v27 < v30 )
      {
        v31 = v27;
      }
      *(_QWORD *)(*((_QWORD *)a1 + v22 + 431) + 304 * v31 + 392) = *(_QWORD *)((unsigned int)(8
                                                                                            * v26
                                                                                            * (*(_DWORD *)(v10[164].QuadPart + 8)
                                                                                             + 28))
                                                                             + v10[164].QuadPart
                                                                             + 32);
      if ( v27 >= v30 )
      {
        v40 = -1;
        v21 &= ~(1 << v30);
        v24 = !_BitScanForward((unsigned int *)&v41, v21);
        if ( !v24 )
        {
          v40 = v41;
        }
        v30 = v40;
      }
      else
      {
        v32 = -1;
        v20 &= ~(1 << v27);
        v24 = !_BitScanForward((unsigned int *)&v33, v20);
        if ( !v24 )
        {
          v32 = v33;
        }
        v27 = v32;
      }
      ++v26;
    }
    v11 = (LARGE_INTEGER *)v61;
    v7 = v62;
    LODWORD(v9) = v53;
  }
  if ( *((_BYTE *)a1 + 67) != (_BYTE)v12 )
  {
    v10[181] = KeQueryPerformanceCounter(0LL);
  }
  v34 = *((_QWORD *)a1 + (unsigned int)v9 + 431);
  v35 = *(_QWORD **)(v10[145].QuadPart + 48);
  v36 = v11[5].LowPart;
  if ( (_DWORD)v36 == -1 )
  {
    ++v35[346];
    ++*(_QWORD *)(v34 + 78896);
  }
  else if ( !(_DWORD)v36 || (_DWORD)v36 == *(_DWORD *)(v34 + 83096) )
  {
    ++v35[344];
    v35[348] += v36;
    ++*(_QWORD *)(v34 + 78880);
    *(_QWORD *)(v34 + 78912) += v36;
  }
  else if ( *(_DWORD *)(v34 + 83092) <= 1u )
  {
    ++v35[345];
    v35[349] += v36;
    ++*(_QWORD *)(v34 + 78888);
    *(_QWORD *)(v34 + 78920) += v36;
  }
  else
  {
    ++v35[347];
    v35[351] += v36;
    ++*(_QWORD *)(v34 + 78904);
    *(_QWORD *)(v34 + 78936) += v36;
  }
LABEL_31:
  *(_DWORD *)v7 = 11;
  while ( (unsigned int)v12 < v11[2].HighPart )
  {
    v37 = *(_QWORD *)(v11[3].QuadPart + 8 * v12);
    v38 = (_DWORD *)(v37 + 20);
    if ( (*(_DWORD *)(v37 + 16) & 4) != 0 && (*v38 & 1) == 0 )
    {
      *(_DWORD *)v7 = 5;
      goto LABEL_38;
    }
    if ( (*v38 & 4) != 0 )
    {
      *(_DWORD *)v7 = 15;
    }
    v12 = (unsigned int)(v12 + 1);
  }
  if ( *(_DWORD *)v7 == 11 )
  {
    v39 = (_QWORD *)*((_QWORD *)a1 + (unsigned int)v9 + 431);
    v11[267] = (LARGE_INTEGER)v39[5546];
    v11[266] = (LARGE_INTEGER)v39[5544];
    v11[269] = (LARGE_INTEGER)v39[5547];
    v11[268] = (LARGE_INTEGER)v39[5545];
  }
LABEL_38:
  VidSchiLogMmIoFlipMultiPlaneOverlay3((__int64)a1, &v10[15], v11, *(_DWORD *)v7, v10[149].LowPart, v10[179].QuadPart);
}
