/*
 * XREFs of KeBugCheck2
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrintEx
 *     EnterWheaIpmiContextNoLock
 *     HalReturnToFirmware
 *     HvlLogGuestCrashInformation
 *     HvlNotifyRootCrashdump
 *     HvlPrepareForRootCrashdump
 *     HvlResumeFromRootCrashdump
 *     IoAddTriageDumpDataBlock
 *     IoEscalateBugCheck
 *     IoNotifyDumpEx
 *     IopWheaSelLogCheckPointEx
 *     IopWheaSelLogError
 *     IoRetryAsMiniDump
 *     IoSaveBugCheckProgress
 *     IoSaveInitialBugCheckProgress
 *     IoSetBugCheckProgressFlag
 *     IpmiLibAddSelBugcheckRecord
 *     KdDecodeDataBlock
 *     KdEnableDebuggerWithLock
 *     KeQueryCurrentStackInformation
 *     KeRemoveProcessorAffinityEx
 *     KeSaveSupervisorState
 *     KeStallExecutionProcessor
 *     KiAttemptBugcheckRecovery
 *     KiBugCheckDebugBreak
 *     KiBugCheckProgressCpusFrozen
 *     KiBugCheckShouldEnterPostBugCheckDebugger
 *     KiBugCheckUnicodeToAnsi
 *     KiBugcheckUnloadDebugSymbols
 *     KiBugCheckWriteCrashDump
 *     KiCollectTriageDumpDataBlocks
 *     KiDisplayBlueScreen
 *     KiDumpParameterImages
 *     KiFilterBugCheckInfo
 *     KiHandleMultipleBugchecksDuringRecovery
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 *     KiInvokeBugCheckEntryCallbacks
 *     KiPcToFileHeader
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiScanBugCheckCallbackList
 *     KiSendFreeze
 *     KiSendThawExecution
 *     KiSetDebuggerOwner
 *     KiYieldWaitForDebugger
 *     memmove
 *     memset_0
 *     MmIsAddressValidEx
 *     MmLocateUnloadedDriver
 *     PoSetProcessorQosForBugcheck
 *     VfNotifyVerifierOfEvent
 *     WheapSelLogSetNtSchedulerAvailabilityNoLock
 */

void __fastcall __noreturn KeBugCheck2(
        unsigned int a1,
        const CHAR *a2,
        unsigned __int64 a3,
        const CHAR *a4,
        unsigned __int64 a5,
        __int64 a6)
{
  const CHAR *v6; // r13
  unsigned __int64 v7; // rsi
  PCSTR v8; // r12
  const CHAR *v9; // rdi
  unsigned __int64 v10; // r14
  char v11; // r11
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int8 CurrentIrql; // cl
  signed __int32 v15; // eax
  unsigned int v16; // edx
  signed __int32 v17; // ecx
  char v18; // bl
  char v19; // bl
  signed __int32 v20; // eax
  __int64 v21; // rdx
  signed __int32 v22; // ecx
  struct _KPRCB *CurrentPrcb; // r15
  __int64 ExtendedSupervisorState; // rcx
  __int64 v25; // r8
  char v26; // r11
  __int64 v27; // rdx
  int v28; // ecx
  unsigned __int64 v29; // rdi
  char *v30; // r15
  unsigned __int8 v31; // r14
  unsigned __int64 v32; // rbx
  struct _KTHREAD *v33; // rcx
  const void *v35; // rdx
  size_t v36; // r8
  unsigned int v37; // ebx
  _CONTEXT *Context; // rax
  _OWORD *v39; // rcx
  __int64 v40; // rdx
  SIZE_T v41; // r9
  __int128 v42; // xmm1
  _XSAVE_AREA_HEADER *ContextXStateHeader; // rax
  __int128 v44; // xmm7
  __int128 v45; // xmm8
  __int128 v46; // xmm9
  __int128 v47; // xmm10
  _XSAVE_APX_F_FORMAT *ContextApxFState; // rax
  __int128 v49; // xmm11
  __int128 v50; // xmm12
  __int128 v51; // xmm13
  __int128 v52; // xmm14
  __int128 v53; // xmm15
  __int128 v54; // xmm0
  _KERNEL_CET_CONTEXT *ContextKernelCet; // rax
  __int64 v56; // xmm6_8
  __int64 *v57; // rdx
  __int64 v58; // rsi
  bool v59; // di
  bool v60; // r12
  __int64 v61; // rcx
  unsigned __int64 v62; // rax
  _QWORD *v63; // rax
  __int64 v64; // rcx
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rax
  _QWORD *UnloadedDriver; // rax
  struct _KTHREAD *v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  int v75; // r9d
  __int64 v76; // rcx
  bool v77; // zf
  char v78; // di
  struct _KTHREAD *v79; // r14
  unsigned __int8 v80; // si
  unsigned int v81; // r8d
  unsigned __int16 v82; // cx
  char v83; // r12
  unsigned __int8 v84; // cl
  __int64 v85; // rdx
  struct _KPRCB *v86; // r8
  __int64 v87; // rdx
  __int64 v88; // r8
  char v89; // cl
  char v90; // si
  char v91; // al
  char v92; // cl
  __int64 v93; // rbx
  _CONTEXT *v94; // rax
  _OWORD *v95; // rcx
  __int128 v96; // xmm1
  __int128 v97; // xmm0
  unsigned int v98; // ecx
  _XSAVE_AREA_HEADER *v99; // rax
  _XSAVE_APX_F_FORMAT *v100; // rax
  __int128 v101; // xmm0
  __int128 v102; // xmm1
  __int128 v103; // xmm0
  _KERNEL_CET_CONTEXT *v104; // rax
  char v105; // bl
  __int64 v106; // rcx
  int v107; // ecx
  __int64 v108; // rcx
  __int16 v109; // [rsp+58h] [rbp-B0h]
  char v110; // [rsp+5Ah] [rbp-AEh]
  char v111; // [rsp+5Bh] [rbp-ADh]
  _WORD v112[2]; // [rsp+5Ch] [rbp-ACh] BYREF
  PCSTR v113; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v114; // [rsp+68h] [rbp-A0h]
  __int64 v115; // [rsp+70h] [rbp-98h]
  char v116; // [rsp+78h] [rbp-90h]
  __int16 v117; // [rsp+79h] [rbp-8Fh]
  unsigned int v118; // [rsp+80h] [rbp-88h] BYREF
  unsigned int ContextFlags; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v120; // [rsp+90h] [rbp-78h] BYREF
  int v121; // [rsp+98h] [rbp-70h]
  __int64 v122; // [rsp+A0h] [rbp-68h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-60h]
  char *v124; // [rsp+B0h] [rbp-58h] BYREF
  __int64 (__fastcall *v125)(); // [rsp+B8h] [rbp-50h]
  PCSTR Format; // [rsp+C0h] [rbp-48h]
  __int128 v127; // [rsp+C8h] [rbp-40h]
  __int128 v128; // [rsp+D8h] [rbp-30h]
  __int128 v129; // [rsp+E8h] [rbp-20h]
  __int128 v130; // [rsp+F8h] [rbp-10h]
  __int64 v131; // [rsp+118h] [rbp+10h]
  _OWORD v132[4]; // [rsp+120h] [rbp+18h] BYREF
  _OWORD v133[8]; // [rsp+168h] [rbp+60h] BYREF
  struct _KAFFINITY_EX v134; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v135[48]; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v136; // [rsp+328h] [rbp+220h]
  char pszDest[296]; // [rsp+7C8h] [rbp+6C0h] BYREF

  v6 = (const CHAR *)a5;
  v7 = a3;
  v8 = a2;
  v9 = a4;
  *(_QWORD *)&v127 = a3;
  Format = a2;
  v118 = a1;
  v115 = a6;
  *(_QWORD *)&v128 = a4;
  memset_0(&v134, 0, sizeof(v134));
  memset_0(v132, 0, sizeof(v132));
  memset_0(v133, 0, sizeof(v133));
  v131 = 0LL;
  pszDest[0] = 0;
  v10 = 0LL;
  v11 = 1;
  CurrentThread = KeGetCurrentThread();
  v125 = KiBugCheckProgress;
  LOBYTE(v114) = IopAutoReboot != 0;
  v122 = 0LL;
  v109 = 256;
  *(_QWORD *)&v129 = 0LL;
  v120 = 0LL;
  v112[0] = 1;
  v117 = 0;
  v121 = 0;
  v130 = 0LL;
  if ( !_InterlockedExchange(&KiBugCheckDataInitialized, 1) )
  {
    v12 = v118;
    if ( v118 == -1073741103 )
    {
      v12 = 195LL;
      v118 = 195;
    }
    KiBugCheckData[0] = v12;
    qword_140F28248 = (__int64)v8;
    *(_QWORD *)&xmmword_140F28250 = v7;
    *((_QWORD *)&xmmword_140F28250 + 1) = v9;
    qword_140F28260 = a5;
    if ( !WheapHighIrqlLogSelHandler )
    {
      _InterlockedExchange(&WheaIpmiHwLogLocked, 1);
    }
    KiInvokeBugCheckEntryCallbacks(8u, 0LL, 0);
    if ( dword_140E0AAE4 >= 0 )
    {
      IopWheaSelLogCheckPointEx(2147483757LL, &Guid, 16LL);
    }
    else
    {
      IopWheaSelLogError(2147483758LL, (unsigned int)dword_140E0AAE4, 0LL);
    }
    IoNotifyDumpEx(4, v13, 0LL);
    v11 = 1;
  }
  if ( (HvlpFlags & 2) != 0 )
  {
    HvlNotifyRootCrashdump(4);
    v11 = 1;
  }
  v113 = 0LL;
  v124 = 0LL;
  ContextFlags = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  if ( KeGetCurrentThread()->InitialStack )
  {
    v19 = KeQueryCurrentStackInformation(&ContextFlags, &v124, (unsigned __int64 *)&v113);
    v20 = KiBugCheckActive;
    v21 = (16 * KeGetCurrentPrcb()->Number) | 3;
    do
    {
      if ( (v20 & 3) == 3 )
      {
        v110 = 0;
        v18 = 0;
        goto LABEL_29;
      }
      v22 = v20;
      v20 = _InterlockedCompareExchange(&KiBugCheckActive, v21, v20);
    }
    while ( v20 != v22 );
    IoNotifyDumpEx(6, v21, 0LL);
    if ( v19 )
    {
      if ( ContextFlags > 9 || (v28 = 929, !_bittest(&v28, ContextFlags)) )
      {
        v29 = 147456LL;
        v30 = v124;
        v31 = 1;
        if ( (unsigned __int64)(v113 - v124) > 0x24000 || (v29 = v113 - v124, v113 != v124) )
        {
          v32 = 0LL;
          do
          {
            if ( MmIsAddressValidEx((__int64)&v30[v32]) )
            {
              memmove((char *)&KiPreBugcheckStackSaveArea + v32, &v30[v32], 0x1000uLL);
            }
            else
            {
              v31 = 0;
            }
            v32 += 4096LL;
          }
          while ( v32 < v29 );
          v8 = Format;
          v7 = v127;
        }
        IoNotifyDumpEx(7, v27, v31);
        v9 = (const CHAR *)v128;
        v10 = v129;
      }
    }
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v33 = KeGetCurrentThread();
      __asm { rdsspq  r8 }
      v35 = (const void *)((v33->KernelShadowStackLimit.AllFields & 0xFFFFFFFFFFFFF000uLL) + 4096);
      if ( _R8 > (unsigned __int64)v35 && (void *)_R8 < (char *)v33->KernelShadowStackBase - 4096 )
      {
        if ( _R8 - 256 >= (unsigned __int64)v35 )
        {
          v35 = (const void *)(_R8 - 256);
        }
        v36 = _R8 - (_QWORD)v35;
        if ( v36 > 0x100 )
        {
          v36 = 256LL;
        }
        memmove(&unk_140FC32C0, v35, v36);
      }
    }
    v11 = 1;
    v110 = 1;
    v18 = 1;
    goto LABEL_54;
  }
  v15 = KiBugCheckActive;
  v16 = (16 * KeGetCurrentPrcb()->Number) | 3;
  do
  {
    if ( (v15 & 3) == 3 )
    {
      v18 = 0;
      goto LABEL_22;
    }
    v17 = v15;
    v15 = _InterlockedCompareExchange(&KiBugCheckActive, v16, v15);
  }
  while ( v15 != v17 );
  v18 = v11;
LABEL_22:
  v110 = v18;
  if ( v18 )
  {
LABEL_54:
    if ( KiRecoveryCallbackCount <= 0 )
    {
      KiBugcheckOwnerKeepsOthersFrozen = v11;
    }
  }
LABEL_29:
  if ( KeSmapEnabled )
  {
    __asm { stac }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExtendedSupervisorState = (__int64)CurrentPrcb->ExtendedSupervisorState;
  LODWORD(v124) = CurrentPrcb->Number;
  KeSaveSupervisorState(ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
  v25 = 0LL;
  if ( qword_140F11170 )
  {
    if ( PopSimulateHiberBugcheck )
    {
      PoPowerDownActionInProgress = 0;
    }
    v26 = v110;
    if ( *(_BYTE *)(qword_140F11170 + 2) )
    {
      v111 = v18;
      if ( v110 )
      {
        v37 = v118;
        DbgPrintEx(
          0x65u,
          0,
          "\n"
          "A bugcheck occurred during the late stages of hibernate suspend or resume.\n"
          "Due to verification temporarily enabled by Po during this time,\n"
          "regular bugcheck processing may not work.\n"
          "\n");
        if ( v37 == 10 )
        {
          DbgPrintEx(
            0x65u,
            0,
            "Memory was accessed during this time that was not properly marked\n"
            "for the boot phase of hibernate! Check the callstack and parameters\n"
            "to find the pages that need to be marked.\n"
            "\n");
        }
        v26 = v110;
        v25 = 0LL;
        v18 = v111;
      }
      v125 = 0LL;
      v111 = 1;
      v110 = v26;
    }
    else
    {
      v111 = 0;
    }
  }
  else
  {
    v26 = v110;
    v111 = 0;
  }
  Context = CurrentPrcb->Context;
  v39 = v135;
  v40 = 9LL;
  v41 = 128LL;
  do
  {
    *v39 = *(_OWORD *)&Context->P1Home;
    v39[1] = *(_OWORD *)&Context->P3Home;
    v39[2] = *(_OWORD *)&Context->P5Home;
    v39[3] = *(_OWORD *)&Context->ContextFlags;
    v39[4] = *(_OWORD *)&Context->SegGs;
    v39[5] = *(_OWORD *)&Context->Dr1;
    v39[6] = *(_OWORD *)&Context->Dr3;
    v42 = *(_OWORD *)&Context->Dr7;
    Context = (_CONTEXT *)((char *)Context + 128);
    v39[7] = v42;
    v39 += 8;
    --v40;
  }
  while ( v40 );
  *v39 = *(_OWORD *)&Context->P1Home;
  v39[1] = *(_OWORD *)&Context->P3Home;
  v39[2] = *(_OWORD *)&Context->P5Home;
  v39[3] = *(_OWORD *)&Context->ContextFlags;
  v39[4] = *(_OWORD *)&Context->SegGs;
  ContextFlags = CurrentPrcb->Context->ContextFlags;
  ContextXStateHeader = CurrentPrcb->ContextXStateHeader;
  if ( ContextXStateHeader )
  {
    v44 = *(_OWORD *)&ContextXStateHeader->Mask;
    v45 = *(_OWORD *)ContextXStateHeader->Reserved2;
    v46 = *(_OWORD *)&ContextXStateHeader->Reserved2[2];
    v47 = *(_OWORD *)&ContextXStateHeader->Reserved2[4];
  }
  else
  {
    v47 = v132[3];
    v46 = v132[2];
    v45 = v132[1];
    v44 = v132[0];
  }
  ContextApxFState = CurrentPrcb->ContextApxFState;
  if ( ContextApxFState )
  {
    v49 = *(_OWORD *)&ContextApxFState->R16;
    v50 = *(_OWORD *)&ContextApxFState->R18;
    v51 = *(_OWORD *)&ContextApxFState->R20;
    v52 = *(_OWORD *)&ContextApxFState->R22;
    v53 = *(_OWORD *)&ContextApxFState->R24;
    v54 = *(_OWORD *)&ContextApxFState->R26;
    v128 = *(_OWORD *)&ContextApxFState->R28;
    v127 = *(_OWORD *)&ContextApxFState->R30;
  }
  else
  {
    v53 = v133[4];
    v52 = v133[3];
    v51 = v133[2];
    v50 = v133[1];
    v49 = v133[0];
    v127 = v133[7];
    v128 = v133[6];
    v54 = v133[5];
  }
  ContextKernelCet = CurrentPrcb->ContextKernelCet;
  v129 = v54;
  if ( ContextKernelCet )
  {
    v56 = *(_QWORD *)&ContextKernelCet->SegCs;
    v130 = *(_OWORD *)&ContextKernelCet->Ssp;
  }
  else
  {
    v56 = v131;
  }
  v136 = 1048591;
  if ( !v26 )
  {
    v78 = v111;
    v80 = v117;
    v79 = CurrentThread;
    v83 = 1;
    goto LABEL_199;
  }
  v116 = 0;
  Format = 0LL;
  v113 = 0LL;
  if ( ViVerifierEnabled )
  {
    VfNotifyVerifierOfEvent(2);
  }
  if ( v118 == 229 )
  {
    KiScanBugCheckCallbackList();
    guard_dispatch_icall_no_overrides(0LL);
    HalReturnToFirmware(3);
  }
  v57 = KiBugCheckData;
  if ( v118 > 0xD1 )
  {
    switch ( v118 )
    {
      case 0xD8u:
        *(_QWORD *)&KiBugCheckDriver = v8 + 88;
        goto LABEL_93;
      case 0xE6u:
        if ( (_DWORD)v8 == 39 )
        {
          IoAddTriageDumpDataBlock(v7, (PVOID)8, v25, v41);
        }
        goto LABEL_93;
      case 0xEAu:
        *(_QWORD *)&KiBugCheckDriver = v9;
        goto LABEL_93;
      case 0xEFu:
        v6 = v113;
        v60 = 1;
        v58 = v115;
        LOBYTE(v109) = 1;
        goto LABEL_116;
      case 0xFCu:
LABEL_153:
        v58 = v115;
        if ( !v115 )
        {
          if ( !v9 || ((unsigned __int8)v9 & 3) != 0 )
          {
            goto LABEL_94;
          }
          v58 = (__int64)v9;
          v115 = (__int64)v9;
        }
        v6 = v113;
        v59 = 1;
        v60 = 0;
        if ( v118 != 142 )
        {
          v10 = *(_QWORD *)(v58 + 360);
          v120 = v10;
        }
        goto LABEL_97;
    }
    if ( v118 != 313 )
    {
      switch ( v118 )
      {
        case 0x13Du:
          v121 = 8;
          goto LABEL_93;
        case 0x14Fu:
          if ( v7 < 0x100 && a5 )
          {
            v68 = CurrentThread;
            if ( *(_QWORD *)(a5 + 8) )
            {
              v68 = *(struct _KTHREAD **)(a5 + 8);
            }
            CurrentThread = v68;
          }
          v6 = v113;
          v58 = v115;
          v59 = 1;
          v60 = (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0;
          LOBYTE(v109) = v60;
          goto LABEL_97;
        case 0x1C8u:
          HIBYTE(v117) = 1;
          goto LABEL_93;
      }
LABEL_138:
      v58 = v115;
      if ( v115 )
      {
        v10 = *(_QWORD *)(v115 + 360);
        v120 = v10;
      }
      goto LABEL_94;
    }
    v59 = 1;
    if ( v115 )
    {
      v58 = v115;
      v10 = *(_QWORD *)(v115 + 360);
      v120 = v10;
      goto LABEL_95;
    }
    v10 = v7;
    if ( v8 == (PCSTR)10 )
    {
      v10 = a5;
    }
    v120 = v10;
LABEL_103:
    v58 = v115;
    goto LABEL_95;
  }
  switch ( v118 )
  {
    case 0xD1u:
    case 0xAu:
      v10 = a5;
      v120 = a5;
      if ( a5 < ExPoolCodeStart || a5 >= ExPoolCodeEnd )
      {
        v65 = KiPcToFileHeader(a5, &v122, 0, (_BYTE *)v112 + 1);
        if ( HIBYTE(v112[0]) != 1 )
        {
          v58 = v115;
          v59 = 1;
          v60 = 0;
          KiBugCheckData[0] = 209LL;
          if ( v65 )
          {
            KiBugCheckDriverOffset = a5 - v65;
            *(_QWORD *)&KiBugCheckDriver = v122 + 88;
          }
          v6 = v113;
          goto LABEL_97;
        }
        KiBugCheckDriverOffset = a5 - v65;
        *(_QWORD *)&KiBugCheckDriver = v122 + 88;
        v66 = KiPcToFileHeader((unsigned __int64)v8, &v122, 1, (_BYTE *)v112 + 1);
        if ( !v66 )
        {
          UnloadedDriver = MmLocateUnloadedDriver((unsigned __int64)v8);
          v6 = v113;
          v58 = v115;
          v59 = 1;
          if ( UnloadedDriver )
          {
            KiBugCheckDriverOffset = (_DWORD)v8 - *((_DWORD *)UnloadedDriver + 4);
            *(_QWORD *)&KiBugCheckDriver = UnloadedDriver;
            KiBugCheckData[0] = 212LL;
          }
          goto LABEL_96;
        }
        KiBugCheckData[0] = 211LL;
        KiBugCheckDriverOffset = (_DWORD)v8 - v66;
        *(_QWORD *)&KiBugCheckDriver = v122 + 88;
      }
      else
      {
        KiBugCheckData[0] = 197LL;
      }
      goto LABEL_93;
    case 0x3Bu:
      v10 = a5;
      v120 = a5;
      goto LABEL_93;
    case 0x4Cu:
      v64 = 0LL;
      KiBugCheckData[0] = (unsigned int)v8;
      LOBYTE(v109) = 1;
      v116 = 1;
      Format = v9;
      do
      {
        KiBugCheckData[v64 + 1] = *(_QWORD *)(v7 + 8 * v64);
        ++v64;
      }
      while ( v64 != 4 );
      v58 = v115;
LABEL_115:
      v60 = 1;
LABEL_116:
      v59 = 1;
      goto LABEL_97;
    case 0x50u:
      v58 = v115;
      if ( !v115 )
      {
        v62 = 0LL;
        if ( !v9 || ((unsigned __int8)v9 & 3) != 0 )
        {
LABEL_109:
          if ( !v62 )
          {
            v63 = MmLocateUnloadedDriver((unsigned __int64)v8);
            v6 = v113;
            v59 = 1;
            if ( v63 )
            {
              KiBugCheckDriverOffset = (_DWORD)v8 - *((_DWORD *)v63 + 4);
              *(_QWORD *)&KiBugCheckDriver = v63;
              KiBugCheckData[0] = 206LL;
            }
            goto LABEL_96;
          }
          goto LABEL_94;
        }
        v58 = (__int64)v9;
        v115 = (__int64)v9;
      }
      v120 = *(_QWORD *)(v58 + 360);
      v10 = v120;
      *((_QWORD *)&xmmword_140F28250 + 1) = v120;
      v62 = KiPcToFileHeader(v120, &v122, 0, (_BYTE *)v112 + 1);
      goto LABEL_109;
    case 0x7Bu:
      LOBYTE(v112[0]) = !((unsigned __int8)v9 & 1);
      v59 = ((unsigned __int8)v9 & 2) == 0;
      HIBYTE(v109) = v59;
      goto LABEL_103;
    case 0x8Eu:
      goto LABEL_153;
    case 0xA0u:
      if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        goto LABEL_93;
      }
      v6 = v113;
      v58 = v115;
      if ( (unsigned __int64)(v8 - 240) > 1 )
      {
        v59 = 1;
        goto LABEL_96;
      }
      LOBYTE(v109) = 1;
      goto LABEL_115;
    case 0xBEu:
      goto LABEL_153;
  }
  if ( v118 != 203 )
  {
    goto LABEL_138;
  }
  v10 = (unsigned __int64)v8;
  v120 = (unsigned __int64)v8;
LABEL_93:
  v58 = v115;
LABEL_94:
  v59 = 1;
LABEL_95:
  v6 = v113;
LABEL_96:
  v60 = 0;
LABEL_97:
  v61 = *(_QWORD *)&KiBugCheckDriver;
  if ( *(_QWORD *)&KiBugCheckDriver )
  {
    KiBugCheckUnicodeToAnsi(*(unsigned __int16 **)&KiBugCheckDriver, pszDest);
  }
  else if ( v10 )
  {
    KiDumpParameterImages(pszDest, (__int64)&v120, 1u, 1);
  }
  if ( !WheapHighIrqlLogSelHandler )
  {
    WheapSelLogSetNtSchedulerAvailabilityNoLock(v61, (__int64)v57, v25);
    if ( (int)EnterWheaIpmiContextNoLock(v70, v69, v71) >= 0 )
    {
      IpmiLibAddSelBugcheckRecord(v73, v72, v74, v75);
    }
  }
  v76 = KiBugCheckData[0];
  v77 = !v59;
  v78 = v111;
  BugCheckProgressEfiSafeToCall = LODWORD(KiBugCheckData[0]) != 265;
  if ( !v77 )
  {
    KiCollectTriageDumpDataBlocks(KiBugCheckData[0], v111);
  }
  v79 = CurrentThread;
  if ( (_BYTE)v114 && (PartialDumpControl & 4) != 0 )
  {
    *((_QWORD *)&KiCrashDumpContext + 1) = CurrentThread;
    *(_QWORD *)&KiCrashDumpContext = v135;
    qword_140F4C290 = (__int64)v125;
    qword_140F4C298 = v58;
    byte_140F4C2A0 = v60;
    byte_140F4C2A1 = v111;
    KiAttemptBugcheckRecovery();
  }
  v80 = 1;
  KiBugcheckOwnerKeepsOthersFrozen = 1;
  guard_dispatch_icall_no_overrides(v76);
  HvlEnlightenments &= 0x2000u;
  IoSaveBugCheckProgress(96);
  v81 = 0;
  v82 = 0;
  if ( (_WORD)KiNmiInProgress )
  {
    while ( !qword_140E0AB98[v82] )
    {
      if ( ++v82 >= (unsigned __int16)KiNmiInProgress )
      {
        goto LABEL_180;
      }
    }
    v81 = 1;
  }
LABEL_180:
  guard_dispatch_icall_no_overrides(v81);
  KiFilterBugCheckInfo(&v118, (__int64)KiBugCheckData);
  v83 = HIBYTE(v109);
  if ( CrashdmpDumpBlock && HIBYTE(v109) )
  {
    v80 = v117;
  }
  HvlLogGuestCrashInformation(
    KiBugCheckData[0],
    qword_140F28248,
    xmmword_140F28250,
    *((unsigned __int64 *)&xmmword_140F28250 + 1),
    qword_140F28260,
    v80);
  if ( !KdPitchDebugger )
  {
    qword_140E01098 = (__int64)v135;
  }
  if ( KiBugCheckShouldEnterPostBugCheckDebugger(v118, 0LL) )
  {
    if ( !CurrentPrcb->NmiActive )
    {
      DbgPrintEx(
        0x65u,
        0,
        "\n*** Fatal System Error: 0x%08lx\n                       (0x%p,0x%p,0x%p,0x%p)\n\n",
        LODWORD(KiBugCheckData[0]),
        (const void *)qword_140F28248,
        (const void *)xmmword_140F28250,
        *((const void **)&xmmword_140F28250 + 1),
        (const void *)qword_140F28260);
      if ( *(_QWORD *)&KiBugCheckDriver )
      {
        DbgPrintEx(0x65u, 0, "Driver at fault: %s.\n", pszDest);
      }
      if ( v116 )
      {
        if ( Format )
        {
          DbgPrintEx(0x65u, 0, Format);
        }
        if ( v6 )
        {
          DbgPrintEx(0x65u, 0, v6);
        }
      }
    }
    if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
    {
      KiBugCheckDebugBreak(3u);
    }
  }
  v26 = v110;
LABEL_199:
  _disable();
  v84 = KeGetCurrentIrql();
  if ( v84 != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v84, 15);
  }
  if ( v26 )
  {
    if ( v18 == 1 )
    {
LABEL_207:
      if ( (unsigned int)KeNumberProcessors_0 > 1 && !KiHypervisorInitiatedCrashDump )
      {
        KiSetDebuggerOwner((__int64)CurrentPrcb);
        *(_QWORD *)&v134.Count = 2097153LL;
        memset_0(&v134.8, 0, sizeof(v134.8));
        RtlpCopyAffinityEx(&v134, v134.Size, &KeActiveProcessors);
        KeRemoveProcessorAffinityEx(&v134.Count, CurrentPrcb->Number);
        KiSendFreeze(&v134, 0);
        KeStallExecutionProcessor(0xF4240u);
      }
      IoSaveInitialBugCheckProgress(KiBugCheckData[0], qword_140F28248);
      IoSaveBugCheckProgress(1);
      KiBugCheckProgressCpusFrozen(v80, v85, v86);
      PoSetProcessorQosForBugcheck((__int64)CurrentPrcb, v87, v88);
      if ( v78 )
      {
        v90 = v112[0];
      }
      else
      {
        v89 = v121;
        if ( v80 )
        {
          v89 = v121 | 4;
        }
        v90 = v112[0];
        v91 = v89 | 2;
        if ( (_BYTE)v114 )
        {
          v91 = v89;
        }
        v92 = v91 | 1;
        if ( LOBYTE(v112[0]) )
        {
          v92 = v91;
        }
        KiDisplayBlueScreen(v92);
      }
      HvlPrepareForRootCrashdump(1u);
      if ( v78 )
      {
        v93 = 9LL;
      }
      else
      {
        IoSaveBugCheckProgress(2);
        KiInvokeBugCheckEntryCallbacks(1u, 0LL, 0);
        v93 = 9LL;
        KiInvokeBugCheckEntryCallbacks(9u, 0LL, 0);
        IoSaveBugCheckProgress(5);
        KiInvokeBugCheckAddTriageDumpDataCallbacks();
      }
      if ( !(_BYTE)KdDebuggerEnabled && !KdPitchDebugger )
      {
        KdEnableDebuggerWithLock(0);
      }
      v94 = CurrentPrcb->Context;
      v95 = v135;
      do
      {
        *(_OWORD *)&v94->P1Home = *v95;
        *(_OWORD *)&v94->P3Home = v95[1];
        *(_OWORD *)&v94->P5Home = v95[2];
        *(_OWORD *)&v94->ContextFlags = v95[3];
        *(_OWORD *)&v94->SegGs = v95[4];
        *(_OWORD *)&v94->Dr1 = v95[5];
        *(_OWORD *)&v94->Dr3 = v95[6];
        v96 = v95[7];
        v95 += 8;
        *(_OWORD *)&v94->Dr7 = v96;
        v94 = (_CONTEXT *)((char *)v94 + 128);
        --v93;
      }
      while ( v93 );
      *(_OWORD *)&v94->P1Home = *v95;
      *(_OWORD *)&v94->P3Home = v95[1];
      *(_OWORD *)&v94->P5Home = v95[2];
      *(_OWORD *)&v94->ContextFlags = v95[3];
      v97 = v95[4];
      v98 = ContextFlags;
      *(_OWORD *)&v94->SegGs = v97;
      CurrentPrcb->Context->ContextFlags = v98;
      v99 = CurrentPrcb->ContextXStateHeader;
      if ( v99 )
      {
        *(_OWORD *)&v99->Mask = v44;
        *(_OWORD *)v99->Reserved2 = v45;
        *(_OWORD *)&v99->Reserved2[2] = v46;
        *(_OWORD *)&v99->Reserved2[4] = v47;
      }
      v100 = CurrentPrcb->ContextApxFState;
      if ( v100 )
      {
        v101 = v129;
        v102 = v128;
        *(_OWORD *)&v100->R16 = v49;
        *(_OWORD *)&v100->R18 = v50;
        *(_OWORD *)&v100->R20 = v51;
        *(_OWORD *)&v100->R22 = v52;
        *(_OWORD *)&v100->R24 = v53;
        *(_OWORD *)&v100->R26 = v101;
        v103 = v127;
        *(_OWORD *)&v100->R28 = v102;
        *(_OWORD *)&v100->R30 = v103;
      }
      v104 = CurrentPrcb->ContextKernelCet;
      if ( v104 )
      {
        *(_OWORD *)&v104->Ssp = v130;
        *(_QWORD *)&v104->SegCs = v56;
      }
      if ( v83 )
      {
        KdDecodeDataBlock();
        qword_140F4C290 = (__int64)v125;
        qword_140F4C298 = v115;
        byte_140F4C2A0 = v109;
        *(_QWORD *)&KiCrashDumpContext = v135;
        *((_QWORD *)&KiCrashDumpContext + 1) = v79;
        byte_140F4C2A1 = v78;
        KiBugCheckWriteCrashDump((__int64)&KiCrashDumpContext);
      }
      goto LABEL_242;
    }
  }
  else if ( KiHandleMultipleBugchecksDuringRecovery(KiBugCheckActive) )
  {
    KiBugcheckOwnerKeepsOthersFrozen = 1;
    goto LABEL_207;
  }
  v105 = KiBugCheckActive;
  if ( (_DWORD)v124 != (unsigned int)KiBugCheckActive >> 4 )
  {
    KiYieldWaitForDebugger();
  }
  if ( KiBugCheckActive & 8 | (unsigned __int8)KiHypervisorInitiatedCrashDump )
  {
    IoEscalateBugCheck(16);
    while ( 1 )
    {
      guard_dispatch_icall_no_overrides(v108);
    }
  }
  IoSetBugCheckProgressFlag(0x20000);
  _InterlockedAdd(&KiBugCheckActive, 4u);
  if ( (v105 & 0xC) != 0 )
  {
    IoEscalateBugCheck(8);
    KiBugCheckDebugBreak(4u);
  }
  else
  {
    *((_QWORD *)&KiCrashDumpContext + 1) = v79;
    *(_QWORD *)&KiCrashDumpContext = v135;
    qword_140F4C290 = (__int64)v125;
    qword_140F4C298 = v115;
    byte_140F4C2A0 = v109;
    byte_140F4C2A1 = v78;
    IoEscalateBugCheck(4);
    IoRetryAsMiniDump(
      KiBugCheckData[0],
      qword_140F28248,
      (_QWORD *)xmmword_140F28250,
      *((SIZE_T *)&xmmword_140F28250 + 1),
      qword_140F28260,
      (_QWORD *)KiCrashDumpContext,
      *((_KTHREAD **)&KiCrashDumpContext + 1),
      qword_140F4C290,
      byte_140F4C2A0);
  }
  v90 = v112[0];
LABEL_242:
  HvlResumeFromRootCrashdump(0);
  IoSaveBugCheckProgress(99);
  if ( !v78 )
  {
    KiScanBugCheckCallbackList();
  }
  guard_dispatch_icall_no_overrides(v106);
  IoSaveBugCheckProgress(4);
  IoEscalateBugCheck(32);
  if ( (_BYTE)v114 )
  {
    KiResumeForReboot = 1;
    KiSendThawExecution(0);
    KiBugcheckUnloadDebugSymbols();
    guard_dispatch_icall_no_overrides(0LL);
    if ( PoPowerDownActionInProgress && !PoPowerResetActionInProgress
      || (unsigned __int8)PoModernStandbyActionInProgress | HIBYTE(v117)
      || (v107 = 3, !v90) )
    {
      v107 = 1;
    }
    HalReturnToFirmware(v107);
  }
  KiBugCheckDebugBreak(4u);
}
