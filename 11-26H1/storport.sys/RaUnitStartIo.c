/*
 * XREFs of RaUnitStartIo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     IsZonedWriteRequest
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zqjuuujssstsxx_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAcquireNvmeIceKeyResources
 *     RaidAdapterAcquireCryptoKeyResources
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterReleaseCryptoKeyResources
 *     RaidAdapterScatterGatherExecuteBidirectionalRequest
 *     RaidAdapterSupportsAbortCommand
 *     RaidIsUnitControlSupported
 *     RaidIsUnresponsiveBlockedCmd
 *     RaidNtStatusToSrbStatus
 *     RaidProcessDeferredItemsWorker
 *     RaidReleaseNvmeIceKeyResources
 *     RaidSrbStatusToNtStatus
 *     RaidUnitClaimIrp
 *     RaidUpdateZoneIoSubmission
 *     RaidXrbDeallocateResources
 *     StorRemoveIoGatewayItem
 *     StorUnmapSenseInfo
 *     WPP_SF_qqD
 */

void __fastcall RaUnitStartIo(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rax
  _BYTE *v5; // r13
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  __int64 v9; // rsi
  __int64 v10; // r14
  char v11; // dl
  __int64 v12; // r15
  unsigned int v13; // r9d
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  int v16; // r10d
  __int64 v17; // r11
  USHORT CurrentNodeNumber; // ax
  PSLIST_ENTRY v19; // rax
  int v20; // eax
  __int64 v21; // r9
  int v22; // r12d
  char v23; // al
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  __int64 v25; // rax
  __int64 SecurityQos; // r14
  __int64 v27; // rbx
  __int64 v28; // rax
  char v29; // bl
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rax
  char v34; // dl
  _DWORD *v35; // r8
  BOOLEAN v36; // si
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  void (__fastcall *v40)(__int64, _QWORD, _QWORD); // rax
  _MDL *v41; // rcx
  int v42; // eax
  __int64 v43; // rbx
  __int64 v44; // r15
  __int64 v45; // r12
  bool v46; // zf
  LARGE_INTEGER v47; // rbx
  __int64 v48; // rcx
  int v49; // eax
  int v50; // r15d
  unsigned int *v51; // rcx
  unsigned int v52; // r11d
  bool v53; // si
  __int64 *v54; // r15
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 (__fastcall *v57)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, _DWORD, __int64, int); // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 (__fastcall *v60)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, _DWORD); // rax
  PIRP v61; // rsi
  __int64 v62; // r14
  _IO_SECURITY_CONTEXT *v63; // rbx
  unsigned __int64 FullCreateOptions; // rcx
  _IO_SECURITY_CONTEXT *v65; // rax
  BOOL v66; // ecx
  signed __int64 v67; // rax
  signed __int64 v68; // rtt
  int v69; // eax
  bool v70; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int8 v72; // bl
  __int64 v73; // r15
  __int64 v74; // rdx
  __int64 v75; // rcx
  char v76; // al
  _KDPC *v77; // rcx
  POHANDLE *v78; // rcx
  unsigned __int64 v79; // r8
  signed __int32 v80; // eax
  signed __int32 v81; // ett
  char v82; // al
  char v83; // al
  int v84; // eax
  char *v85; // rax
  int v86; // r10d
  _QWORD *v87; // rcx
  __int64 v88; // rdx
  _DWORD *Information; // rax
  unsigned int v90; // eax
  unsigned int i; // r14d
  __int64 v92; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int64 v94; // r8
  signed __int32 v95; // eax
  const char *v96; // r15
  char v97; // al
  __int64 v98; // rax
  int v99; // edx
  __int64 v100; // rax
  char v101; // al
  __int64 v102; // rdx
  char v103; // r15
  unsigned __int8 v104; // r8
  char v105; // r9
  char v106; // bl
  char v107; // r11
  unsigned __int8 *v108; // r10
  unsigned int v109; // ecx
  __int64 v110; // rax
  signed __int32 v111; // ett
  char v112; // al
  char v113; // cl
  __int64 *v114; // rax
  __int64 v115; // r9
  __int64 v116; // rdx
  void (__fastcall *v117)(__int64, _QWORD, _QWORD); // rax
  unsigned int HighestNodeNumber; // r8d
  KIRQL v119; // al
  __int64 v120; // rdx
  __int16 v121; // cx
  _DWORD *v122; // rcx
  __int64 v123; // rcx
  _IO_STACK_LOCATION *v124; // rax
  _IO_SECURITY_CONTEXT *v125; // rcx
  _IO_SECURITY_CONTEXT *v126; // r15
  ULONG_PTR v127; // r14
  __int64 v128; // rbx
  ULONG_PTR v129; // rbx
  int v130; // r11d
  char v131; // al
  int *v132; // r9
  _DWORD *v133; // rcx
  __int64 v134; // rdx
  __int64 v135; // r10
  _QWORD *v136; // rax
  ULONG_PTR v137; // rdx
  __int64 v138; // r8
  _QWORD *v139; // rax
  int v140; // r11d
  char v141; // al
  int *v142; // r9
  _DWORD *v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // r10
  _QWORD *v146; // rax
  ULONG_PTR v147; // rdx
  __int64 v148; // r8
  _QWORD *v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // r9
  __int64 v153; // rax
  __int64 v154; // rcx
  __int64 v155; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v157; // rbx
  unsigned int AccessState; // r9d
  unsigned int v159; // r8d
  __int64 v160; // rcx
  unsigned __int64 DesiredAccess; // rax
  LARGE_INTEGER v162; // rax
  LARGE_INTEGER v163; // rdx
  LARGE_INTEGER v164; // rcx
  unsigned __int64 v165; // r8
  char v166; // r10
  unsigned __int64 v167; // r9
  unsigned int v168; // r10d
  unsigned int v169; // r8d
  __int64 v170; // rcx
  unsigned __int64 v171; // r9
  __int64 v172; // rdx
  int v173; // eax
  int AccessState_high; // eax
  __int64 v175; // rax
  unsigned __int64 v176; // r8
  signed __int32 v177; // eax
  signed __int32 v178; // ett
  __int64 v179; // rax
  unsigned __int64 v180; // r12
  int v181; // ecx
  int v182; // ecx
  unsigned __int64 v183; // rcx
  char v184; // al
  char v185; // r10
  char *v186; // r11
  unsigned int v187; // eax
  __int64 v188; // [rsp+20h] [rbp-F0h]
  __int64 v189; // [rsp+28h] [rbp-E8h]
  __int64 v190; // [rsp+30h] [rbp-E0h]
  __int64 v191; // [rsp+38h] [rbp-D8h]
  __int64 v192; // [rsp+40h] [rbp-D0h]
  __int64 v193; // [rsp+48h] [rbp-C8h]
  int v194; // [rsp+78h] [rbp-98h]
  KIRQL v196; // [rsp+90h] [rbp-80h]
  KIRQL v197; // [rsp+90h] [rbp-80h]
  char v198; // [rsp+91h] [rbp-7Fh]
  BOOL v199; // [rsp+98h] [rbp-78h]
  unsigned int v200; // [rsp+98h] [rbp-78h]
  unsigned int v201; // [rsp+A0h] [rbp-70h]
  unsigned int v202; // [rsp+A0h] [rbp-70h]
  _QWORD *v203; // [rsp+A0h] [rbp-70h]
  int v204; // [rsp+A0h] [rbp-70h]
  unsigned int v205; // [rsp+A0h] [rbp-70h]
  __int64 v206; // [rsp+A8h] [rbp-68h]
  __int64 v207; // [rsp+A8h] [rbp-68h]
  int v208; // [rsp+B0h] [rbp-60h]
  int v209; // [rsp+B0h] [rbp-60h]
  int *v210; // [rsp+B0h] [rbp-60h]
  __int64 v211; // [rsp+B0h] [rbp-60h]
  ULONG StartingIndex; // [rsp+B8h] [rbp-58h] BYREF
  int *v213; // [rsp+C0h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-40h] BYREF
  PIRP Irp[2]; // [rsp+E8h] [rbp-28h] BYREF
  GUID Guid; // [rsp+F8h] [rbp-18h] BYREF
  _OWORD v218[2]; // [rsp+108h] [rbp-8h] BYREF
  __int128 v219; // [rsp+128h] [rbp+18h]
  __int64 v220; // [rsp+138h] [rbp+28h]

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  v9 = *(_QWORD *)(v4 + 8);
  v10 = *(_QWORD *)(v6 + 24);
  *(_QWORD *)&Guid.Data1 = a3;
  Irp[0] = (PIRP)a2;
  *(_BYTE *)(v9 + 3) = 0;
  v208 = 0;
  LODWORD(v213) = 0;
  v206 = 0LL;
  v198 = 0;
  if ( *(int *)(v10 + 4184) <= 0 && ExQueryDepthSList((PSLIST_HEADER)(v10 + 1168)) )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(v10 + 4184)) == 1 )
    {
      RaidProcessDeferredItemsWorker(v10 + 1072, *(_QWORD *)(v10 + 8), a4);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 4184));
  }
  v11 = *(_BYTE *)(v9 + 2);
  if ( v11 != 40 )
  {
    v12 = *(_QWORD *)(v9 + 40);
    v198 = *(_BYTE *)(v9 + 72);
    StartingIndex = *(_DWORD *)(v9 + 12);
    if ( *(_QWORD *)(v9 + 40) )
    {
      *(_QWORD *)(v9 + 40) = 0LL;
    }
    goto LABEL_14;
  }
  v12 = *(_QWORD *)(v9 + 104);
  v206 = v9;
  StartingIndex = *(_DWORD *)(v9 + 24);
  if ( *(_DWORD *)(v9 + 20) )
  {
    goto LABEL_14;
  }
  v13 = 0;
  v201 = *(_DWORD *)(v9 + 56);
  if ( !v201 )
  {
    goto LABEL_14;
  }
  while ( 1 )
  {
    v14 = *(unsigned int *)(v9 + 4LL * v13 + 120);
    if ( (unsigned int)v14 < 0x80 )
    {
      goto LABEL_10;
    }
    v15 = *(unsigned int *)(v9 + 16);
    if ( (unsigned int)v14 >= (unsigned int)v15 )
    {
      goto LABEL_10;
    }
    v16 = *(_DWORD *)(v14 + v9);
    v17 = v14 + v9;
    if ( v16 == 64 )
    {
      if ( v14 + 40 <= v15 )
      {
        if ( !*(_BYTE *)(v17 + 10) )
        {
          goto LABEL_14;
        }
LABEL_138:
        v85 = (char *)(v17 + 24);
        goto LABEL_139;
      }
      goto LABEL_10;
    }
    v86 = v16 - 65;
    if ( v86 )
    {
      break;
    }
    if ( v14 + 56 <= v15 )
    {
      if ( !*(_BYTE *)(v17 + 10) )
      {
        goto LABEL_14;
      }
      goto LABEL_138;
    }
LABEL_10:
    if ( ++v13 >= v201 )
    {
      goto LABEL_14;
    }
  }
  if ( v86 != 1 || v14 + 40 > v15 )
  {
    goto LABEL_10;
  }
  if ( !*(_DWORD *)(v17 + 12) )
  {
    goto LABEL_14;
  }
  v85 = (char *)(v17 + 32);
LABEL_139:
  if ( v85 )
  {
    v198 = *v85;
  }
LABEL_14:
  if ( (*(_BYTE *)(a2 + 142) & 0x20) != 0 )
  {
    if ( v11 == 40 )
    {
      v87 = *(_QWORD **)(v9 + 96);
      v206 = v9;
      *(_QWORD *)(v9 + 96) = v87[2];
    }
    else
    {
      v87 = *(_QWORD **)(v9 + 48);
      *(_QWORD *)(v9 + 48) = v87[2];
    }
    v88 = v87[1];
    v203 = v87;
    if ( v88 != -1 )
    {
      v92 = (unsigned int)(5000000 * *(_DWORD *)(v6 + 3392)) - v88;
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v87 = v203;
      v7 = UnbiasedInterruptTime + v92;
    }
    ExFreePoolWithTag(v87, 'TCaR');
  }
  if ( (*(_BYTE *)(v6 + 506) & 2) != 0 && RaidIsUnresponsiveBlockedCmd(v9) )
  {
    v79 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v80 = *(_DWORD *)(v79 + *(_QWORD *)(v6 + 40));
    while ( (v80 & 1) == 0 )
    {
      v81 = v80;
      v80 = _InterlockedCompareExchange((volatile signed __int32 *)(v79 + *(_QWORD *)(v6 + 40)), v80 - 2, v80);
      if ( v81 == v80 )
      {
        goto LABEL_122;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v6 + 520), 0, 0);
    }
LABEL_122:
    v82 = *(_BYTE *)(v9 + 3);
    if ( *(_BYTE *)(v9 + 2) == 40 )
    {
      v83 = ((v82 >> 7) & 0x80) + 56;
    }
    else if ( v82 < 0 )
    {
      v83 = -72;
    }
    else
    {
      v83 = 56;
    }
    *(_BYTE *)(v9 + 3) = v83;
    v22 = -1073740534;
    _InterlockedIncrement64((volatile signed __int64 *)(v6 + 2232));
    goto LABEL_125;
  }
  if ( *(_DWORD *)v10 == 1094997074 && (*(_BYTE *)(v10 + 111) & 4) != 0 )
  {
    v21 = *(_QWORD *)&Guid.Data1;
  }
  else
  {
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v6 + 576) + ((unsigned __int64)CurrentNodeNumber << 6)));
    if ( v19 )
    {
LABEL_19:
      v20 = *((_DWORD *)&v19->Next + 2);
    }
    else
    {
      v204 = 0;
      v90 = KeQueryHighestNodeNumber() + 1;
      v200 = v90;
      do
      {
        for ( i = 0; i < v90; ++i )
        {
          v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(v6 + 576) + ((unsigned __int64)i << 6)));
          if ( v19 )
          {
            goto LABEL_19;
          }
          v90 = v200;
        }
        ++v204;
        v90 = v200;
      }
      while ( v204 != 10 );
      v20 = -1;
    }
    v21 = *(_QWORD *)&Guid.Data1;
    LODWORD(v213) = 1;
    **(_DWORD **)&Guid.Data1 = v20;
  }
  v22 = RaidUnitClaimIrp(v6, (_IRP *)a2, v12, v21);
  if ( v22 < 0 )
  {
    v94 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v95 = *(_DWORD *)(v94 + *(_QWORD *)(v6 + 40));
    while ( (v95 & 1) == 0 )
    {
      v111 = v95;
      v95 = _InterlockedCompareExchange((volatile signed __int32 *)(v94 + *(_QWORD *)(v6 + 40)), v95 - 2, v95);
      if ( v111 == v95 )
      {
        goto LABEL_125;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v6 + 520), 0, 0);
    }
LABEL_125:
    v62 = 4LL;
    v61 = Irp[0];
    if ( (*(_BYTE *)(v6 + 136) & 2) != 0 )
    {
      StartingIndex = 0;
      if ( IsZonedWriteRequest(v6, Irp[0], 0LL, &StartingIndex) )
      {
        RtlInterlockedClearBitRun((PRTL_BITMAP)(v6 + 3448), StartingIndex, 1u);
        RaidUpdateZoneIoSubmission(v6 + 720, v61, 0LL);
      }
    }
    goto LABEL_86;
  }
  v208 = 1;
  if ( !*(_DWORD *)(*(_QWORD *)(v6 + 24) + 2140LL) && v198 != 18 && v198 != -96 )
  {
    *(_BYTE *)(v9 + 3) = 37;
    v22 = RaidSrbStatusToNtStatus(37);
    goto LABEL_125;
  }
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    v23 = (*(_DWORD *)(v6 + 504) & 0x8000) != 0;
  }
  else
  {
    v23 = *(_BYTE *)(v6 + 505) >> 7;
  }
  if ( v23 && *(_DWORD *)(v6 + 548) != 1 )
  {
    v84 = *(unsigned __int8 *)(v9 + 2);
    if ( (_BYTE)v84 == 40 )
    {
      v84 = *(_DWORD *)(v9 + 20);
    }
    if ( v84 == 9 )
    {
      goto LABEL_133;
    }
    if ( v84 != 8 )
    {
      switch ( v84 )
      {
        case 0:
        case 2:
        case 7:
        case 18:
        case 19:
        case 23:
        case 32:
        case 36:
        case 37:
          goto LABEL_133;
        case 16:
          if ( !RaidAdapterSupportsAbortCommand(*(_QWORD *)(v6 + 24)) )
          {
            goto LABEL_27;
          }
          goto LABEL_133;
        default:
          goto LABEL_27;
      }
    }
    if ( *(_BYTE *)(*(_QWORD *)(v6 + 24) + 467LL) )
    {
LABEL_133:
      if ( (StartingIndex & 0x100000) != 0 )
      {
        v22 = -1073741823;
        *(_BYTE *)(v9 + 3) = 36;
        goto LABEL_125;
      }
    }
  }
LABEL_27:
  SecurityContext = Irp[0]->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v25 = 4LL;
  if ( BYTE2(SecurityContext->SecurityQos) != 40 )
  {
    v25 = 2LL;
  }
  SecurityQos = (__int64)SecurityContext[v25].SecurityQos;
  *(_QWORD *)(SecurityQos + 656) = RaidUnitCompleteRequest;
  *(_QWORD *)(SecurityQos + 768) = v12;
  if ( !v7 && *(_BYTE *)(v9 + 2) == 40 )
  {
    v44 = *(unsigned int *)(v9 + 4);
    v206 = v9;
    if ( (_DWORD)v44 || *(_DWORD *)(v9 + 28) )
    {
      v46 = StorEtwLoggingEnabled == 0;
      v45 = *(unsigned int *)(v9 + 28);
      *(_DWORD *)(v9 + 28) = 0;
      *(_DWORD *)(v9 + 4) = 0;
      if ( !v46 )
      {
        v46 = UseQPCTime == 0;
        goto LABEL_60;
      }
      if ( g_StorpTraceLoggingPerformanceEnabled )
      {
        if ( !UseQPCTime )
        {
          goto LABEL_164;
        }
        v46 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
LABEL_60:
        if ( v46 )
        {
LABEL_164:
          v47.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        else
        {
          v47 = KeQueryPerformanceCounter(&PerformanceFrequency);
        }
      }
      else
      {
        v47.QuadPart = 0LL;
      }
      v7 = v47.QuadPart - (v44 | (v45 << 32));
      if ( UseQPCTime && (g_StorpTraceLoggingPerformanceHighResolutionTimer || StorEtwLoggingEnabled) )
      {
        v7 = 10000000 * v7 / PerformanceFrequency.QuadPart;
      }
    }
  }
  *(_QWORD *)(SecurityQos + 688) = v7;
  if ( v7 >= DeviceQueueIoWaitThreshold )
  {
    v27 = _InterlockedIncrement64((volatile signed __int64 *)(v6 + 2360));
    if ( v27 == 1 )
    {
      v96 = "Start";
      goto LABEL_242;
    }
  }
  else
  {
    v27 = _InterlockedExchange64((volatile __int64 *)(v6 + 2360), 0LL);
    if ( !v27 )
    {
      goto LABEL_32;
    }
    v96 = "End";
LABEL_242:
    if ( (byte_1401784B6 & 2) != 0 )
    {
      McTemplateK0zqjuuujssstsxx_EtwWriteTransfer(
        v6 + 177,
        v6 + 168,
        v6 + 2104,
        *(const wchar_t **)(*(_QWORD *)(v6 + 24) + 4784LL),
        *(_DWORD *)(*(_QWORD *)(v6 + 24) + 56LL),
        *(_QWORD *)(v6 + 24) + 5128LL,
        *(_BYTE *)(v6 + 104),
        *(_BYTE *)(v6 + 105),
        *(_BYTE *)(v6 + 106),
        v6 + 2104,
        (const char *)(v6 + 168),
        (const char *)(v6 + 177),
        (const char *)(v6 + 242),
        *(_BYTE *)(v6 + 506) & 1,
        v96,
        v194,
        v27);
    }
  }
LABEL_32:
  if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    v48 = *(_QWORD *)(v6 + 24);
    if ( !*(_QWORD *)(v48 + 5688) )
    {
      goto LABEL_35;
    }
    if ( (*(_BYTE *)(v48 + 112) & 0x10) != 0 )
    {
      v49 = RaidAcquireNvmeIceKeyResources(v6, SecurityQos);
    }
    else
    {
      v49 = RaidAdapterAcquireCryptoKeyResources(v48, SecurityQos);
    }
    v22 = v49;
    if ( v49 == 259 )
    {
      return;
    }
    if ( v49 >= 0 )
    {
      goto LABEL_35;
    }
    v113 = *(_BYTE *)(*(_QWORD *)(v6 + 24) + 112LL) & 0x10;
    if ( *(_BYTE *)(v9 + 2) == 40 )
    {
      if ( v113 )
      {
        goto LABEL_211;
      }
      goto LABEL_244;
    }
    if ( v113 )
    {
      goto LABEL_247;
    }
    goto LABEL_255;
  }
  v28 = *(_QWORD *)(v6 + 3608);
  v29 = 0;
  if ( v28 && *(_QWORD *)(v28 + 112) )
  {
    v49 = RaidAcquireNvmeIceKeyResources(v6, SecurityQos);
    v29 = 1;
    goto LABEL_62;
  }
  v30 = *(_QWORD *)(v6 + 24);
  if ( !*(_QWORD *)(v30 + 5680) )
  {
LABEL_35:
    v31 = *(_QWORD *)(v6 + 24);
    if ( !*(_BYTE *)(v31 + 4434) )
    {
      goto LABEL_47;
    }
    v32 = *(_QWORD *)(SecurityQos + 168);
    v33 = 24LL;
    v34 = *(_BYTE *)(v32 + 2);
    v35 = (_DWORD *)(v32 + 24);
    if ( v34 != 40 )
    {
      v33 = 12LL;
    }
    if ( (*(_BYTE *)(v31 + 4435) & 4) != 0 )
    {
      v36 = (*(_DWORD *)(v33 + v32) & 0x40) != 0;
      if ( *(_QWORD *)(SecurityQos + 104) )
      {
        v37 = (__int64 *)(v31 + 896);
        if ( v31 != -896 )
        {
          v38 = *v37;
          if ( *v37 )
          {
            v39 = *(_QWORD *)(v38 + 8);
            if ( v39 )
            {
              if ( *(int *)(v31 + 924) >= 3
                && (v40 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v39 + 240)) != 0LL )
              {
                v40(v38, *(_QWORD *)(SecurityQos + 104), v36);
              }
              else
              {
                KeFlushIoBuffers(*(PMDL *)(SecurityQos + 104), v36, 1u);
              }
            }
          }
        }
      }
      v41 = *(_MDL **)(SecurityQos + 136);
      if ( v41 )
      {
        v114 = (__int64 *)(v31 + 896);
        if ( v31 != -896 )
        {
          v115 = *v114;
          if ( *v114 )
          {
            v116 = *(_QWORD *)(v115 + 8);
            if ( v116 )
            {
              if ( *(int *)(v31 + 924) >= 3
                && (v117 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v116 + 240)) != 0LL )
              {
                v117(v115, *(_QWORD *)(SecurityQos + 136), v36);
              }
              else
              {
                KeFlushIoBuffers(v41, v36, 1u);
              }
            }
          }
        }
      }
LABEL_47:
      v42 = RaidAdapterPostScatterGatherExecute(v31, SecurityQos);
LABEL_48:
      v22 = v42;
    }
    else
    {
      if ( *(_QWORD *)(SecurityQos + 136) )
      {
        v42 = RaidAdapterScatterGatherExecuteBidirectionalRequest(*(_QWORD *)(v6 + 24), SecurityQos);
        goto LABEL_48;
      }
      if ( (*(_DWORD *)(v33 + v32) & 0xC0) == 0 )
      {
        goto LABEL_47;
      }
      if ( v34 == 40 )
      {
        v50 = *(_DWORD *)(v32 + 20);
        v51 = (unsigned int *)(v32 + 60);
      }
      else
      {
        v35 = (_DWORD *)(v32 + 12);
        v50 = *(unsigned __int8 *)(v32 + 2);
        v51 = (unsigned int *)(v32 + 16);
      }
      v52 = *v51;
      v53 = (*v35 & 0x80) != 0;
      v202 = *v51;
      if ( (*(_DWORD *)(v31 + 604) & 8) == 0 && (*(_BYTE *)(v31 + 108) & 4) == 0 )
      {
        KeFlushIoBuffers(*(PMDL *)(SecurityQos + 104), (*v35 & 0x40) != 0, 1u);
        v52 = v202;
      }
      if ( v50 == 23 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(SecurityQos + 104) + 40LL) > v52 )
        {
          v52 = *(_DWORD *)(*(_QWORD *)(SecurityQos + 104) + 40LL);
        }
        v202 = v52;
      }
      v54 = (__int64 *)(v31 + 896);
      if ( v31 != -896 )
      {
        v55 = *v54;
        if ( *v54 )
        {
          v56 = *(_QWORD *)(v55 + 8);
          if ( v56 )
          {
            v57 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, _DWORD, __int64, int))(v56 + 112);
            if ( v57 )
            {
              LOBYTE(v191) = v53;
              v22 = v57(
                      v55,
                      *(_QWORD *)(v31 + 8),
                      *(_QWORD *)(SecurityQos + 104),
                      *(_QWORD *)(SecurityQos + 184),
                      v52,
                      RaidpAdapterContinueScatterGather,
                      SecurityQos,
                      v191,
                      SecurityQos + 232,
                      424);
              if ( v22 != -1073741789 )
              {
                goto LABEL_49;
              }
              v58 = *v54;
              if ( *v54 )
              {
                v59 = *(_QWORD *)(v58 + 8);
                if ( v59 )
                {
                  v60 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, _DWORD))(v59 + 88);
                  if ( v60 )
                  {
                    LOBYTE(v191) = v53;
                    v42 = v60(
                            v58,
                            *(_QWORD *)(v31 + 8),
                            *(_QWORD *)(SecurityQos + 104),
                            *(_QWORD *)(SecurityQos + 184),
                            v202,
                            RaidpAdapterContinueScatterGather,
                            SecurityQos,
                            v191);
                    goto LABEL_48;
                  }
                }
              }
            }
          }
        }
      }
      v22 = -1073741811;
    }
LABEL_49:
    if ( v22 >= 0 )
    {
      v43 = *(_QWORD *)(v6 + 24);
      if ( *(int *)(v43 + 4184) <= 0 && ExQueryDepthSList((PSLIST_HEADER)(v43 + 1168)) )
      {
        if ( _InterlockedIncrement((volatile signed __int32 *)(v43 + 4184)) == 1 )
        {
          RaidProcessDeferredItemsWorker(v43 + 1072, *(_QWORD *)(v43 + 8), a4);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v43 + 4184));
      }
      return;
    }
    v61 = Irp[0];
    v62 = 4LL;
LABEL_86:
    v63 = v61->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( BYTE2(v63->SecurityQos) == 40 )
    {
      FullCreateOptions = v63->FullCreateOptions;
      v65 = v63 + 1;
      v206 = (__int64)v61->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
    }
    else
    {
      FullCreateOptions = BYTE2(v63->SecurityQos);
      v65 = (_IO_SECURITY_CONTEXT *)((char *)&v63->AccessState + 4);
    }
    if ( EnableSolitaryIO )
    {
      v66 = 1;
    }
    else
    {
      v66 = 0;
      if ( ((__int64)v65->SecurityQos & 0x102) != 0x102 && ((__int64)v65->SecurityQos & 0x80010) == 0 )
      {
        if ( (unsigned int)FullCreateOptions > 0x20 || (v98 = 0x1000D0000LL, !_bittest64(&v98, FullCreateOptions)) )
        {
          v66 = 1;
        }
      }
    }
    v199 = v66;
    if ( (_DWORD)v213 )
    {
      v99 = **(_DWORD **)&Guid.Data1;
      v100 = *(_QWORD *)(v6 + 24);
      LODWORD(v213) = **(_DWORD **)&Guid.Data1;
      if ( (*(_DWORD *)v100 != 1094997074 || (*(_BYTE *)(v100 + 111) & 4) == 0) && v99 != -1 )
      {
        HighestNodeNumber = KeQueryHighestNodeNumber();
        if ( (unsigned int)v213 / *(_DWORD *)(v6 + 648) < HighestNodeNumber + 1 )
        {
          HighestNodeNumber = (unsigned int)v213 / *(_DWORD *)(v6 + 648);
        }
        ExpInterlockedPushEntrySList(
          (PSLIST_HEADER)(*(_QWORD *)(v6 + 576) + ((unsigned __int64)HighestNodeNumber << 6)),
          (PSLIST_ENTRY)(*(_QWORD *)(v6 + 640) + 16LL * (unsigned int)v213));
        v66 = v199;
      }
    }
    if ( v66 )
    {
      memset(v218, 0, sizeof(v218));
      v220 = 0LL;
      v219 = 0LL;
      if ( *(_QWORD *)(v6 + 32) )
      {
        if ( RaidIsUnitControlSupported(v6, 31) )
        {
          v119 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v6 + 32) + 24LL));
          v197 = v119;
          *(_DWORD *)(*(_QWORD *)(v6 + 32) + 80LL) &= ~0x100u;
          v120 = *(_QWORD *)(v6 + 32);
          if ( (*(_DWORD *)(v120 + 80) & 0x1E0) == 0 && *(int *)(v120 + 84) <= 0 )
          {
            *(_QWORD *)&v218[0] = 0x3800000038LL;
            DWORD2(v218[0]) = 3;
            if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
            {
              HIDWORD(v219) = 4;
              WORD4(v219) = 1;
              v121 = *(_WORD *)(*(_QWORD *)(v6 + 24) + 56LL);
              LOWORD(v220) = *(_WORD *)(v6 + 104);
              BYTE2(v220) = *(_BYTE *)(v6 + 106);
              WORD5(v219) = v121;
            }
            v122 = *(_DWORD **)(v6 + 24);
            if ( *v122 == 1094997074 )
            {
              v123 = (__int64)(v122 + 94);
            }
            else if ( *v122 == 1314275652 )
            {
              v123 = (__int64)(v122 + 42);
            }
            else
            {
              v123 = 0LL;
            }
            RaCallMiniportUnitControl(v123, 31LL, (__int64)v218);
            v119 = v197;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v6 + 32) + 24LL), v119);
        }
      }
    }
    v196 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 792));
    Irp[0] = *(PIRP *)(v6 + 808);
    if ( ((__int64)Irp[0] & 1) == 0 )
    {
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v6 + 800));
      ExRundownCompleted((PEX_RUNDOWN_REF)(v6 + 800));
      v67 = (signed __int64)Irp[0];
      do
      {
        v68 = v67;
        v67 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 808), v67 | 1, v67);
      }
      while ( v68 != v67 && (v67 & 1) == 0 );
    }
    if ( v199 )
    {
      *(_BYTE *)(v6 + 758) = 0;
    }
    v69 = *(_DWORD *)(v6 + 748);
    if ( v69 )
    {
      *(_DWORD *)(v6 + 748) = v69 - 1;
    }
    _InterlockedAdd64((volatile signed __int64 *)(v6 + 808), 0xFFFFFFFFFFFFFFFCuLL);
    if ( (((__int64)*(unsigned int *)(v6 + 808) >> 2) & 0x3FFFFFFF) == 0 && *(_DWORD *)(v6 + 760) )
    {
      KeSetEvent((PRKEVENT)(v6 + 768), 0, 0);
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 792), v196);
    if ( (BYTE3(v63->SecurityQos) & 0x3F) == 0 )
    {
      v101 = RaidNtStatusToSrbStatus(v22);
      BYTE3(v63->SecurityQos) = v101;
      if ( (v101 & 0x3F) == 0x30 )
      {
        if ( BYTE2(v63->SecurityQos) == 40 )
        {
          *(_DWORD *)(v206 + 44) = -1073741670;
        }
        else
        {
          v63[2].DesiredAccess = -1073741670;
        }
      }
    }
    if ( !v208 )
    {
LABEL_105:
      v70 = StorRemoveIoGatewayItem(*(__int64 *)&Guid.Data1, 0LL);
      v61->IoStatus.Information = 0LL;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        LODWORD(v189) = v61->IoStatus.Status;
        WPP_SF_qqD(
          WPP_GLOBAL_Control->Logger,
          0x16u,
          (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
          *(_QWORD *)(v6 + 8),
          v61,
          v189);
      }
      CurrentStackLocation = v61->Tail.Overlay.CurrentStackLocation;
      v72 = CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter & 3;
      CurrentStackLocation->Parameters.QueryDirectory.FileName = 0LL;
      v73 = *(_QWORD *)(v6 + 24);
      if ( (v72 & 1) != 0
        && (*(_DWORD *)(v6 + 504) & 0x8000) != 0
        && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 1864)) )
      {
        PoFxIdleComponent(**(POHANDLE **)(v6 + 1872), 0, 0);
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 1864));
      }
      if ( v72 >= 2u )
      {
        v78 = *(POHANDLE **)(v73 + 5024);
        if ( v78 )
        {
          PoFxIdleComponent(*v78, 0, 0);
        }
      }
      v46 = StorEtwLoggingEnabled == 0;
      *((_BYTE *)&v61->Tail.CompletionKey + 21) = -84;
      v61->IoStatus.Status = v22;
      if ( v46 )
      {
        goto LABEL_111;
      }
      Guid = 0LL;
      IoGetActivityIdIrp(v61, &Guid);
      v75 = (__int64)v61->Tail.Overlay.CurrentStackLocation;
      v76 = *(_BYTE *)v75;
      if ( *(_BYTE *)v75 != 15 )
      {
        if ( v76 == 14 )
        {
          if ( (byte_1401784B2 & 8) != 0 )
          {
            LODWORD(v188) = v61->IoStatus.Status;
            McTemplateK0pd_EtwWriteTransfer(v75, &EventNonReadWriteRequestComplete, &Guid, v61, v188);
          }
        }
        else if ( v76 == 27 )
        {
          if ( *(_BYTE *)(v75 + 1) != 7 || *(_DWORD *)(v75 + 8) )
          {
            if ( (byte_1401784B2 & 0x20) != 0 )
            {
              LODWORD(v188) = v61->IoStatus.Status;
              McTemplateK0pd_EtwWriteTransfer(v75, &EventPnpRequestComplete, &Guid, v61, v188);
            }
          }
          else if ( (byte_1401784B2 & 0x40) != 0 )
          {
            Information = (_DWORD *)v61->IoStatus.Information;
            if ( Information )
            {
              LODWORD(v5) = *Information;
            }
            LODWORD(v189) = v61->IoStatus.Status;
            LODWORD(v188) = (_DWORD)v5;
            McTemplateK0pqd_EtwWriteTransfer(v75, v74, &Guid, v61, v188, v189);
          }
        }
        goto LABEL_111;
      }
      if ( byte_1401784B1 >= 0 )
      {
        goto LABEL_111;
      }
      v102 = *(_QWORD *)(v75 + 8);
      LOBYTE(v22) = 0;
      v103 = 0;
      LODWORD(v213) = v22;
      v104 = 0;
      v105 = 0;
      v106 = 0;
      v107 = 0;
      if ( *(_BYTE *)(v102 + 2) == 40 )
      {
        v108 = 0LL;
        if ( *(_DWORD *)(v102 + 20) )
        {
          goto LABEL_111;
        }
        v109 = *(_DWORD *)(v102 + 56);
        v110 = 0LL;
        v209 = 0;
        v205 = v109;
        if ( !v109 )
        {
          goto LABEL_111;
        }
        while ( 1 )
        {
          v179 = *(unsigned int *)(v102 + 4 * v110 + 120);
          if ( (unsigned int)v179 >= 0x80 )
          {
            v180 = *(unsigned int *)(v102 + 16);
            if ( (unsigned int)v179 < (unsigned int)v180 )
            {
              v181 = *(_DWORD *)(v179 + v102);
              if ( v181 == 64 )
              {
                if ( v179 + 40 <= v180 )
                {
                  if ( !*(_BYTE *)(v179 + v102 + 10) )
                  {
                    goto LABEL_404;
                  }
LABEL_403:
                  v108 = (unsigned __int8 *)(v102 + v179 + 24);
LABEL_404:
                  v5 = *(_BYTE **)(v179 + v102 + 16);
                  goto LABEL_405;
                }
              }
              else
              {
                v182 = v181 - 65;
                if ( v182 )
                {
                  if ( v182 == 1 && v179 + 40 <= v180 )
                  {
                    if ( *(_DWORD *)(v179 + v102 + 12) )
                    {
                      v108 = (unsigned __int8 *)(v102 + v179 + 32);
                    }
                    v5 = *(_BYTE **)(v179 + v102 + 24);
LABEL_405:
                    v103 = *(_BYTE *)(v179 + v102 + 8);
                    v104 = *(_BYTE *)(v179 + v102 + 9);
LABEL_406:
                    if ( v108 )
                    {
                      v183 = *v108;
                      LOBYTE(v22) = (_BYTE)v213;
                      goto LABEL_415;
                    }
                    goto LABEL_111;
                  }
                }
                else if ( v179 + 56 <= v180 )
                {
                  if ( *(_BYTE *)(v179 + v102 + 10) )
                  {
                    goto LABEL_403;
                  }
                  goto LABEL_404;
                }
              }
              v109 = v205;
            }
          }
          v110 = (unsigned int)(v209 + 1);
          v209 = v110;
          if ( (unsigned int)v110 >= v109 )
          {
            goto LABEL_406;
          }
        }
      }
      v183 = *(unsigned __int8 *)(v102 + 72);
      v5 = *(_BYTE **)(v102 + 32);
      v104 = *(_BYTE *)(v102 + 11);
      v103 = *(_BYTE *)(v102 + 4);
      if ( *(_BYTE *)(v102 + 2) )
      {
        goto LABEL_111;
      }
LABEL_415:
      LOBYTE(v183) = v183 - 8;
      if ( (v183 & 0x5D) != 0 )
      {
LABEL_111:
        IofCompleteRequest(v61, 0);
        if ( v70 )
        {
          v77 = (_KDPC *)(*(_QWORD *)(v6 + 24) + 1776LL);
        }
        else
        {
          v77 = (_KDPC *)(v6 + 1312);
        }
        KeInsertQueueDpc(v77, 0LL, 0LL);
        return;
      }
      if ( *(_BYTE *)(v102 + 3) != 1 && v5 && v104 )
      {
        v184 = *v5 & 0x7F;
        if ( v184 == 114 || v184 == 115 )
        {
          v183 = (unsigned __int64)&v5[v104];
          v185 = 0;
          if ( (unsigned __int64)(v5 + 8) <= v183 )
          {
            v106 = v5[2];
            v105 = v5[1] & 0xF;
            v107 = v5[3];
            goto LABEL_431;
          }
        }
        else
        {
          v183 = (unsigned __int64)&v5[v104];
          v185 = 0;
          if ( (unsigned __int64)(v5 + 8) <= v183 )
          {
            v186 = v5 + 13;
            v105 = v5[2] & 0xF;
            v187 = v104;
            if ( (unsigned int)(unsigned __int8)v5[7] + 8 <= v104 )
            {
              v187 = (unsigned __int8)v5[7] + 8;
            }
            v183 = (unsigned __int64)&v5[v187];
            if ( (unsigned __int64)v186 <= v183 )
            {
              v106 = v5[12];
            }
            if ( (unsigned __int64)(v5 + 14) > v183 )
            {
              v107 = 0;
            }
            else
            {
              v107 = *v186;
            }
LABEL_431:
            v185 = 1;
          }
        }
        if ( v185 )
        {
          LOBYTE(v22) = 1;
        }
      }
      if ( byte_1401784B1 < 0 )
      {
        if ( !(_BYTE)v22 )
        {
          v107 = 0;
          v106 = 0;
          v105 = 0;
        }
        LOBYTE(v193) = v107;
        LOBYTE(v192) = v106;
        LOBYTE(v191) = v105;
        LOBYTE(v190) = v103;
        LOBYTE(v189) = *(_BYTE *)(v102 + 3);
        LODWORD(v188) = v61->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v183, v102, &Guid, v61, v188, v189, v190, v191, v192, v193, v61);
      }
      goto LABEL_111;
    }
    v124 = v61->Tail.Overlay.CurrentStackLocation;
    v125 = v124->Parameters.Create.SecurityContext;
    if ( BYTE2(v125->SecurityQos) != 40 )
    {
      v62 = 2LL;
    }
    v126 = v124->Parameters.Create.SecurityContext;
    v127 = (ULONG_PTR)v125[v62].SecurityQos;
    v128 = *(_QWORD *)(v127 + 224);
    v207 = v128;
    if ( (*(_BYTE *)(v127 + 16) & 2) == 0 )
    {
      goto LABEL_322;
    }
    v129 = v127 + 48;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v210 = *(int **)(v207 + 560);
    v213 = &v210[16 * (unsigned __int64)*(unsigned int *)(v127 + 84)];
    Irp[0] = (PIRP)(v213 + 26);
    if ( KeGetCurrentIrql() == 2 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)Irp[0], &LockHandle);
      v130 = *v210;
      v131 = *(_BYTE *)(v127 + 16);
      if ( (v131 & 2) == 0 )
      {
        goto LABEL_303;
      }
      v132 = v213;
      *(_BYTE *)(v127 + 16) = v131 & 0xFD;
      v133 = v132 + 16;
      v134 = *(_QWORD *)v129;
      v135 = *((_QWORD *)v132 + 8);
      if ( *(_QWORD *)(*(_QWORD *)v129 + 8LL) == v129 )
      {
        v136 = *(_QWORD **)(v127 + 56);
        if ( *v136 == v129 )
        {
          *v136 = v134;
          *(_QWORD *)(v134 + 8) = v136;
          if ( (*(_DWORD *)(v127 + 96) & 1) == 0 )
          {
            goto LABEL_298;
          }
          v137 = v127 + 64;
          if ( *((_QWORD *)v132 + 12) == v127 + 64 )
          {
            *((_QWORD *)v132 + 12) = *(_QWORD *)v137;
          }
          v138 = *(_QWORD *)v137;
          if ( *(_QWORD *)(*(_QWORD *)v137 + 8LL) == v137 )
          {
            v139 = *(_QWORD **)(v127 + 72);
            if ( *v139 == v137 )
            {
              *v139 = v138;
              *(_QWORD *)(v138 + 8) = v139;
              *(_DWORD *)(v127 + 96) &= ~1u;
LABEL_298:
              if ( (v130 & 4) == 0 && v135 == v129 )
              {
                if ( *(_DWORD **)v133 == v133 )
                {
                  v132[28] = -1;
                }
                else
                {
                  v132[28] = *(_DWORD *)(*(_QWORD *)v133 + 32LL);
                }
              }
LABEL_303:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_318:
              if ( StorEtwLoggingEnabled )
              {
                *(_OWORD *)Irp = 0LL;
                IoGetActivityIdIrp(v61, (LPGUID)Irp);
                if ( byte_1401784B2 < 0 )
                {
                  McTemplateK0dud_EtwWriteTransfer(v151, v150, (const GUID *)Irp, v152, 4);
                }
              }
              v128 = v207;
LABEL_322:
              StorUnmapSenseInfo(v127, *(void **)(*(_QWORD *)(v128 + 24) + 8LL));
              if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
              {
                v153 = *(_QWORD *)(v128 + 3608);
                if ( !v153 || !*(_QWORD *)(v153 + 112) )
                {
                  v154 = *(_QWORD *)(v128 + 24);
                  if ( *(_QWORD *)(v154 + 5680) )
                  {
                    goto LABEL_326;
                  }
LABEL_327:
                  if ( BYTE2(v126->SecurityQos) == 40 )
                  {
                    if ( (*(_BYTE *)(v127 + 16) & 0x40) != 0 )
                    {
                      v155 = *(_QWORD *)(v127 + 752);
                      v211 = v155;
                      Irp[0] = (PIRP)1;
                      if ( v126 && v155 )
                      {
                        if ( UseQPCTime )
                        {
                          PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)Irp);
                        }
                        else
                        {
                          PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
                        }
                        v157 = PerformanceCounter;
                        *(_BYTE *)(v211 + 3) = BYTE3(v126->SecurityQos);
                        *(_DWORD *)(v211 + 12) = v126[1].SecurityQos;
                        if ( ((__int64)v126[1].SecurityQos & 0x40) != 0 )
                        {
                          *(_DWORD *)(v211 + 16) = HIDWORD(v126[2].AccessState);
                        }
                        if ( BYTE3(v126->SecurityQos) == 48 )
                        {
                          *(_DWORD *)(v211 + 64) = v126[1].FullCreateOptions;
                        }
                        if ( !v126->FullCreateOptions )
                        {
                          AccessState = (unsigned int)v126[2].AccessState;
                          v159 = 0;
                          if ( AccessState )
                          {
                            while ( 1 )
                            {
                              v160 = *((unsigned int *)&v126[5].SecurityQos + v159);
                              if ( (unsigned int)v160 >= 0x80 )
                              {
                                DesiredAccess = v126->DesiredAccess;
                                if ( (unsigned int)v160 <= (unsigned int)DesiredAccess
                                  && *(_DWORD *)((char *)&v126->SecurityQos + v160) == 64
                                  && v160 + 40 <= DesiredAccess )
                                {
                                  break;
                                }
                              }
                              if ( ++v159 >= AccessState )
                              {
                                goto LABEL_351;
                              }
                            }
                            *(_BYTE *)(v211 + 4) = *((_BYTE *)&v126->AccessState + (unsigned int)v160);
                            *(_QWORD *)(v211 + 32) = *(_QWORD *)((char *)&v126->DesiredAccess + (unsigned int)v160);
                            *(_BYTE *)(v211 + 11) = *((_BYTE *)&v126->AccessState + (unsigned int)v160 + 1);
                          }
                          else
                          {
LABEL_351:
                            *(_BYTE *)(v211 + 3) = 48;
                            *(_DWORD *)(v211 + 64) = -1073741811;
                          }
                        }
                        if ( UseQPCTime )
                        {
                          v162 = KeQueryPerformanceCounter(0LL);
                        }
                        else
                        {
                          v162.QuadPart = KeQueryUnbiasedInterruptTime();
                        }
                        if ( v162.QuadPart <= 0 || v162.QuadPart >= v157.QuadPart )
                        {
                          v165 = v162.QuadPart - v157.QuadPart;
                        }
                        else
                        {
                          v165 = v162.QuadPart - v157.QuadPart - 1;
                        }
                        if ( UseQPCTime )
                        {
                          v164 = (LARGE_INTEGER)Irp[0];
                          v166 = 0;
                          if ( Irp[0] && v165 )
                          {
                            v167 = 1000 * (v165 % (unsigned __int64)Irp[0]);
                            v165 = v167 / (unsigned __int64)Irp[0] + 1000 * (v165 / (unsigned __int64)Irp[0]);
                            v163.QuadPart = 10000 * (v167 % (unsigned __int64)Irp[0]) % (unsigned __int64)Irp[0];
                            v166 = 10000 * (v167 % (unsigned __int64)Irp[0]) / (unsigned __int64)Irp[0] + 16 * v165;
                          }
                        }
                        else
                        {
                          v166 = v165;
                        }
                        if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
                        {
                          McTemplateK0zx_EtwWriteTransfer(
                            v164.QuadPart,
                            v163.QuadPart,
                            v165,
                            L"Translate STORAGE_REQUEST_BLOCK result",
                            v166);
                        }
                        v128 = v207;
                      }
                      *(_QWORD *)(*(_QWORD *)(v127 + 752) + 48LL) = *(_QWORD *)(v127 + 176);
                      *(_QWORD *)(*(_QWORD *)(v127 + 752) + 24LL) = *(_QWORD *)(v127 + 184);
                      *(_QWORD *)(*(_QWORD *)(v127 + 752) + 56LL) = 0LL;
                      *(_QWORD *)(*(_QWORD *)(v127 + 752) + 40LL) = 0LL;
                      v61->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId = *(_QWORD *)(v127 + 752);
                      *(_BYTE *)(v127 + 16) &= ~0x40u;
                      *(_QWORD *)(v127 + 752) = 0LL;
                    }
                    else
                    {
                      v126[4].SecurityQos = 0LL;
                      *(_QWORD *)&v126[2].DesiredAccess = *(_QWORD *)(v127 + 184);
                      v126[4].AccessState = 0LL;
                      if ( *(_QWORD *)(v127 + 192) )
                      {
                        if ( ((__int64)v126[1].SecurityQos & 0xC0) == 0xC0 )
                        {
                          v168 = (unsigned int)v126[2].AccessState;
                          v169 = 0;
                          if ( v168 )
                          {
                            while ( 1 )
                            {
                              v170 = *((unsigned int *)&v126[5].SecurityQos + v169);
                              if ( (unsigned int)v170 >= 0x80 )
                              {
                                v171 = v126->DesiredAccess;
                                if ( (unsigned int)v170 <= (unsigned int)v171 )
                                {
                                  v172 = (__int64)v126 + v170;
                                  if ( *(_DWORD *)((char *)&v126->SecurityQos + v170) == 1 && v170 + 24 <= v171 )
                                  {
                                    break;
                                  }
                                }
                              }
                              if ( ++v169 >= v168 )
                              {
                                goto LABEL_378;
                              }
                            }
                            if ( v172 )
                            {
                              *(_QWORD *)(v172 + 16) = *(_QWORD *)(v127 + 192);
                            }
                          }
                        }
                      }
LABEL_378:
                      v173 = (int)v126[1].SecurityQos;
                      if ( (v173 & 0x2000000) != 0 )
                      {
                        LODWORD(v126[1].SecurityQos) = v173 & 0xFDFFFFFF;
                      }
                    }
                  }
                  else
                  {
                    v126[2].SecurityQos = *(_SECURITY_QUALITY_OF_SERVICE **)(v127 + 176);
                    v126[1].SecurityQos = *(_SECURITY_QUALITY_OF_SERVICE **)(v127 + 184);
                    AccessState_high = HIDWORD(v126->AccessState);
                    v126[2].AccessState = 0LL;
                    *(_QWORD *)&v126[1].DesiredAccess = 0LL;
                    if ( (AccessState_high & 0x2000000) != 0 )
                    {
                      HIDWORD(v126->AccessState) = AccessState_high & 0xFDFFFFFF;
                    }
                  }
                  RaidXrbDeallocateResources(v127, 1);
                  v175 = 24LL;
                  if ( BYTE2(v126->SecurityQos) != 40 )
                  {
                    v175 = 12LL;
                  }
                  if ( (*(_DWORD *)((_BYTE *)&v126->SecurityQos + v175) & 0x4000) == 0 )
                  {
                    v176 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
                    v177 = *(_DWORD *)(v176 + *(_QWORD *)(v128 + 40));
                    while ( (v177 & 1) == 0 )
                    {
                      v178 = v177;
                      v177 = _InterlockedCompareExchange(
                               (volatile signed __int32 *)(v176 + *(_QWORD *)(v128 + 40)),
                               v177 - 2,
                               v177);
                      if ( v178 == v177 )
                      {
                        goto LABEL_105;
                      }
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v128 + 1032), 0xFFFFFFFF) == 1 )
                    {
                      KeSetEvent((PRKEVENT)(v128 + 520), 0, 0);
                    }
                  }
                  goto LABEL_105;
                }
              }
              else
              {
                v154 = *(_QWORD *)(v128 + 24);
                if ( !*(_QWORD *)(v154 + 5688) )
                {
                  goto LABEL_327;
                }
                if ( (*(_BYTE *)(v154 + 112) & 0x10) == 0 )
                {
LABEL_326:
                  RaidAdapterReleaseCryptoKeyResources(v154, v127);
                  goto LABEL_327;
                }
              }
              RaidReleaseNvmeIceKeyResources(v128, v127);
              goto LABEL_327;
            }
          }
        }
      }
LABEL_334:
      __fastfail(3u);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Irp[0], &LockHandle);
    v140 = *v210;
    v141 = *(_BYTE *)(v127 + 16);
    if ( (v141 & 2) != 0 )
    {
      v142 = v213;
      *(_BYTE *)(v127 + 16) = v141 & 0xFD;
      v143 = v142 + 16;
      v144 = *(_QWORD *)v129;
      v145 = *((_QWORD *)v142 + 8);
      if ( *(_QWORD *)(*(_QWORD *)v129 + 8LL) != v129 )
      {
        goto LABEL_334;
      }
      v146 = *(_QWORD **)(v127 + 56);
      if ( *v146 != v129 )
      {
        goto LABEL_334;
      }
      *v146 = v144;
      *(_QWORD *)(v144 + 8) = v146;
      if ( (*(_DWORD *)(v127 + 96) & 1) != 0 )
      {
        v147 = v127 + 64;
        if ( *((_QWORD *)v142 + 12) == v127 + 64 )
        {
          *((_QWORD *)v142 + 12) = *(_QWORD *)v147;
        }
        v148 = *(_QWORD *)v147;
        if ( *(_QWORD *)(*(_QWORD *)v147 + 8LL) != v147 )
        {
          goto LABEL_334;
        }
        v149 = *(_QWORD **)(v127 + 72);
        if ( *v149 != v147 )
        {
          goto LABEL_334;
        }
        *v149 = v148;
        *(_QWORD *)(v148 + 8) = v149;
        *(_DWORD *)(v127 + 96) &= ~1u;
      }
      if ( (v140 & 4) == 0 && v145 == v129 )
      {
        if ( *(_DWORD **)v143 == v143 )
        {
          v142[28] = -1;
        }
        else
        {
          v142[28] = *(_DWORD *)(*(_QWORD *)v143 + 32LL);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_318;
  }
  v49 = RaidAdapterAcquireCryptoKeyResources(v30, SecurityQos);
LABEL_62:
  v22 = v49;
  if ( v49 != 259 )
  {
    if ( v49 >= 0 )
    {
      goto LABEL_35;
    }
    if ( *(_BYTE *)(v9 + 2) == 40 )
    {
      if ( v29 )
      {
LABEL_211:
        v97 = RaidNtStatusToSrbStatus(v49);
LABEL_245:
        *(_BYTE *)(v206 + 3) = v97;
        *(_DWORD *)(v206 + 44) = v22;
        goto LABEL_125;
      }
LABEL_244:
      v97 = 48;
      goto LABEL_245;
    }
    if ( v29 )
    {
LABEL_247:
      v112 = RaidNtStatusToSrbStatus(v49);
LABEL_256:
      *(_DWORD *)(v9 + 64) = v22;
      *(_BYTE *)(v9 + 3) = v112;
      goto LABEL_125;
    }
LABEL_255:
    v112 = 48;
    goto LABEL_256;
  }
}
