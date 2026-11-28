/*
 * XREFs of USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800048A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_TxSetState @ 0x18000D640 (USBPORT_TxSetState.c)
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x18000FF00 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1800136E0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180023668 (USBPORT_IsLinked.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x18003181C (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003F960 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

char __fastcall USBPORT_Core_ProcessScatterGatherList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v7; // r14
  int v8; // r15d
  KIRQL v9; // al
  ULONG_PTR v10; // rbx
  __int64 v11; // r8
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rdi
  __int64 v17; // rdx
  ULONG_PTR v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  struct _KEVENT *v22; // r15
  __int64 v23; // rcx
  int v24; // r11d
  unsigned int v25; // r8d
  _QWORD *v26; // r15
  __int64 v27; // r13
  __int64 v28; // rax
  unsigned int v29; // r10d
  __int16 v30; // r8
  int v31; // r9d
  unsigned int v32; // edx
  unsigned int v33; // r8d
  int v34; // r8d
  _QWORD *v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  char v40; // r12
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  _DWORD *v53; // r8
  int v54; // eax
  unsigned int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rdx
  _QWORD *v58; // rax
  _QWORD *v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rdx
  ULONG_PTR v62; // r13
  ULONG_PTR v63; // rdi
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // rdi
  __int64 *v68; // rbx
  KIRQL v69; // r12
  __int64 *v70; // rcx
  __int64 **v71; // rdx
  __int64 v72; // rdx
  signed __int32 v73; // r14d
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rax
  BOOLEAN v78; // r15
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rdx
  int v86; // eax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rax
  _QWORD *v90; // rcx
  _QWORD *v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rax
  _DWORD *v95; // r8
  int v96; // eax
  unsigned int v97; // eax
  __int64 v98; // rcx
  __int64 v99; // rdx
  _QWORD *v100; // rax
  _QWORD *v101; // rdx
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 *v107; // r9
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rcx
  int v111; // r9d
  __int64 v112; // r8
  int v113; // r8d
  const wchar_t *v114; // r9
  const wchar_t *v115; // rcx
  int v116; // edx
  unsigned __int16 v117; // cx
  __int64 v118; // r9
  __int64 v119; // r9
  __int64 v120; // rcx
  const wchar_t *v121; // r9
  const wchar_t *v122; // rcx
  int v123; // r8d
  unsigned __int16 DpcTimeLimit; // cx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rax
  __int64 v128; // rdx
  __int64 v129; // rax
  int v130; // ecx
  int v131; // ecx
  unsigned int v132; // eax
  int v133; // eax
  __int64 v134; // rcx
  __int64 v135; // rcx
  __int64 v136; // rax
  BOOLEAN inserted; // al
  ULONG_PTR v138; // rbx
  KIRQL v140; // [rsp+30h] [rbp-59h]
  int v141; // [rsp+34h] [rbp-55h]
  __int128 v142; // [rsp+38h] [rbp-51h] BYREF
  __int64 v143; // [rsp+48h] [rbp-41h] BYREF
  __int128 v144; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v145; // [rsp+60h] [rbp-29h]
  ULONG_PTR v146; // [rsp+68h] [rbp-21h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+70h] [rbp-19h] BYREF
  __int64 TimeStampInMicroSeconds; // [rsp+88h] [rbp-1h] BYREF
  __int64 v149; // [rsp+90h] [rbp+7h]
  __int64 v150; // [rsp+98h] [rbp+Fh]

  TimeStampInMicroSeconds = 0LL;
  v149 = 0LL;
  v150 = 0LL;
  v142 = 0LL;
  v144 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v7 = *(_QWORD *)(a1 + 64);
  v146 = v7;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = *(_DWORD *)(v7 + 1320) & 0x100000;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  *(_QWORD *)(a4 + 144) = a3;
  v10 = *(_QWORD *)(a4 + 8);
  v11 = v9;
  v140 = v9;
  if ( *(_DWORD *)(v10 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 564), 0xFFFFFFFF) > 1 )
  {
    USBPORT_TxReleaseLock(a1, 0LL, v9);
    LOBYTE(v77) = EtwPerfLoggingEnabled;
    if ( EtwPerfLoggingEnabled )
    {
      LOBYTE(v77) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
      if ( (_BYTE)v77 )
      {
        if ( TimeStampInMicroSeconds )
        {
          v149 = USBPort_GetTimeStampInMicroSeconds();
          v121 = L"PROCESS_SG_LIST_CALLBACK";
          v150 = v149 - TimeStampInMicroSeconds;
          v122 = L"PROCESS_SG_LIST_CALLBACK";
          v77 = 0x7FFFLL;
          *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
          do
          {
            if ( !*v122 )
              break;
            ++v122;
            --v77;
          }
          while ( v77 );
          v123 = -1073741811;
          if ( v77 )
          {
            v123 = 0;
            LOWORD(v77) = 2 * v77;
            DpcTimeLimit = -2 - v77;
          }
          else
          {
            LODWORD(v121) = WatchdogInformation.DpcWatchdogLimit;
            DpcTimeLimit = WatchdogInformation.DpcTimeLimit;
          }
          if ( v123 >= 0 )
            LOBYTE(v77) = USBPORT_EtwWriteCodeExecutionTime(
                            a1,
                            (unsigned int)&TimeStampInMicroSeconds,
                            v123,
                            (_DWORD)v121,
                            DpcTimeLimit);
        }
      }
    }
    return v77;
  }
  v12 = *(_QWORD *)(v10 + 440);
  if ( *(_DWORD *)(v12 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x66725045uLL, 0LL);
  v13 = *(_QWORD *)(v12 + 24);
  *(_QWORD *)&WatchdogInformation.DpcTimeLimit = v13;
  if ( *(_DWORD *)(v13 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x50456368uLL, 0LL);
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 809585988;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = v11;
  }
  v16 = (volatile signed __int32 *)(v10 + 896);
  v17 = *(_QWORD *)(*(_QWORD *)(v10 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v10 + 384) + 44LL);
  *(_DWORD *)(v10 + 896) = 0;
  *(_DWORD *)(v10 + 920) = 0;
  v18 = v10 + 928;
  *(_QWORD *)(v10 + 904) = v17;
  if ( !v8 )
  {
    v120 = *(_QWORD *)(v10 + 384);
    if ( (*(_BYTE *)(v120 + 10) & 5) != 0 )
      *(_QWORD *)(v10 + 912) = *(_QWORD *)(v120 + 24);
    else
      *(_QWORD *)(v10 + 912) = MmMapLockedPagesSpecifyCache(
                                 (PMDL)v120,
                                 0,
                                 MmCached,
                                 0LL,
                                 0,
                                 ExDefaultMdlProtection | 0x40000010u);
  }
  if ( !*(_QWORD *)(v10 + 912) && !v8 )
  {
    v125 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v125 + 40) )
    {
      v126 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v125 + 24)) & *(_DWORD *)(v125 + 32);
      v127 = *(_QWORD *)(v125 + 40);
      v126 *= 32LL;
      v22 = 0LL;
      *(_DWORD *)(v126 + v127) = 826363204;
      *(_QWORD *)(v126 + v127 + 8) = 0LL;
      *(_QWORD *)(v126 + v127 + 16) = 0LL;
      *(_QWORD *)(v126 + v127 + 24) = v10;
    }
    else
    {
      v22 = 0LL;
    }
    USBPORT_Core_iCompleteTransfer(a1, 0, v10, -1073737728, 1, 10);
    goto LABEL_57;
  }
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 843140420;
    *(_QWORD *)(v20 + 8) = v16;
    *(_QWORD *)(v20 + 16) = v10;
    *(_QWORD *)(v20 + 24) = *(unsigned int *)(v10 + 356);
  }
  v21 = *(_QWORD *)(v10 + 568);
  v22 = 0LL;
  v23 = 0LL;
  v145 = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_DWORD *)(v10 + 560) )
  {
    v26 = (_QWORD *)(v21 + 144);
    do
    {
      LODWORD(v19) = 0;
      v141 = 0;
      v27 = *v26 + 16LL;
      if ( *(_DWORD *)*v26 )
      {
        do
        {
          v28 = *(_QWORD *)v27;
          v29 = *(_DWORD *)(v27 + 8);
          v30 = *(_QWORD *)v27;
          v143 = v28;
          if ( v23 == v28 )
          {
            _InterlockedOr(v16, 1u);
            v118 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v118 + 40) )
            {
              v119 = 32LL
                   * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v118 + 24)) & *(_DWORD *)(v118 + 32))
                   + *(_QWORD *)(v118 + 40);
              *(_QWORD *)(v119 + 16) = (unsigned int)v28;
              *(_QWORD *)(v119 + 24) = (unsigned int)v23;
              LODWORD(v19) = v141;
              *(_DWORD *)v119 = 859917636;
              *(_QWORD *)(v119 + 8) = 0LL;
            }
            v30 = v28;
          }
          v23 = v28;
          if ( v29 )
          {
            v31 = v143;
            while ( 1 )
            {
              *(_DWORD *)(v18 + 20) = v24;
              *(_QWORD *)v18 = v28;
              v32 = 4096 - (v30 & 0xFFF);
              v33 = v29;
              if ( v32 <= v29 )
                v33 = v32;
              *(_DWORD *)(v18 + 16) = v33;
              v31 += v33;
              ++*(_DWORD *)(v10 + 920);
              v24 += v33;
              v29 -= v33;
              LODWORD(v143) = v31;
              v18 += 24LL;
              v30 = v31;
              if ( !v29 )
                break;
              v28 = v143;
            }
            LODWORD(v19) = v141;
          }
          LODWORD(v19) = v19 + 1;
          v27 += 24LL;
          v141 = v19;
        }
        while ( (unsigned int)v19 < *(_DWORD *)*v26 );
        v25 = v145;
      }
      ++v25;
      v26 += 19;
      v145 = v25;
    }
    while ( v25 < *(_DWORD *)(v10 + 560) );
    v13 = *(_QWORD *)&WatchdogInformation.DpcTimeLimit;
    v22 = 0LL;
  }
  if ( *(_DWORD *)(v13 + 432) == 2 )
    _InterlockedOr((volatile signed __int32 *)(v10 + 108), 4u);
  _InterlockedOr((volatile signed __int32 *)(v10 + 108), 2u);
  if ( *(_DWORD *)(v10 + 112) == 3 )
  {
    USBPORT_Core_iCompleteTransfer(a1, 0, v10, -1073676288, 20, 6);
    goto LABEL_57;
  }
  if ( (*(_DWORD *)(v10 + 108) & 0x20) != 0 )
  {
    v111 = USBPORT_InitializeIsoTransfer(a1, *(_QWORD *)(v10 + 232), v10);
    if ( v111 )
    {
      v112 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v112 + 40) )
      {
        v128 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v112 + 24)) & *(_DWORD *)(v112 + 32);
        v129 = *(_QWORD *)(v112 + 40);
        v128 *= 32LL;
        *(_DWORD *)(v128 + v129) = 876694852;
        *(_QWORD *)(v128 + v129 + 8) = 0LL;
        *(_QWORD *)(v128 + v129 + 16) = 0LL;
        *(_QWORD *)(v128 + v129 + 24) = v10;
      }
      USBPORT_Core_iCompleteTransfer(a1, 0, v10, v111, 2, 11);
      goto LABEL_57;
    }
  }
  v34 = -1073741811;
  *((_QWORD *)&v142 + 1) = &v142;
  *(_QWORD *)&v142 = &v142;
  *(_QWORD *)(v10 + 472) = v10 + 464;
  *(_QWORD *)(v10 + 464) = v10 + 464;
  if ( *(_DWORD *)(v10 + 356) > *(_DWORD *)(v13 + 476) )
  {
    *(_DWORD *)(v10 + 52) = 1;
    v130 = *(_DWORD *)(v13 + 444);
    if ( v130 && (v131 = v130 - 1) != 0 )
    {
      if ( (unsigned int)(v131 - 1) <= 1 )
      {
        v132 = *(_DWORD *)(v13 + 476);
        if ( v132 > 0x1000 )
          v133 = USBPORT_Split_iBulkInterruptTransfer(a1, v19, v13, v10, (__int64)&v142, 0x80000);
        else
          v133 = USBPORT_Split_iBulkInterruptTransfer(a1, v19, v13, v10, (__int64)&v142, v132);
        v34 = v133;
      }
    }
    else
    {
      v34 = -1073741637;
    }
    v37 = *(_QWORD *)(a1 + 64);
    if ( (v34 & 0xC0000000) == 0xC0000000 )
    {
      if ( *(_QWORD *)(v37 + 40) )
      {
        v134 = *(_QWORD *)(v37 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v134 = 893472068;
        *(_QWORD *)(v134 + 8) = 0LL;
        *(_QWORD *)(v134 + 16) = v34;
        *(_QWORD *)(v134 + 24) = v10;
      }
      USBPORT_Core_iCompleteTransfer(a1, 0, v10, -1073737728, 13, 11);
      goto LABEL_57;
    }
  }
  else
  {
    *(_DWORD *)(v10 + 52) = 0;
    v35 = (_QWORD *)*((_QWORD *)&v142 + 1);
    v36 = (_QWORD *)(v10 + 496);
    if ( **((__int128 ***)&v142 + 1) != &v142 )
      goto LABEL_129;
    *(_QWORD *)(v10 + 504) = *((_QWORD *)&v142 + 1);
    *v36 = &v142;
    *v35 = v36;
    v37 = *(_QWORD *)(a1 + 64);
    *((_QWORD *)&v142 + 1) = v10 + 496;
  }
  if ( *(_QWORD *)(v37 + 40) )
  {
    v38 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32);
    v39 = *(_QWORD *)(v37 + 40);
    v38 *= 32LL;
    *(_DWORD *)(v38 + v39) = 910249284;
    *(_QWORD *)(v38 + v39 + 8) = 0LL;
    *(_QWORD *)(v38 + v39 + 16) = 0LL;
    *(_QWORD *)(v38 + v39 + 24) = v10;
  }
  *(_QWORD *)&WatchdogInformation.DpcTimeLimit = *(_QWORD *)(v10 + 16);
  *((_QWORD *)&v144 + 1) = &v144;
  *(_QWORD *)&v144 = &v144;
  v40 = *(_DWORD *)(v10 + 52) != 1;
  while ( 1 )
  {
    v41 = v142;
    if ( (__int128 *)v142 == &v142 )
      break;
    if ( *(__int128 **)(v142 + 8) != &v142 )
      goto LABEL_129;
    v42 = *(_QWORD *)v142;
    if ( *(_QWORD *)(*(_QWORD *)v142 + 8LL) != (_QWORD)v142 )
      goto LABEL_129;
    *(_QWORD *)&v142 = *(_QWORD *)v142;
    *(_QWORD *)(v42 + 8) = &v142;
    v43 = v41 - 496;
    v44 = *(_QWORD *)(a1 + 64);
    v143 = v41 - 496;
    if ( *(_QWORD *)(v44 + 40) )
    {
      v45 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32);
      v46 = *(_QWORD *)(v44 + 40);
      v45 *= 32LL;
      *(_DWORD *)(v45 + v46) = 846417220;
      *(_QWORD *)(v45 + v46 + 8) = v43;
      *(_QWORD *)(v45 + v46 + 16) = v13;
      *(_QWORD *)(v45 + v46 + 24) = 1LL;
    }
    if ( (_DWORD)v22 )
    {
      if ( (_DWORD)v22 == 1 )
      {
        v92 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v92 + 40) )
        {
          v93 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v92 + 24)) & *(_DWORD *)(v92 + 32);
          v94 = *(_QWORD *)(v92 + 40);
          v93 *= 32LL;
          *(_DWORD *)(v93 + v94) = 812929908;
          *(_QWORD *)(v93 + v94 + 8) = v43;
          *(_QWORD *)(v93 + v94 + 16) = 22LL;
          *(_QWORD *)(v93 + v94 + 24) = 4LL;
        }
        v95 = *(_DWORD **)(a1 + 64);
        if ( *v95 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v95, 0x4F444648uLL, 0LL);
        v96 = *(_DWORD *)(v43 + 112);
        if ( v96 != 4 && v96 != 1 )
          ++v95[1092];
        v97 = ((unsigned __int8)*(_DWORD *)(v43 + 616) + 1) & 0xF;
        v98 = ((unsigned __int8)*(_DWORD *)(v43 + 616) + 1) & 0xF;
        *(_DWORD *)(v43 + 616) = v98;
        v99 = 2LL * v97;
        *(_DWORD *)(v43 + 8 * v99 + 620) = 22;
        *(_DWORD *)(v43 + 16 * (v98 + 39)) = *(_DWORD *)(v43 + 112);
        v100 = (_QWORD *)(v43 + 280);
        *(_DWORD *)(v43 + 8 * v99 + 628) = 4;
        *(_DWORD *)(v43 + 112) = 4;
        v101 = *(_QWORD **)(v13 + 312);
        if ( *v101 != v13 + 304 )
          goto LABEL_129;
        *v100 = v13 + 304;
        *(_QWORD *)(v43 + 288) = v101;
        *v101 = v100;
        *(_QWORD *)(v13 + 312) = v100;
      }
      else
      {
        USBPORT_TxSetState(a1, v44, v43, 25, 11);
      }
    }
    else
    {
      v47 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v47 + 40) )
      {
        v48 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32);
        v49 = *(_QWORD *)(v47 + 40);
        v48 *= 32LL;
        *(_DWORD *)(v48 + v49) = 863194436;
        *(_QWORD *)(v48 + v49 + 8) = v43;
        *(_QWORD *)(v48 + v49 + 16) = v13;
        *(_QWORD *)(v48 + v49 + 24) = 1LL;
      }
      if ( *(_QWORD *)(v13 + 304) != v13 + 304 )
      {
        v50 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v50 + 40) )
        {
          v51 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32);
          v52 = *(_QWORD *)(v50 + 40);
          v51 *= 32LL;
          *(_DWORD *)(v51 + v52) = 812929908;
          *(_QWORD *)(v51 + v52 + 8) = v43;
          *(_QWORD *)(v51 + v52 + 16) = 22LL;
          *(_QWORD *)(v51 + v52 + 24) = 4LL;
        }
        v53 = *(_DWORD **)(a1 + 64);
        if ( *v53 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v53, 0x4F444648uLL, 0LL);
        v54 = *(_DWORD *)(v43 + 112);
        if ( v54 != 4 && v54 != 1 )
          ++v53[1092];
        v55 = ((unsigned __int8)*(_DWORD *)(v43 + 616) + 1) & 0xF;
        v56 = ((unsigned __int8)*(_DWORD *)(v43 + 616) + 1) & 0xF;
        *(_DWORD *)(v43 + 616) = v56;
        v57 = 2LL * v55;
        *(_DWORD *)(v43 + 8 * v57 + 620) = 22;
        *(_DWORD *)(v43 + 16 * (v56 + 39)) = *(_DWORD *)(v43 + 112);
        v58 = (_QWORD *)(v43 + 280);
        *(_DWORD *)(v43 + 8 * v57 + 628) = 4;
        *(_DWORD *)(v43 + 112) = 4;
        v59 = *(_QWORD **)(v13 + 312);
        if ( *v59 != v13 + 304 )
          goto LABEL_129;
        *v58 = v13 + 304;
        *(_QWORD *)(v43 + 288) = v59;
        *v59 = v58;
        *(_QWORD *)(v13 + 312) = v58;
LABEL_121:
        LODWORD(v22) = 1;
        goto LABEL_106;
      }
      v86 = USBPORT_Core_iSubmitTransferToMiniport(a1, 0LL, v43, v40);
      if ( !v86 )
      {
        LODWORD(v22) = 0;
        goto LABEL_106;
      }
      if ( v86 == 1 )
        goto LABEL_121;
      LODWORD(v22) = 2;
    }
LABEL_106:
    if ( v43 != v10 )
    {
      v87 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v87 + 40) )
      {
        v88 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v87 + 24)) & *(_DWORD *)(v87 + 32);
        v89 = *(_QWORD *)(v87 + 40);
        v88 *= 32LL;
        *(_DWORD *)(v88 + v89) = 879971652;
        *(_QWORD *)(v88 + v89 + 8) = v43;
        *(_QWORD *)(v88 + v89 + 16) = v10;
        *(_QWORD *)(v88 + v89 + 24) = 1LL;
      }
      USBPORT_Core_iInsertPriorityTransferDirect(a1, &v143, *(_QWORD *)&WatchdogInformation.DpcTimeLimit);
      if ( v143 )
      {
        if ( (_DWORD)v22 == 2 )
        {
          v90 = (_QWORD *)*((_QWORD *)&v144 + 1);
          v91 = (_QWORD *)(v143 + 496);
          if ( **((__int128 ***)&v144 + 1) != &v144 )
            goto LABEL_129;
          *(_QWORD *)(v143 + 504) = *((_QWORD *)&v144 + 1);
          *v91 = &v144;
          *v90 = v91;
          *((_QWORD *)&v144 + 1) = v91;
        }
      }
    }
  }
  while ( 1 )
  {
    v60 = v144;
    if ( (__int128 *)v144 == &v144 )
      break;
    if ( *(__int128 **)(v144 + 8) != &v144 )
      goto LABEL_129;
    v83 = *(_QWORD *)v144;
    if ( *(_QWORD *)(*(_QWORD *)v144 + 8LL) != (_QWORD)v144 )
      goto LABEL_129;
    *(_QWORD *)&v144 = *(_QWORD *)v144;
    *(_QWORD *)(v83 + 8) = &v144;
    v84 = v60 - 496;
    v85 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v85 + 40) )
    {
      v135 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32);
      v136 = *(_QWORD *)(v85 + 40);
      v135 *= 32LL;
      *(_DWORD *)(v135 + v136) = 896748868;
      *(_QWORD *)(v135 + v136 + 8) = 0LL;
      *(_QWORD *)(v135 + v136 + 16) = -2147481600LL;
      *(_QWORD *)(v135 + v136 + 24) = v84;
    }
    USBPORT_Core_iCompleteTransfer(a1, 0, v84, -2147481600, 24, 11);
  }
  v22 = 0LL;
LABEL_57:
  v61 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v61 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v62 = v146;
  if ( *(int *)(v61 + 4368) > 0 )
  {
    v63 = v146 + 3456;
    if ( *(_DWORD *)(v146 + 3472) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, v146 + 3456, 0x63706458uLL, 0LL);
    if ( *(_QWORD *)(v61 + 40) )
    {
      v64 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32);
      v65 = *(_QWORD *)(v61 + 40);
      v64 *= 32LL;
      *(_DWORD *)(v64 + v65) = 828994392;
      *(_QWORD *)(v64 + v65 + 8) = v63;
      *(_QWORD *)(v64 + v65 + 16) = 0LL;
      *(_QWORD *)(v64 + v65 + 24) = 0LL;
      v61 = *(_QWORD *)(a1 + 64);
    }
    v66 = *(int *)(v62 + 3772);
    switch ( (_DWORD)v66 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
          && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
        {
          inserted = KeInsertQueueDpc((PRKDPC)(v62 + 3544), 0LL, 0LL);
          v138 = *(_QWORD *)(a1 + 64);
          v78 = inserted;
          USBPORT_AssertSig(v138);
          ++*(_DWORD *)(v138 + 6080);
        }
        else
        {
          v78 = KeInsertQueueDpc((PRKDPC)(v62 + 3480), 0LL, 0LL);
        }
        if ( v78 )
        {
          v79 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v79 + 40) )
          {
            v80 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32);
            v81 = *(_QWORD *)(v79 + 40);
            v80 *= 32LL;
            *(_DWORD *)(v80 + v81) = 812929912;
            *(_QWORD *)(v80 + v81 + 8) = v63;
            *(_QWORD *)(v80 + v81 + 16) = 7LL;
            *(_QWORD *)(v80 + v81 + 24) = 2LL;
          }
          v82 = ((unsigned __int8)*(_DWORD *)(v62 + 3776) + 1) & 7;
          *(_DWORD *)(v62 + 3776) = v82;
          v82 *= 2LL;
          *(_DWORD *)(v63 + 8 * v82 + 324) = 7;
          *(_DWORD *)(v63 + 8 * v82 + 328) = *(_DWORD *)(v62 + 3772);
          *(_DWORD *)(v63 + 8 * v82 + 332) = 2;
          *(_DWORD *)(v62 + 3772) = 2;
        }
        else
        {
          USBPORT_Xdpc_iSetState(a1, v62 + 3456, 9LL, 4LL);
        }
        v22 = 0LL;
        break;
      case 2:
        goto LABEL_122;
      case 3:
        if ( *(_QWORD *)(v61 + 40) )
        {
          v108 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32);
          v109 = *(_QWORD *)(v61 + 40);
          v108 *= 32LL;
          *(_DWORD *)(v108 + v109) = 812929912;
          *(_QWORD *)(v108 + v109 + 8) = v63;
          *(_QWORD *)(v108 + v109 + 16) = 7LL;
          *(_QWORD *)(v108 + v109 + 24) = 4LL;
        }
        v110 = ((unsigned __int8)*(_DWORD *)(v62 + 3776) + 1) & 7;
        *(_DWORD *)(v62 + 3776) = v110;
        v110 *= 2LL;
        *(_DWORD *)(v63 + 8 * v110 + 324) = 7;
        *(_DWORD *)(v63 + 8 * v110 + 328) = *(_DWORD *)(v62 + 3772);
        *(_DWORD *)(v63 + 8 * v110 + 332) = 4;
        *(_DWORD *)(v62 + 3772) = 4;
        break;
      case 4:
      case 5:
      case 7:
LABEL_122:
        if ( *(_QWORD *)(v61 + 40) )
        {
          v102 = 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32))
               + *(_QWORD *)(v61 + 40);
          *(_DWORD *)v102 = 812929912;
          *(_QWORD *)(v102 + 8) = v63;
          *(_QWORD *)(v102 + 16) = 7LL;
          *(_QWORD *)(v102 + 24) = v66;
        }
        v103 = ((unsigned __int8)*(_DWORD *)(v62 + 3776) + 1) & 7;
        *(_DWORD *)(v62 + 3776) = v103;
        v103 *= 2LL;
        *(_DWORD *)(v63 + 8 * v103 + 324) = 7;
        *(_DWORD *)(v63 + 8 * v103 + 328) = *(_DWORD *)(v62 + 3772);
        *(_DWORD *)(v63 + 8 * v103 + 332) = v66;
        *(_DWORD *)(v62 + 3772) = v66;
        if ( (_DWORD)v66 == 7 )
        {
          v104 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v104 + 40) )
          {
            v105 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v104 + 24)) & *(_DWORD *)(v104 + 32);
            v106 = *(_QWORD *)(v104 + 40);
            v105 *= 32LL;
            *(_DWORD *)(v105 + v106) = 846484344;
            *(_QWORD *)(v105 + v106 + 8) = v63;
            *(_QWORD *)(v105 + v106 + 16) = 7LL;
            *(_QWORD *)(v105 + v106 + 24) = v62 + 3696;
          }
          if ( (unsigned __int8)USBPORT_IsLinked(v63 + 240) )
            USBPORT_Core_DecIoRequestCount(a1, v107, 1);
        }
        break;
      default:
        break;
    }
  }
  v67 = *(_QWORD *)(a1 + 64);
  v68 = (__int64 *)(v62 + 5896);
  v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v67 + 512));
  if ( v62 + 5896 == v67 + 552 )
  {
    --*(_DWORD *)(v67 + 544);
    goto LABEL_72;
  }
  v70 = (__int64 *)*v68;
  if ( *(__int64 **)(*v68 + 8) != v68 || (v71 = *(__int64 ***)(v62 + 5904), *v71 != v68) )
LABEL_129:
    __fastfail(3u);
  *v71 = v70;
  v70[1] = (__int64)v71;
  *v68 = 0LL;
  *(_QWORD *)(v62 + 5904) = 0LL;
  *(_QWORD *)(v62 + 5928) = 0LL;
  *(_BYTE *)(v62 + 5945) = 1;
LABEL_72:
  --*(_DWORD *)(v67 + 520);
  if ( *(_DWORD *)(v62 + 5924) == 1836348225 && --*(_DWORD *)(v67 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v67 + 776), 1, 0);
  if ( !*(_DWORD *)(v67 + 520) )
    KeSetEvent((PRKEVENT)(v67 + 664), 1, 0);
  if ( *(_QWORD *)(v67 + 528) == v67 + 528 )
    v22 = (struct _KEVENT *)(v67 + 744);
  if ( *(_BYTE *)(v62 + 5944) )
  {
    ExFreePoolWithTag((PVOID)(v62 + 5896), 0);
  }
  else if ( v68 != (__int64 *)(v67 + 552) )
  {
    *(_OWORD *)v68 = 0LL;
    *(_OWORD *)(v62 + 5912) = 0LL;
    *(_OWORD *)(v62 + 5928) = 0LL;
    *(_QWORD *)(v62 + 5944) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v67 + 512), v69);
  if ( v22 )
    KeSetEvent(v22, 1, 0);
  v72 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v72 + 40) )
  {
    v73 = _InterlockedExchangeAdd((volatile signed __int32 *)(v72 + 24), 0xFFFFFFFF);
    v74 = *(_QWORD *)(v72 + 40);
    v75 = 32LL * ((unsigned int)(v73 - 1) & *(_DWORD *)(v72 + 32));
    *(_DWORD *)(v75 + v74) = 2017545540;
    *(_QWORD *)(v75 + v74 + 8) = 0LL;
    *(_QWORD *)(v75 + v74 + 16) = 0LL;
    *(_QWORD *)(v75 + v74 + 24) = 0LL;
  }
  *(_DWORD *)(v62 + 2536) = 0;
  v76 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v76 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v76 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v76 + 4608), v140);
  LOBYTE(v77) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v77) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v77 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v149 = USBPort_GetTimeStampInMicroSeconds();
        v114 = L"PROCESS_SG_LIST_CALLBACK";
        v150 = v149 - TimeStampInMicroSeconds;
        v115 = L"PROCESS_SG_LIST_CALLBACK";
        v77 = 0x7FFFLL;
        *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
        do
        {
          if ( !*v115 )
            break;
          ++v115;
          --v77;
        }
        while ( v77 );
        v116 = -1073741811;
        if ( v77 )
        {
          v116 = 0;
          LOWORD(v77) = 2 * v77;
          v117 = -2 - v77;
        }
        else
        {
          LODWORD(v114) = WatchdogInformation.DpcWatchdogLimit;
          v117 = WatchdogInformation.DpcTimeLimit;
        }
        if ( v116 >= 0 )
          LOBYTE(v77) = USBPORT_EtwWriteCodeExecutionTime(
                          a1,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v113,
                          (_DWORD)v114,
                          v117);
      }
    }
  }
  return v77;
}
