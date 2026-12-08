/*
 * XREFs of PopFxRegisterDeviceWorker
 * Callers:
 *     PoFxRegisterCoreDevice
 *     PopFxRegisterDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateIrp
 *     IoInitializeRemoveLockEx
 *     KeInitializeEvent
 *     PopFxActivateComponent
 *     PopFxBugCheck
 *     PopFxCreateDeviceCommon
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopFxRegisterDeviceWithPep
 *     PopFxReleaseAcpiRefDevice
 *     PopFxVerifyDependencies
 *     PopPlRegisterComponent
 *     PopPlRegisterDevice
 */

__int64 __fastcall PopFxRegisterDeviceWorker(
        ULONG_PTR a1,
        UNICODE_STRING *a2,
        __int128 *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        char a7,
        __int64 a8,
        char **a9)
{
  __int64 v9; // rsi
  PVOID v12; // r12
  __int64 v13; // rbx
  int v14; // r9d
  unsigned int v15; // ecx
  unsigned int v16; // r10d
  unsigned int i; // r8d
  __int64 v18; // r15
  __int64 v19; // r8
  _DWORD *v20; // rcx
  _DWORD *v21; // r13
  __int64 v22; // r14
  int AcpiDeviceByUniqueId; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  char *v26; // rdi
  SIZE_T v27; // r14
  PVOID Pool2; // r14
  signed __int64 v29; // r15
  char *v30; // rbx
  char *v31; // rdx
  char *v32; // rcx
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  SIZE_T v36; // rcx
  __int64 v37; // rdx
  __int128 v38; // xmm1
  unsigned __int64 v39; // r9
  __int128 v40; // xmm0
  char *v41; // rax
  char *v42; // r8
  char *v43; // r8
  bool v44; // zf
  char *v45; // rax
  void *v46; // r13
  __int64 k; // rbx
  PIRP Irp; // rax
  int v49; // ebx
  __int64 v51; // r9
  __int64 v52; // r10
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rdx
  unsigned int v58; // eax
  unsigned int v59; // r14d
  unsigned int v60; // eax
  unsigned int v61; // ecx
  unsigned int j; // r9d
  __int64 v63; // r8
  __int64 v64; // rcx
  __int64 v65; // rbx
  char *v66; // rbp
  __int64 v67; // r11
  int v68; // eax
  __int128 v69; // xmm0
  SIZE_T v70; // r8
  char *v71; // r11
  int v72; // eax
  _DWORD *v73; // r9
  unsigned int v74; // edx
  __int64 v75; // rcx
  char *v76; // r9
  _QWORD *v77; // rdx
  _BYTE *v78; // rax
  __int64 v79; // r10
  __int64 v80; // r9
  __int64 v81; // rdx
  unsigned int *P; // [rsp+30h] [rbp-B8h]
  PVOID v83; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v84; // [rsp+40h] [rbp-A8h]
  char *v85; // [rsp+48h] [rbp-A0h] BYREF
  char *v86; // [rsp+50h] [rbp-98h]
  _DWORD *v87; // [rsp+58h] [rbp-90h]
  __int64 v88; // [rsp+60h] [rbp-88h]
  int v89; // [rsp+68h] [rbp-80h]
  char *v90; // [rsp+70h] [rbp-78h]
  SIZE_T v91; // [rsp+78h] [rbp-70h]
  SIZE_T v92; // [rsp+80h] [rbp-68h]
  unsigned __int64 v93; // [rsp+88h] [rbp-60h]
  unsigned __int64 v94; // [rsp+90h] [rbp-58h]
  __int64 v95; // [rsp+98h] [rbp-50h]
  __int64 v96; // [rsp+A0h] [rbp-48h]
  char *v97; // [rsp+A8h] [rbp-40h]
  unsigned int v101; // [rsp+110h] [rbp+28h]
  unsigned int v102; // [rsp+110h] [rbp+28h]

  v9 = a5;
  v83 = 0LL;
  v85 = 0LL;
  v12 = 0LL;
  if ( !a5 || (a8 & 0x18) == 0x18 )
  {
    return (unsigned int)-1073741811;
  }
  v13 = a5;
  P = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 12LL * a5, 'MXFP');
  if ( !P )
  {
    return (unsigned int)-1073741670;
  }
  v14 = -1;
  v84 = 0;
  v101 = -1;
  v15 = 0;
  v16 = 0;
  for ( i = 0; i < (unsigned int)v9; ++i )
  {
    v57 = 56LL * i;
    v58 = *(_DWORD *)(v57 + a4 + 28);
    if ( !v58
      || v58 > 1
      && (!*(_QWORD *)a3 || !*((_QWORD *)a3 + 1) || !*((_QWORD *)a3 + 2) || *(_DWORD *)(v57 + a4 + 24) >= v58)
      || (v59 = v58 + v15, v58 + v15 < v15) )
    {
LABEL_52:
      v49 = -1073741811;
LABEL_53:
      v46 = P;
      goto LABEL_29;
    }
    v60 = *(_DWORD *)(v57 + a4 + 40);
    if ( v60 )
    {
      if ( v60 >= (unsigned int)v9 )
      {
        goto LABEL_52;
      }
      v61 = v60 + v16;
      if ( v60 + v16 < v16 )
      {
        goto LABEL_52;
      }
      v16 += v60;
      v84 = v61;
      for ( j = 0; j < *(_DWORD *)(v57 + a4 + 40); ++j )
      {
        v67 = *(unsigned int *)(*(_QWORD *)(v57 + a4 + 48) + 4LL * j);
        if ( (unsigned int)v67 >= (unsigned int)v9 )
        {
          goto LABEL_52;
        }
        ++P[3 * v67 + 2];
      }
      v14 = v101;
    }
    if ( (*(_BYTE *)(v57 + a4 + 16) & 4) != 0 )
    {
      if ( v14 != -1 )
      {
        goto LABEL_52;
      }
      v14 = i;
      v101 = i;
    }
    v15 = v59;
  }
  v88 = 480LL * (unsigned int)v9;
  v18 = 3LL * v15;
  v19 = v88 + 24LL * v15;
  v20 = (_DWORD *)(v19 + 312);
  if ( a7 <= 0 )
  {
    v20 = (_DWORD *)v19;
    v19 = 0LL;
  }
  v95 = v19;
  if ( v16 )
  {
    v87 = v20;
    v21 = &v20[4 * v16];
    v86 = (char *)&v20[2 * v16];
  }
  else
  {
    v87 = 0LL;
    v86 = 0LL;
    v21 = v20;
  }
  v22 = (unsigned int)(PopFxRuntimeLogNumberEntries * v9);
  v89 = PopFxRuntimeLogNumberEntries * v9;
  AcpiDeviceByUniqueId = PopFxFindAcpiDeviceByUniqueId(a2, (__int64 *)&v83);
  v12 = v83;
  if ( AcpiDeviceByUniqueId < 0 )
  {
    if ( AcpiDeviceByUniqueId == -1073741738 )
    {
      v12 = v83;
      v49 = -1073741661;
      goto LABEL_53;
    }
    v68 = PopFxCreateDeviceCommon((const void **)a2, v24, v25, 0, &v85);
    v26 = v85;
    v49 = v68;
    if ( !v85 )
    {
      Pool2 = 0LL;
      goto LABEL_106;
    }
    v13 = v9;
  }
  else
  {
    v26 = (char *)v83;
    _InterlockedOr((volatile signed __int32 *)v83 + 58, 1u);
  }
  v27 = (SIZE_T)&v21[6 * v22];
  v91 = v27;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v26 + 240), 0x4D584650u, 0, 0, 0x20u);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v27, 'MXFP');
  if ( !Pool2
    || (v83 = (PVOID)(8 * (int)v9 + 16),
        v90 = (char *)v83 + 40 * v13,
        v92 = (SIZE_T)&v90[8 * v18],
        (v29 = (signed __int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, v92, 'MXFP')) == 0) )
  {
    v49 = -1073741670;
LABEL_106:
    v46 = P;
    goto LABEL_26;
  }
  v30 = (char *)Pool2 + 8 * v13;
  v31 = v90;
  v32 = (char *)Pool2 + v88;
  *((_DWORD *)v26 + 217) = v9;
  v33 = *a3;
  v34 = a3[1];
  *((_QWORD *)v26 + 109) = Pool2;
  *((_OWORD *)v26 + 7) = v33;
  v85 = v32;
  v35 = a3[2];
  v36 = v91;
  *((_OWORD *)v26 + 8) = v34;
  v88 = (__int64)&v31[v29];
  v37 = 0LL;
  v38 = a3[3];
  *((_OWORD *)v26 + 9) = v35;
  v39 = v36 - 472;
  v96 = (__int64)v30;
  v40 = a3[4];
  *((_OWORD *)v26 + 10) = v38;
  v94 = v36 - 472;
  *((_OWORD *)v26 + 11) = v40;
  *((_QWORD *)v26 + 24) = a6;
  *((_DWORD *)v26 + 238) = v101;
  *((_QWORD *)v26 + 80) = 0LL;
  *(_QWORD *)(v26 + 652) = 5LL;
  *((_QWORD *)v26 + 164) = v26 + 1304;
  *((_QWORD *)v26 + 163) = v26 + 1304;
  *(_QWORD *)v29 = a8;
  v41 = (char *)v83 + v29;
  *(_DWORD *)(v29 + 8) = v9;
  v97 = v41;
  v83 = v41;
  v90 = (char *)(v36 - 24);
  v93 = v92 - 24;
  v42 = &v86[(_QWORD)Pool2];
  v91 = v92 - 40;
  if ( !v84 )
  {
    v42 = 0LL;
  }
  v86 = v42;
  v43 = (char *)v87 + (_QWORD)Pool2;
  if ( !v84 )
  {
    v43 = 0LL;
  }
  v87 = v43;
  while ( 1 )
  {
    v102 = v37;
    if ( (unsigned int)v37 >= (unsigned int)v9 )
    {
      break;
    }
    *(_QWORD *)(*((_QWORD *)v26 + 109) + 8 * v37) = v30;
    if ( v30 - (_BYTE *)Pool2 > v39 )
    {
      goto LABEL_99;
    }
    v92 = 56LL * (unsigned int)v37;
    v69 = *(_OWORD *)(v92 + a4);
    *((_DWORD *)v30 + 4) = v37;
    *((_QWORD *)v30 + 10) = v26;
    *(_OWORD *)v30 = v69;
    *((_QWORD *)v30 + 5) = PopFxComponentWork;
    *((_QWORD *)v30 + 6) = v30;
    *((_QWORD *)v30 + 3) = 0LL;
    KeInitializeEvent((PRKEVENT)(v30 + 104), NotificationEvent, 1u);
    v70 = v92;
    v71 = v85;
    *((_QWORD *)v30 + 16) = 0LL;
    *((_DWORD *)v30 + 39) = *(_DWORD *)(v70 + a4 + 28);
    *((_QWORD *)v30 + 20) = v71;
    *((_DWORD *)v30 + 42) = *(_DWORD *)(v70 + a4 + 24);
    *((_QWORD *)v30 + 25) = 0LL;
    *((_DWORD *)v30 + 54) = 0;
    *((_DWORD *)v30 + 53) = -1;
    *((_QWORD *)v30 + 58) = v30 + 456;
    *((_QWORD *)v30 + 57) = v30 + 456;
    *((_QWORD *)v30 + 56) = v30 + 440;
    *((_QWORD *)v30 + 55) = v30 + 440;
    v72 = *(_DWORD *)(v70 + a4 + 40);
    if ( v72 )
    {
      v73 = v87;
      v74 = 0;
      *((_QWORD *)v30 + 22) = v87;
      *((_DWORD *)v30 + 43) = v72;
      do
      {
        v75 = v74++;
        *v73 = *(_DWORD *)(*(_QWORD *)(v70 + a4 + 48) + 4 * v75);
        v73 += 2;
      }
      while ( v74 < *((_DWORD *)v30 + 43) );
      v87 = v73;
    }
    if ( P[3 * v102 + 2] )
    {
      v76 = v86;
      *((_QWORD *)v30 + 24) = v86;
      v86 = &v76[8 * P[3 * v102 + 2]];
    }
    v77 = v83;
    v78 = v83;
    *(_QWORD *)(v29 + 8LL * v102 + 16) = v83;
    if ( (unsigned __int64)&v78[-v29] > v91 )
    {
LABEL_99:
      v46 = P;
      v49 = -1073741670;
      goto LABEL_25;
    }
    v79 = v88;
    v80 = 0LL;
    *(_OWORD *)v77 = *(_OWORD *)(v70 + a4);
    v77[2] = *(_QWORD *)(v70 + a4 + 16);
    *((_DWORD *)v77 + 7) = *(_DWORD *)(v70 + a4 + 28);
    v77[4] = v79;
    *((_DWORD *)v77 + 6) = *(_DWORD *)(v70 + a4 + 24);
    while ( (unsigned int)v80 < *((_DWORD *)v30 + 39) )
    {
      if ( v71 - (_BYTE *)Pool2 > (unsigned __int64)v90 )
      {
        goto LABEL_99;
      }
      v81 = *(_QWORD *)(v70 + a4 + 32);
      *((_DWORD *)v71 + 4) = *(_DWORD *)(v81 + 24 * v80 + 16);
      *(_QWORD *)v71 = *(_QWORD *)(v81 + 24 * v80);
      *((_QWORD *)v71 + 1) = *(_QWORD *)(v81 + 24 * v80 + 8);
      if ( v79 - v29 > v93 )
      {
        goto LABEL_99;
      }
      v71 += 24;
      *(_DWORD *)(v79 + 16) = *(_DWORD *)(v81 + 24 * v80 + 16);
      *(_QWORD *)v79 = *(_QWORD *)(v81 + 24 * v80);
      *(_QWORD *)(v79 + 8) = *(_QWORD *)(v81 + 24 * v80 + 8);
      v79 += 24LL;
      v88 = v79;
      v80 = (unsigned int)(v80 + 1);
      v85 = v71;
    }
    v83 = (char *)v83 + 40;
    v30 += 472;
    v39 = v94;
    v37 = v102 + 1;
  }
  v44 = v84 == 0;
  *((_DWORD *)v26 + 220) = v89;
  v45 = (char *)v21 + (_QWORD)Pool2;
  v46 = P;
  *((_QWORD *)v26 + 111) = v45;
  if ( v44 || (v49 = PopFxVerifyDependencies((__int64)P, (__int64)v26, v9), v49 >= 0) )
  {
    for ( k = 0LL; (unsigned int)k < (unsigned int)v9; k = (unsigned int)(k + 1) )
    {
      v51 = 0LL;
      v52 = *(_QWORD *)(*((_QWORD *)v26 + 109) + 8 * k);
      if ( *(_DWORD *)(v52 + 172) )
      {
        do
        {
          v63 = *(_QWORD *)(*((_QWORD *)v26 + 109) + 8LL * *(unsigned int *)(*(_QWORD *)(v52 + 176) + 8 * v51));
          v64 = *(unsigned int *)(v63 + 188);
          *(_DWORD *)(*(_QWORD *)(v63 + 192) + 8 * v64) = k;
          *(_DWORD *)(*(_QWORD *)(v63 + 192) + 8 * v64 + 4) = v51;
          v51 = (unsigned int)(v51 + 1);
          ++*(_DWORD *)(v63 + 188);
        }
        while ( (unsigned int)v51 < *(_DWORD *)(v52 + 172) );
      }
      PopFxActivateComponent((ULONG_PTR)v26, v52, 0, 1);
    }
    if ( a7 <= 0
      || (*((_QWORD *)v26 + 3) = (char *)Pool2 + v95, Irp = IoAllocateIrp(a7 + 2, 0),
                                                      (*((_QWORD *)v26 + 2) = Irp) != 0LL) )
    {
      if ( !PopFxRegisterDeviceWithPep(a1, (__int64)a2, v26, (struct _KLOCK_ENTRIES *)v29) )
      {
        PopFxBugCheck(0x601uLL, (ULONG_PTR)v26, v29, 0LL);
      }
      PopPlRegisterDevice((__int64)v26, v53, v54);
      if ( (*(_QWORD *)v29 & 0x10) == 0 && ((*(_QWORD *)v29 & 8) != 0 || PopPoFxSystemIrpWaitForReportDevicePoweredReg) )
      {
        _InterlockedOr((volatile signed __int32 *)v26 + 216, 0x80u);
      }
      if ( (*(_BYTE *)v29 & 0x20) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v26 + 216, 0x1000u);
      }
      if ( (*(_BYTE *)v29 & 0x40) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v26 + 216, 1u);
      }
      if ( (_DWORD)v9 )
      {
        v65 = v96;
        v66 = v97;
        do
        {
          if ( (v66[16] & 2) != 0 )
          {
            *(_DWORD *)(v65 + 92) |= 2u;
          }
          *(_DWORD *)(v65 + 156) = *((_DWORD *)v66 + 7);
          PopPlRegisterComponent(v65, v55, v56);
          v65 += 472LL;
          v66 += 40;
          LODWORD(v9) = v9 - 1;
        }
        while ( (_DWORD)v9 );
      }
      Pool2 = 0LL;
      *a9 = v26;
      v26 = 0LL;
      v49 = 0;
    }
    else
    {
      v49 = -1073741670;
    }
  }
LABEL_25:
  ExFreePoolWithTag((PVOID)v29, 'MXFP');
LABEL_26:
  if ( v26 && !v12 )
  {
    ExFreePoolWithTag(v26, 'MXFP');
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'MXFP');
  }
LABEL_29:
  ExFreePoolWithTag(v46, 'MXFP');
  if ( v12 )
  {
    PopFxReleaseAcpiRefDevice((__int64)v12, (void *)0x66466F50);
  }
  return (unsigned int)v49;
}
