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
  const CHAR *v8; // r12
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
  __int64 v57; // rsi
  bool v58; // di
  bool v59; // r12
  unsigned __int64 v60; // rax
  _QWORD *v61; // rax
  __int64 v62; // rcx
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rax
  _QWORD *UnloadedDriver; // rax
  struct _KTHREAD *v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  int v70; // r9d
  __int64 v71; // rcx
  bool v72; // zf
  char v73; // di
  struct _KTHREAD *v74; // r14
  unsigned __int8 v75; // si
  unsigned int v76; // r8d
  unsigned __int16 v77; // cx
  char v78; // r12
  unsigned __int8 v79; // cl
  __int64 v80; // rdx
  __int64 v81; // r8
  char v82; // cl
  char v83; // si
  char v84; // al
  char v85; // cl
  __int64 v86; // rbx
  _CONTEXT *v87; // rax
  _OWORD *v88; // rcx
  __int128 v89; // xmm1
  __int128 v90; // xmm0
  unsigned int v91; // ecx
  _XSAVE_AREA_HEADER *v92; // rax
  _XSAVE_APX_F_FORMAT *v93; // rax
  __int128 v94; // xmm0
  __int128 v95; // xmm1
  __int128 v96; // xmm0
  _KERNEL_CET_CONTEXT *v97; // rax
  char v98; // bl
  __int64 v99; // rcx
  int v100; // ecx
  __int64 v101; // rcx
  __int16 v102; // [rsp+58h] [rbp-B0h]
  char v103; // [rsp+5Ah] [rbp-AEh]
  char v104; // [rsp+5Bh] [rbp-ADh]
  _WORD v105[2]; // [rsp+5Ch] [rbp-ACh] BYREF
  PCSTR v106; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v107; // [rsp+68h] [rbp-A0h]
  __int64 v108; // [rsp+70h] [rbp-98h]
  char v109; // [rsp+78h] [rbp-90h]
  __int16 v110; // [rsp+79h] [rbp-8Fh]
  unsigned int v111; // [rsp+80h] [rbp-88h] BYREF
  unsigned int ContextFlags; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v113; // [rsp+90h] [rbp-78h] BYREF
  int v114; // [rsp+98h] [rbp-70h]
  __int64 v115; // [rsp+A0h] [rbp-68h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp-60h]
  char *v117; // [rsp+B0h] [rbp-58h] BYREF
  __int64 (__fastcall *v118)(unsigned int); // [rsp+B8h] [rbp-50h]
  PCSTR Format; // [rsp+C0h] [rbp-48h]
  __int128 v120; // [rsp+C8h] [rbp-40h]
  __int128 v121; // [rsp+D8h] [rbp-30h]
  __int128 v122; // [rsp+E8h] [rbp-20h]
  __int128 v123; // [rsp+F8h] [rbp-10h]
  __int64 v124; // [rsp+118h] [rbp+10h]
  _OWORD v125[4]; // [rsp+120h] [rbp+18h] BYREF
  _OWORD v126[8]; // [rsp+168h] [rbp+60h] BYREF
  struct _KAFFINITY_EX v127; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v128[48]; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v129; // [rsp+328h] [rbp+220h]
  char pszDest[296]; // [rsp+7C8h] [rbp+6C0h] BYREF

  v6 = (const CHAR *)a5;
  v7 = a3;
  v8 = a2;
  v9 = a4;
  *(_QWORD *)&v120 = a3;
  Format = a2;
  v111 = a1;
  v108 = a6;
  *(_QWORD *)&v121 = a4;
  memset_0(&v127, 0, sizeof(v127));
  memset_0(v125, 0, sizeof(v125));
  memset_0(v126, 0, sizeof(v126));
  v124 = 0LL;
  pszDest[0] = 0;
  v10 = 0LL;
  v11 = 1;
  CurrentThread = KeGetCurrentThread();
  v118 = KiBugCheckProgress;
  LOBYTE(v107) = IopAutoReboot != 0;
  v115 = 0LL;
  v102 = 256;
  *(_QWORD *)&v122 = 0LL;
  v113 = 0LL;
  v105[0] = 1;
  v110 = 0;
  v114 = 0;
  v123 = 0LL;
  if ( !_InterlockedExchange(&KiBugCheckDataInitialized, 1) )
  {
    v12 = v111;
    if ( v111 == -1073741103 )
    {
      v12 = 195LL;
      v111 = 195;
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
      IopWheaSelLogCheckPointEx(0x8000006D, &Guid, 0x10u);
    }
    else
    {
      IopWheaSelLogError(-2147483538, dword_140E0AAE4, 0);
    }
    IoNotifyDumpEx(4, v13, 0LL);
    v11 = 1;
  }
  if ( (HvlpFlags & 2) != 0 )
  {
    HvlNotifyRootCrashdump(4);
    v11 = 1;
  }
  v106 = 0LL;
  v117 = 0LL;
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
    v19 = KeQueryCurrentStackInformation(&ContextFlags, &v117, (unsigned __int64 *)&v106);
    v20 = KiBugCheckActive;
    v21 = (16 * KeGetCurrentPrcb()->Number) | 3;
    do
    {
      if ( (v20 & 3) == 3 )
      {
        v103 = 0;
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
        v30 = v117;
        v31 = 1;
        if ( (unsigned __int64)(v106 - v117) > 0x24000 || (v29 = v106 - v117, v106 != v117) )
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
          v7 = v120;
        }
        IoNotifyDumpEx(7, v27, v31);
        v9 = (const CHAR *)v121;
        v10 = v122;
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
    v103 = 1;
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
  v103 = v18;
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
  LODWORD(v117) = CurrentPrcb->Number;
  KeSaveSupervisorState(ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
  v25 = 0LL;
  if ( qword_140F11170 )
  {
    if ( PopSimulateHiberBugcheck )
    {
      PoPowerDownActionInProgress = 0;
    }
    v26 = v103;
    if ( *(_BYTE *)(qword_140F11170 + 2) )
    {
      v104 = v18;
      if ( v103 )
      {
        v37 = v111;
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
        v26 = v103;
        v25 = 0LL;
        v18 = v104;
      }
      v118 = 0LL;
      v104 = 1;
      v103 = v26;
    }
    else
    {
      v104 = 0;
    }
  }
  else
  {
    v26 = v103;
    v104 = 0;
  }
  Context = CurrentPrcb->Context;
  v39 = v128;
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
    v47 = v125[3];
    v46 = v125[2];
    v45 = v125[1];
    v44 = v125[0];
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
    v121 = *(_OWORD *)&ContextApxFState->R28;
    v120 = *(_OWORD *)&ContextApxFState->R30;
  }
  else
  {
    v53 = v126[4];
    v52 = v126[3];
    v51 = v126[2];
    v50 = v126[1];
    v49 = v126[0];
    v120 = v126[7];
    v121 = v126[6];
    v54 = v126[5];
  }
  ContextKernelCet = CurrentPrcb->ContextKernelCet;
  v122 = v54;
  if ( ContextKernelCet )
  {
    v56 = *(_QWORD *)&ContextKernelCet->SegCs;
    v123 = *(_OWORD *)&ContextKernelCet->Ssp;
  }
  else
  {
    v56 = v124;
  }
  v129 = 1048591;
  if ( !v26 )
  {
    v73 = v104;
    v75 = v110;
    v74 = CurrentThread;
    v78 = 1;
    goto LABEL_199;
  }
  v109 = 0;
  Format = 0LL;
  v106 = 0LL;
  if ( ViVerifierEnabled )
  {
    VfNotifyVerifierOfEvent(2);
  }
  if ( v111 == 229 )
  {
    KiScanBugCheckCallbackList();
    guard_dispatch_icall_no_overrides(0LL);
    HalReturnToFirmware(3);
  }
  if ( v111 > 0xD1 )
  {
    switch ( v111 )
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
        v6 = v106;
        v59 = 1;
        v57 = v108;
        LOBYTE(v102) = 1;
        goto LABEL_116;
      case 0xFCu:
LABEL_153:
        v57 = v108;
        if ( !v108 )
        {
          if ( !v9 || ((unsigned __int8)v9 & 3) != 0 )
          {
            goto LABEL_94;
          }
          v57 = (__int64)v9;
          v108 = (__int64)v9;
        }
        v6 = v106;
        v58 = 1;
        v59 = 0;
        if ( v111 != 142 )
        {
          v10 = *(_QWORD *)(v57 + 360);
          v113 = v10;
        }
        goto LABEL_97;
    }
    if ( v111 != 313 )
    {
      switch ( v111 )
      {
        case 0x13Du:
          v114 = 8;
          goto LABEL_93;
        case 0x14Fu:
          if ( v7 < 0x100 && a5 )
          {
            v66 = CurrentThread;
            if ( *(_QWORD *)(a5 + 8) )
            {
              v66 = *(struct _KTHREAD **)(a5 + 8);
            }
            CurrentThread = v66;
          }
          v6 = v106;
          v57 = v108;
          v58 = 1;
          v59 = (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0;
          LOBYTE(v102) = v59;
          goto LABEL_97;
        case 0x1C8u:
          HIBYTE(v110) = 1;
          goto LABEL_93;
      }
LABEL_138:
      v57 = v108;
      if ( v108 )
      {
        v10 = *(_QWORD *)(v108 + 360);
        v113 = v10;
      }
      goto LABEL_94;
    }
    v58 = 1;
    if ( v108 )
    {
      v57 = v108;
      v10 = *(_QWORD *)(v108 + 360);
      v113 = v10;
      goto LABEL_95;
    }
    v10 = v7;
    if ( v8 == (const CHAR *)10 )
    {
      v10 = a5;
    }
    v113 = v10;
LABEL_103:
    v57 = v108;
    goto LABEL_95;
  }
  switch ( v111 )
  {
    case 0xD1u:
    case 0xAu:
      v10 = a5;
      v113 = a5;
      if ( a5 < ExPoolCodeStart || a5 >= ExPoolCodeEnd )
      {
        v63 = KiPcToFileHeader(a5, &v115, 0, (_BYTE *)v105 + 1);
        if ( HIBYTE(v105[0]) != 1 )
        {
          v57 = v108;
          v58 = 1;
          v59 = 0;
          KiBugCheckData[0] = 209LL;
          if ( v63 )
          {
            KiBugCheckDriverOffset = a5 - v63;
            *(_QWORD *)&KiBugCheckDriver = v115 + 88;
          }
          v6 = v106;
          goto LABEL_97;
        }
        KiBugCheckDriverOffset = a5 - v63;
        *(_QWORD *)&KiBugCheckDriver = v115 + 88;
        v64 = KiPcToFileHeader((unsigned __int64)v8, &v115, 1, (_BYTE *)v105 + 1);
        if ( !v64 )
        {
          UnloadedDriver = MmLocateUnloadedDriver((unsigned __int64)v8);
          v6 = v106;
          v57 = v108;
          v58 = 1;
          if ( UnloadedDriver )
          {
            KiBugCheckDriverOffset = (_DWORD)v8 - *((_DWORD *)UnloadedDriver + 4);
            *(_QWORD *)&KiBugCheckDriver = UnloadedDriver;
            KiBugCheckData[0] = 212LL;
          }
          goto LABEL_96;
        }
        KiBugCheckData[0] = 211LL;
        KiBugCheckDriverOffset = (_DWORD)v8 - v64;
        *(_QWORD *)&KiBugCheckDriver = v115 + 88;
      }
      else
      {
        KiBugCheckData[0] = 197LL;
      }
      goto LABEL_93;
    case 0x3Bu:
      v10 = a5;
      v113 = a5;
      goto LABEL_93;
    case 0x4Cu:
      v62 = 0LL;
      KiBugCheckData[0] = (unsigned int)v8;
      LOBYTE(v102) = 1;
      v109 = 1;
      Format = v9;
      do
      {
        KiBugCheckData[v62 + 1] = *(_QWORD *)(v7 + 8 * v62);
        ++v62;
      }
      while ( v62 != 4 );
      v57 = v108;
LABEL_115:
      v59 = 1;
LABEL_116:
      v58 = 1;
      goto LABEL_97;
    case 0x50u:
      v57 = v108;
      if ( !v108 )
      {
        v60 = 0LL;
        if ( !v9 || ((unsigned __int8)v9 & 3) != 0 )
        {
LABEL_109:
          if ( !v60 )
          {
            v61 = MmLocateUnloadedDriver((unsigned __int64)v8);
            v6 = v106;
            v58 = 1;
            if ( v61 )
            {
              KiBugCheckDriverOffset = (_DWORD)v8 - *((_DWORD *)v61 + 4);
              *(_QWORD *)&KiBugCheckDriver = v61;
              KiBugCheckData[0] = 206LL;
            }
            goto LABEL_96;
          }
          goto LABEL_94;
        }
        v57 = (__int64)v9;
        v108 = (__int64)v9;
      }
      v113 = *(_QWORD *)(v57 + 360);
      v10 = v113;
      *((_QWORD *)&xmmword_140F28250 + 1) = v113;
      v60 = KiPcToFileHeader(v113, &v115, 0, (_BYTE *)v105 + 1);
      goto LABEL_109;
    case 0x7Bu:
      LOBYTE(v105[0]) = !((unsigned __int8)v9 & 1);
      v58 = ((unsigned __int8)v9 & 2) == 0;
      HIBYTE(v102) = v58;
      goto LABEL_103;
    case 0x8Eu:
      goto LABEL_153;
    case 0xA0u:
      if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        goto LABEL_93;
      }
      v6 = v106;
      v57 = v108;
      if ( (unsigned __int64)(v8 - 240) > 1 )
      {
        v58 = 1;
        goto LABEL_96;
      }
      LOBYTE(v102) = 1;
      goto LABEL_115;
    case 0xBEu:
      goto LABEL_153;
  }
  if ( v111 != 203 )
  {
    goto LABEL_138;
  }
  v10 = (unsigned __int64)v8;
  v113 = (unsigned __int64)v8;
LABEL_93:
  v57 = v108;
LABEL_94:
  v58 = 1;
LABEL_95:
  v6 = v106;
LABEL_96:
  v59 = 0;
LABEL_97:
  if ( *(_QWORD *)&KiBugCheckDriver )
  {
    KiBugCheckUnicodeToAnsi(*(unsigned __int16 **)&KiBugCheckDriver, pszDest);
  }
  else if ( v10 )
  {
    KiDumpParameterImages(pszDest, (__int64)&v113, 1u, 1);
  }
  if ( !WheapHighIrqlLogSelHandler )
  {
    WheapSelLogSetNtSchedulerAvailabilityNoLock();
    if ( (int)EnterWheaIpmiContextNoLock() >= 0 )
    {
      IpmiLibAddSelBugcheckRecord(v68, v67, v69, v70);
    }
  }
  v71 = KiBugCheckData[0];
  v72 = !v58;
  v73 = v104;
  BugCheckProgressEfiSafeToCall = LODWORD(KiBugCheckData[0]) != 265;
  if ( !v72 )
  {
    KiCollectTriageDumpDataBlocks(KiBugCheckData[0], v104);
  }
  v74 = CurrentThread;
  if ( (_BYTE)v107 && (PartialDumpControl & 4) != 0 )
  {
    *((_QWORD *)&KiCrashDumpContext + 1) = CurrentThread;
    *(_QWORD *)&KiCrashDumpContext = v128;
    qword_140F4C290 = (__int64)v118;
    qword_140F4C298 = v57;
    byte_140F4C2A0 = v59;
    byte_140F4C2A1 = v104;
    KiAttemptBugcheckRecovery();
  }
  v75 = 1;
  KiBugcheckOwnerKeepsOthersFrozen = 1;
  guard_dispatch_icall_no_overrides(v71);
  HvlEnlightenments &= 0x2000u;
  IoSaveBugCheckProgress(96);
  v76 = 0;
  v77 = 0;
  if ( (_WORD)KiNmiInProgress )
  {
    while ( !qword_140E0AB98[v77] )
    {
      if ( ++v77 >= (unsigned __int16)KiNmiInProgress )
      {
        goto LABEL_180;
      }
    }
    v76 = 1;
  }
LABEL_180:
  guard_dispatch_icall_no_overrides(v76);
  KiFilterBugCheckInfo(&v111, (__int64)KiBugCheckData);
  v78 = HIBYTE(v102);
  if ( CrashdmpDumpBlock && HIBYTE(v102) )
  {
    v75 = v110;
  }
  HvlLogGuestCrashInformation(
    KiBugCheckData[0],
    qword_140F28248,
    xmmword_140F28250,
    *((unsigned __int64 *)&xmmword_140F28250 + 1),
    qword_140F28260,
    v75);
  if ( !KdPitchDebugger )
  {
    qword_140E01098 = (__int64)v128;
  }
  if ( KiBugCheckShouldEnterPostBugCheckDebugger(v111, 0LL) )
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
      if ( v109 )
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
  v26 = v103;
LABEL_199:
  _disable();
  v79 = KeGetCurrentIrql();
  if ( v79 != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v79, 15);
  }
  if ( v26 )
  {
    if ( v18 == 1 )
    {
LABEL_207:
      if ( (unsigned int)KeNumberProcessors_0 > 1 && !KiHypervisorInitiatedCrashDump )
      {
        KiSetDebuggerOwner(CurrentPrcb);
        *(_QWORD *)&v127.Count = 2097153LL;
        memset_0(&v127.8, 0, sizeof(v127.8));
        RtlpCopyAffinityEx(&v127, v127.Size, &KeActiveProcessors);
        KeRemoveProcessorAffinityEx(&v127.Count, CurrentPrcb->Number);
        KiSendFreeze(&v127, 0);
        KeStallExecutionProcessor(0xF4240u);
      }
      IoSaveInitialBugCheckProgress(KiBugCheckData[0], qword_140F28248);
      IoSaveBugCheckProgress(1);
      KiBugCheckProgressCpusFrozen(v75);
      PoSetProcessorQosForBugcheck(CurrentPrcb, v80, v81);
      if ( v73 )
      {
        v83 = v105[0];
      }
      else
      {
        v82 = v114;
        if ( v75 )
        {
          v82 = v114 | 4;
        }
        v83 = v105[0];
        v84 = v82 | 2;
        if ( (_BYTE)v107 )
        {
          v84 = v82;
        }
        v85 = v84 | 1;
        if ( LOBYTE(v105[0]) )
        {
          v85 = v84;
        }
        KiDisplayBlueScreen(v85);
      }
      HvlPrepareForRootCrashdump(1u);
      if ( v73 )
      {
        v86 = 9LL;
      }
      else
      {
        IoSaveBugCheckProgress(2);
        KiInvokeBugCheckEntryCallbacks(1u, 0LL, 0);
        v86 = 9LL;
        KiInvokeBugCheckEntryCallbacks(9u, 0LL, 0);
        IoSaveBugCheckProgress(5);
        KiInvokeBugCheckAddTriageDumpDataCallbacks();
      }
      if ( !(_BYTE)KdDebuggerEnabled && !KdPitchDebugger )
      {
        KdEnableDebuggerWithLock(0);
      }
      v87 = CurrentPrcb->Context;
      v88 = v128;
      do
      {
        *(_OWORD *)&v87->P1Home = *v88;
        *(_OWORD *)&v87->P3Home = v88[1];
        *(_OWORD *)&v87->P5Home = v88[2];
        *(_OWORD *)&v87->ContextFlags = v88[3];
        *(_OWORD *)&v87->SegGs = v88[4];
        *(_OWORD *)&v87->Dr1 = v88[5];
        *(_OWORD *)&v87->Dr3 = v88[6];
        v89 = v88[7];
        v88 += 8;
        *(_OWORD *)&v87->Dr7 = v89;
        v87 = (_CONTEXT *)((char *)v87 + 128);
        --v86;
      }
      while ( v86 );
      *(_OWORD *)&v87->P1Home = *v88;
      *(_OWORD *)&v87->P3Home = v88[1];
      *(_OWORD *)&v87->P5Home = v88[2];
      *(_OWORD *)&v87->ContextFlags = v88[3];
      v90 = v88[4];
      v91 = ContextFlags;
      *(_OWORD *)&v87->SegGs = v90;
      CurrentPrcb->Context->ContextFlags = v91;
      v92 = CurrentPrcb->ContextXStateHeader;
      if ( v92 )
      {
        *(_OWORD *)&v92->Mask = v44;
        *(_OWORD *)v92->Reserved2 = v45;
        *(_OWORD *)&v92->Reserved2[2] = v46;
        *(_OWORD *)&v92->Reserved2[4] = v47;
      }
      v93 = CurrentPrcb->ContextApxFState;
      if ( v93 )
      {
        v94 = v122;
        v95 = v121;
        *(_OWORD *)&v93->R16 = v49;
        *(_OWORD *)&v93->R18 = v50;
        *(_OWORD *)&v93->R20 = v51;
        *(_OWORD *)&v93->R22 = v52;
        *(_OWORD *)&v93->R24 = v53;
        *(_OWORD *)&v93->R26 = v94;
        v96 = v120;
        *(_OWORD *)&v93->R28 = v95;
        *(_OWORD *)&v93->R30 = v96;
      }
      v97 = CurrentPrcb->ContextKernelCet;
      if ( v97 )
      {
        *(_OWORD *)&v97->Ssp = v123;
        *(_QWORD *)&v97->SegCs = v56;
      }
      if ( v78 )
      {
        KdDecodeDataBlock();
        qword_140F4C290 = (__int64)v118;
        qword_140F4C298 = v108;
        byte_140F4C2A0 = v102;
        *(_QWORD *)&KiCrashDumpContext = v128;
        *((_QWORD *)&KiCrashDumpContext + 1) = v74;
        byte_140F4C2A1 = v73;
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
  v98 = KiBugCheckActive;
  if ( (_DWORD)v117 != (unsigned int)KiBugCheckActive >> 4 )
  {
    KiYieldWaitForDebugger();
  }
  if ( KiBugCheckActive & 8 | (unsigned __int8)KiHypervisorInitiatedCrashDump )
  {
    IoEscalateBugCheck(16);
    while ( 1 )
    {
      guard_dispatch_icall_no_overrides(v101);
    }
  }
  IoSetBugCheckProgressFlag(0x20000);
  _InterlockedAdd(&KiBugCheckActive, 4u);
  if ( (v98 & 0xC) != 0 )
  {
    IoEscalateBugCheck(8);
    KiBugCheckDebugBreak(4u);
  }
  else
  {
    *((_QWORD *)&KiCrashDumpContext + 1) = v74;
    *(_QWORD *)&KiCrashDumpContext = v128;
    qword_140F4C290 = (__int64)v118;
    qword_140F4C298 = v108;
    byte_140F4C2A0 = v102;
    byte_140F4C2A1 = v73;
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
  v83 = v105[0];
LABEL_242:
  HvlResumeFromRootCrashdump(0);
  IoSaveBugCheckProgress(99);
  if ( !v73 )
  {
    KiScanBugCheckCallbackList();
  }
  guard_dispatch_icall_no_overrides(v99);
  IoSaveBugCheckProgress(4);
  IoEscalateBugCheck(32);
  if ( (_BYTE)v107 )
  {
    KiResumeForReboot = 1;
    KiSendThawExecution(0);
    KiBugcheckUnloadDebugSymbols();
    guard_dispatch_icall_no_overrides(0LL);
    if ( PoPowerDownActionInProgress && !PoPowerResetActionInProgress
      || (unsigned __int8)PoModernStandbyActionInProgress | HIBYTE(v110)
      || (v100 = 3, !v83) )
    {
      v100 = 1;
    }
    HalReturnToFirmware(v100);
  }
  KiBugCheckDebugBreak(4u);
}
