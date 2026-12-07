/*
 * XREFs of NtSetSystemInformation
 * Callers:
 *     DifNtSetSystemInformationWrapper
 *     WmipRegisterFirmwareProviders
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgkSetBootGraphicsInformation
 *     CmReconcileAndValidateAllHives
 *     CmSetRegistryQuotaInformation
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     DbgkRegisterErrorPort
 *     EtwSetPerformanceTraceInformation
 *     ExAcquireTimeRefreshLockExclusive
 *     ExAllocatePool2
 *     ExCpuSetResourceManagerAccessCheck
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpInitializeSessionDriver
 *     ExPoolSetLimit
 *     ExpQueryElamCertInfo
 *     ExpRegisterFirmwareTableInformationHandler
 *     ExpSetBootLoaderMetadata
 *     ExpSetProcessorMicrocodeUpdateInformation
 *     ExpSetSoftRebootFlags
 *     ExpSetTimeZoneInformation
 *     ExpUpdateComPlusPackage
 *     ExpUpdateTimerConfiguration
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseTimeRefreshLockExclusive
 *     ExSetLeapSecondEnabled
 *     HvlQuerySetBootPagesInfo
 *     IoConfigureCrashDump
 *     IoProvisionCrashDumpKey
 *     KdUpdateTimeSlipEvent
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEntropySystem
 *     KeIntSteerAssignCpuSetForGsiv
 *     KeLeaveCriticalRegion
 *     KeModifySystemAllowedCpuSets
 *     KeProcessorProfileControlArea
 *     KeQueryActiveProcessorCountEx
 *     KeSetActualBasePriorityThread
 *     KeSetTagCpuSets
 *     KeSynchronizeWithDynamicProcessors
 *     KeUpdateDpcWatchdogConfiguration
 *     memcmp
 *     memmove
 *     memset_0
 *     MiCombineIdenticalPages
 *     MiGetThreadPartition
 *     MmAdjustWorkingSetSizeEx
 *     MmCreateMirror
 *     MmIssueMemoryListCommand
 *     MmLoadSystemImage
 *     MmScrubMemory
 *     MmUnloadSystemImage
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObSetRefTraceInformation
 *     ObSetRefTraceInformationEx
 *     PfSetSuperfetchInformation
 *     PfSnSetPrefetcherInformation
 *     PnpIommuBlockUnblockDevice
 *     ProbeForRead
 *     PsCanonicalizeSystemDllBackingFile
 *     PsChangeQuantumTable
 *     PsGetCurrentServerSiloGlobals
 *     PsGetSessionIdEx
 *     PsInvokeWin32Callout
 *     PsIsCurrentThreadInServerSilo
 *     PsLookupProcessThreadByCid
 *     PsSetCpuQuotaInformation
 *     PsSetExeModerationState
 *     RtlCheckTokenMembership
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     SeSinglePrivilegeCheck
 *     SmSetStoreInformation
 *     sub_14090B920
 *     VfAddVerifierEntry
 *     VfFaultsSetParameters
 *     VfFreeCapturedUnicodeString
 *     VfProbeAndCaptureUnicodeString
 *     VfProbeAndCaptureUnicodeStringBuffer
 *     VfPtGenerateTraceInformation
 *     VfRemoveVerifierEntry
 *     VfSetVerifierInformation
 *     VfSetVerifierInformationEx
 *     VfVolatileApplyDifVerification
 *     VfVolatileClearDifRuleClass
 *     VfVolatileRemoveDifVerification
 *     VfVolatileSetDifRuleClass
 *     VslProvisionDumpEncryption
 *     VslRelaxQuotas
 *     WheaCrashDumpInitializationComplete
 *     ZwLoadDriver
 *     ZwSetSystemInformation
 *     ZwUnloadDriver
 */

NTSTATUS NtSetSystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength)
{
  SIZE_T v3; // r12
  PVOID v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  char PreviousMode; // r15
  ULONG v10; // r8d
  char v11; // r13
  __int64 v12; // rdx
  NTSTATUS updated; // ebx
  unsigned int v14; // r9d
  ULONG ActiveProcessorCount; // eax
  __int64 v16; // rdx
  char v17; // al
  __int64 v18; // rax
  char v19; // al
  unsigned __int32 v20; // eax
  __int32 v21; // esi
  __int32 v22; // esi
  __int32 v23; // esi
  __int32 v24; // esi
  __int32 v25; // esi
  NTSTATUS result; // eax
  char v27; // si
  __int128 v28; // xmm0
  PIMAGE_NT_HEADERS v29; // rax
  __int64 v31; // r8
  struct _KLOCK_ENTRIES *v32; // r9
  __int32 v33; // ecx
  __int32 v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // r8
  struct _KLOCK_ENTRIES *v37; // r9
  unsigned __int32 v38; // eax
  void *v39; // rcx
  __int32 v40; // esi
  NTSTATUS v41; // eax
  __int32 v42; // esi
  char v43; // si
  int v44; // eax
  PVOID v45; // r15
  PIMAGE_NT_HEADERS v46; // rax
  char *v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // ebx
  PVOID v51; // rsi
  void *v52; // rcx
  __int32 v53; // esi
  __int32 v54; // esi
  __int32 v55; // esi
  __int32 v56; // esi
  _KPROCESS *v57; // rcx
  __int16 v58; // ax
  int v59; // ebx
  __int32 v60; // esi
  __int32 v61; // esi
  __int32 v62; // esi
  __int32 v63; // esi
  __m256i *p_Destination; // rcx
  __int32 v65; // esi
  __int32 v66; // esi
  __int32 v67; // esi
  __int32 v68; // esi
  __int32 v69; // esi
  __int32 v70; // esi
  __int32 v71; // esi
  __int32 v72; // eax
  struct _KLOCK_ENTRIES *v73; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v75; // rax
  void *v76; // rdx
  AutoBoost *v77; // rbx
  __int64 v79; // r9
  __int64 ThreadPartition; // rax
  __int64 v81; // r10
  ULONG_PTR v82; // rdx
  int v83; // r8d
  ULONG_PTR v84; // r9
  void *v85; // rcx
  ULONG_PTR v86; // rax
  _QWORD *v87; // rcx
  __int32 v88; // esi
  __int32 v89; // esi
  __int32 v90; // esi
  __int32 v91; // esi
  int v92; // r12d
  int v93; // eax
  char UCharFromUser; // bl
  __int64 v95; // r8
  struct _KLOCK_ENTRIES *v96; // r9
  PVOID Pool2; // rax
  void *v98; // rbx
  char *CurrentServerSiloGlobals; // r8
  unsigned int v100; // r12d
  __int64 v101; // rsi
  __int64 v102; // r8
  unsigned int v103; // r12d
  int v104; // r9d
  void *v105; // rax
  LUID v106; // rdi
  _KPROCESS *Process; // rbx
  bool v108; // zf
  ULONG v109; // edx
  __int64 v110; // rcx
  unsigned int v111; // r12d
  unsigned __int64 ULong64FromUser; // rsi
  char *v113; // rdx
  __int32 v114; // esi
  __int32 v115; // esi
  __int32 v116; // esi
  __int32 v117; // esi
  __int32 v118; // esi
  struct _KLOCK_ENTRIES *v119; // r9
  __int32 ULongFromUser; // eax
  unsigned __int8 Object; // [rsp+20h] [rbp-338h]
  BOOLEAN IsMember; // [rsp+30h] [rbp-328h] BYREF
  bool v123[15]; // [rsp+31h] [rbp-327h] BYREF
  PVOID v124[2]; // [rsp+40h] [rbp-318h] BYREF
  LUID PrivilegeValue[2]; // [rsp+50h] [rbp-308h] BYREF
  void *Buf1[2]; // [rsp+60h] [rbp-2F8h] BYREF
  char v127; // [rsp+70h] [rbp-2E8h]
  unsigned int v128; // [rsp+74h] [rbp-2E4h] BYREF
  PVOID BaseOfImage; // [rsp+78h] [rbp-2E0h] BYREF
  int v130; // [rsp+80h] [rbp-2D8h]
  unsigned __int64 v131[17]; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 Source[2]; // [rsp+110h] [rbp-248h] BYREF
  __int64 v133; // [rsp+120h] [rbp-238h] BYREF
  UNICODE_STRING DriverServiceName; // [rsp+128h] [rbp-230h] BYREF
  int v135; // [rsp+138h] [rbp-220h]
  __int32 v136; // [rsp+140h] [rbp-218h]
  __int32 v137; // [rsp+144h] [rbp-214h]
  unsigned __int32 v138; // [rsp+148h] [rbp-210h]
  ULONG_PTR v139; // [rsp+178h] [rbp-1E0h]
  int v140; // [rsp+1B8h] [rbp-1A0h]
  __int128 v141; // [rsp+1C0h] [rbp-198h] BYREF
  _KPROCESS *v142; // [rsp+1D0h] [rbp-188h]
  void *v143; // [rsp+1F0h] [rbp-168h]
  __int64 v144; // [rsp+1F8h] [rbp-160h]
  void *v145; // [rsp+200h] [rbp-158h]
  __m256i Destination; // [rsp+210h] [rbp-148h] BYREF
  __int128 v147; // [rsp+230h] [rbp-128h]
  __int128 v148; // [rsp+240h] [rbp-118h]
  __int64 v149; // [rsp+250h] [rbp-108h]

  v3 = SystemInformationLength;
  v6 = 0LL;
  v123[0] = 0;
  *(_OWORD *)Buf1 = 0LL;
  BaseOfImage = 0LL;
  Source[0] = 0LL;
  v133 = 0LL;
  v124[0] = 0LL;
  memset_0(&Destination, 0, 0x100uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( SystemInformationClass == SystemErrorPortInformation )
    {
      v10 = 2;
      v11 = 1;
LABEL_9:
      ProbeForRead(SystemInformation, v3, v10);
      v12 = 2LL;
      goto LABEL_11;
    }
    if ( SystemInformationClass == SystemSoftRebootInformation )
    {
      v11 = 1;
      if ( (_DWORD)v3 == 1 )
      {
        v10 = 1;
        goto LABEL_9;
      }
    }
    else
    {
      v11 = 1;
    }
    v10 = 4;
    goto LABEL_9;
  }
  v12 = 2LL;
  v11 = 1;
LABEL_11:
  IsMember = PreviousMode;
  updated = 0;
  if ( SystemInformationClass > SystemBootGraphicsInformation )
  {
    if ( SystemInformationClass > SystemWorkloadAllowedCpuSetsInformation )
    {
      if ( SystemInformationClass > SystemDifPoolTrackingInformation )
      {
        if ( SystemInformationClass <= SystemResourceDeadlockTimeout )
        {
          if ( SystemInformationClass != SystemResourceDeadlockTimeout )
          {
            switch ( SystemInformationClass )
            {
              case SystemDpcWatchdogInformation:
              case SystemDpcWatchdogInformation2:
                IsMember = 0;
                if ( RtlCheckTokenMembership(0LL, SeAliasAdminsSid, &IsMember) < 0 || !IsMember )
                {
                  return STATUS_PRIVILEGE_NOT_HELD;
                }
                return KeUpdateDpcWatchdogConfiguration(
                         SystemInformation,
                         (unsigned int)v3,
                         SystemInformationClass,
                         v119);
              case SystemIommuStateInformation:
                return PnpIommuBlockUnblockDevice((__int64)SystemInformation, v3);
              case SystemHypervisorBootPagesInformation:
                return HvlQuerySetBootPagesInfo(SystemInformation, v3, PreviousMode, 0LL, 0LL);
            }
            if ( SystemInformationClass != SystemTrustedAppsRuntimeInformation )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            return STATUS_NOT_SUPPORTED;
          }
          if ( (_DWORD)v3 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            ExResourceTimeoutCount = (*(_DWORD *)SystemInformation + 3999) / 0xFA0u;
            return updated;
          }
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        if ( SystemInformationClass == SystemBreakOnContextUnwindFailureInformation )
        {
          if ( (_DWORD)v3 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            if ( PreviousMode )
            {
              ULongFromUser = RtlReadULongFromUser((unsigned int *)SystemInformation);
            }
            else
            {
              ULongFromUser = *(_DWORD *)SystemInformation;
            }
            Destination.m256i_i32[0] = ULongFromUser;
            PspBreakOnContextUnwindFailure = ULongFromUser;
            return 0;
          }
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        if ( SystemInformationClass != SystemCodeIntegrityPolicyManagementInformation )
        {
          if ( SystemInformationClass == SystemRefTraceInformationEx )
          {
            return ObSetRefTraceInformationEx(SystemInformation, v3);
          }
          if ( SystemInformationClass != SystemCanonicalizeSystemDlls )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( (_DWORD)v3 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            if ( *(struct _LIST_ENTRY **)&KeGetCurrentThread()->ApcState.Process[1].StackCount.Value != PsInitialSystemProcess[1].Header.WaitListHead.Flink )
            {
              return STATUS_ACCESS_DENIED;
            }
            return PsCanonicalizeSystemDllBackingFile();
          }
          return updated;
        }
        goto LABEL_485;
      }
      if ( SystemInformationClass == SystemDifPoolTrackingInformation )
      {
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        return VfPtGenerateTraceInformation((_DWORD)v3 == 0);
      }
      if ( SystemInformationClass <= SystemDifClearRuleClassInformation )
      {
        if ( SystemInformationClass == SystemDifClearRuleClassInformation )
        {
          if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          return VfVolatileClearDifRuleClass();
        }
        v114 = SystemInformationClass - 206;
        if ( !v114 )
        {
          if ( (_DWORD)v3 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          if ( PsIsCurrentThreadInServerSilo() )
          {
            return STATUS_ACCESS_DENIED;
          }
          Destination.m256i_i64[0] = *(_QWORD *)SystemInformation;
          v123[0] = Destination.m256i_i8[0] != 0;
          result = ExSetLeapSecondEnabled(Destination.m256i_i8[0] != 0);
          updated = result;
          if ( result >= 0 )
          {
            *(_BYTE *)ExLeapSecondData = v123[0];
            return updated;
          }
          return result;
        }
        v115 = v114 - 1;
        if ( v115 )
        {
          v116 = v115 - 3;
          if ( !v116 )
          {
            return CmUpdateFeatureConfiguration(SystemInformation, (unsigned int)v3, PreviousMode);
          }
          v117 = v116 - 2;
          if ( !v117 )
          {
            return CmUpdateFeatureUsageSubscription(SystemInformation, (unsigned int)v3, PreviousMode);
          }
          if ( v117 != 5 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          return VfVolatileSetDifRuleClass(SystemInformation, (unsigned int)v3);
        }
        if ( (_DWORD)v3 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_ACCESS_DENIED;
        }
        v130 = 0;
        if ( (*(_DWORD *)SystemInformation & 0x2018) == 0 )
        {
          NtGlobalFlag2 = NtGlobalFlag2 & 0x2018 | *(_DWORD *)SystemInformation;
          *(_DWORD *)SystemInformation = NtGlobalFlag2;
          return updated;
        }
        return STATUS_INVALID_PARAMETER;
      }
      switch ( SystemInformationClass )
      {
        case SystemDifApplyPluginVerificationOnDriver:
        case SystemDifRemovePluginVerificationOnDriver:
          if ( (_DWORD)v3 != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            result = VfProbeAndCaptureUnicodeString((unsigned __int16 *)Buf1, (unsigned int *)SystemInformation, 1);
            if ( result < 0 )
            {
              return result;
            }
            if ( !LOWORD(Buf1[0]) )
            {
              return STATUS_INVALID_PARAMETER_1;
            }
            SystemInformation = Buf1;
          }
          v118 = SystemInformationClass - 219;
          if ( !v118 )
          {
            v41 = VfVolatileApplyDifVerification((const void **)SystemInformation);
            goto LABEL_500;
          }
          if ( v118 == 1 )
          {
            v41 = VfVolatileRemoveDifVerification((const UNICODE_STRING *)SystemInformation);
            goto LABEL_500;
          }
          goto LABEL_497;
        case SystemPoolLimitInformation:
          return ExPoolSetLimit(SystemInformation, v3, PreviousMode);
        case SystemCodeIntegrityAddDynamicStore:
LABEL_485:
          if ( qword_140F09B80 )
          {
            return guard_dispatch_icall_no_overrides(
                     (unsigned int)SystemInformationClass,
                     SystemInformation,
                     (unsigned int)v3);
          }
          return STATUS_NOT_SUPPORTED;
      }
      v108 = SystemInformationClass == SystemCodeIntegrityClearDynamicStores;
    }
    else
    {
      if ( SystemInformationClass == SystemWorkloadAllowedCpuSetsInformation )
      {
        if ( (unsigned int)v3 < 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v111 = v3 - 8;
        if ( (v111 & 7) != 0 || v111 > 0x100 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          ULong64FromUser = RtlReadULong64FromUser((__int64)SystemInformation);
        }
        else
        {
          ULong64FromUser = *(_QWORD *)SystemInformation;
        }
        PrivilegeValue[0] = (LUID)ULong64FromUser;
        v113 = (char *)SystemInformation + 8;
        if ( PreviousMode )
        {
          RtlCopyFromUser(&Destination, v113, v111);
        }
        else
        {
          RtlCopyVolatileMemory(&Destination, v113, v111);
        }
        if ( ULong64FromUser >= 2 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        updated = ExCpuSetResourceManagerAccessCheck(PreviousMode);
        if ( updated < 0 )
        {
          return updated;
        }
        v103 = v111 >> 3;
        v104 = ULong64FromUser;
        return KeModifySystemAllowedCpuSets(v103, (__int64)&Destination, v102, v104, Object);
      }
      if ( SystemInformationClass <= SystemHypervisorDetailInformation )
      {
        if ( SystemInformationClass == SystemHypervisorDetailInformation )
        {
          return STATUS_NOT_SUPPORTED;
        }
        if ( SystemInformationClass <= SystemPolicyInformation )
        {
          if ( SystemInformationClass == SystemPolicyInformation )
          {
            if ( (_DWORD)v3 != 32 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            return sub_14090B920(v7, SystemInformation);
          }
          else
          {
            v68 = SystemInformationClass - 127;
            if ( !v68 )
            {
              if ( (_DWORD)v3 != 16 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, PreviousMode) )
              {
                if ( PreviousMode )
                {
                  v86 = RtlReadULong64FromUser((__int64)SystemInformation);
                }
                else
                {
                  v86 = *(_QWORD *)SystemInformation;
                }
                v139 = v86;
                updated = MmScrubMemory(v85, v86, Source);
                LODWORD(v124[0]) = updated;
                v87 = (char *)SystemInformation + 8;
                if ( PreviousMode )
                {
                  RtlWriteULong64ToUser(v87, Source[0]);
                }
                else
                {
                  RtlCopyVolatileMemory(v87, Source, 8uLL);
                }
                return updated;
              }
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            v69 = v68 - 2;
            if ( v69 )
            {
              v70 = v69 - 1;
              if ( !v70 )
              {
                PrivilegeValue[0] = 0LL;
                if ( (((_DWORD)v3 - 16) & 0xFFFFFFE7) != 0 || (_DWORD)v3 == 40 )
                {
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                if ( SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, PreviousMode) )
                {
                  if ( PreviousMode )
                  {
                    RtlCopyFromUser(&Destination, SystemInformation, v3);
                  }
                  else
                  {
                    RtlCopyVolatileMemory(&Destination, SystemInformation, v3);
                  }
                  v79 = 0LL;
                  if ( (_DWORD)v3 == 32 )
                  {
                    v79 = Destination.m256i_i64[3];
                  }
                  ThreadPartition = MiGetThreadPartition(
                                      (__int64)KeGetCurrentThread(),
                                      Destination.m256i_i64[0],
                                      Destination.m256i_u32[4],
                                      v79);
                  updated = MiCombineIdenticalPages(
                              ThreadPartition,
                              v82,
                              v83,
                              v84,
                              *(_BYTE *)(v81 + 562),
                              PrivilegeValue);
                  LODWORD(v124[0]) = updated;
                  if ( PreviousMode )
                  {
                    RtlWriteULong64ToUser((_QWORD *)SystemInformation + 1, *(_QWORD *)PrivilegeValue);
                  }
                  else
                  {
                    *((LUID *)SystemInformation + 1) = PrivilegeValue[0];
                  }
                  return updated;
                }
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              v71 = v70 - 1;
              if ( v71 )
              {
                if ( v71 != 1 )
                {
                  return STATUS_INVALID_INFO_CLASS;
                }
                if ( (_DWORD)v3 != 4 )
                {
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                *(_QWORD *)&DriverServiceName.Length = 7733364LL;
                DriverServiceName.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\condrv";
                if ( PreviousMode )
                {
                  v72 = RtlReadULongFromUser((unsigned int *)SystemInformation);
                  Destination.m256i_i32[0] = v72;
                }
                else
                {
                  RtlCopyVolatileMemory(&Destination, SystemInformation, 4uLL);
                  LOBYTE(v72) = Destination.m256i_i8[0];
                }
                if ( (v72 & 1) != 0 )
                {
                  CurrentThread = KeGetCurrentThread();
                  --CurrentThread->KernelApcDisable;
                  v75 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpConDrvLoadLock, 0LL, 0LL, v73);
                  v77 = v75;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpConDrvLoadLock, 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx(&ExpConDrvLoadLock, v75, (struct _KTHREAD *)&ExpConDrvLoadLock);
                  }
                  if ( v77 )
                  {
                    if ( (KiAbpGlobalState & 1) != 0 )
                    {
                      AutoBoost::KiAbpPostAcquire(v77, v76);
                    }
                    else
                    {
                      *((_BYTE *)v77 + 10) = 1;
                    }
                  }
                  updated = ZwLoadDriver(&DriverServiceName);
                  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpConDrvLoadLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock((volatile signed __int64 *)&ExpConDrvLoadLock);
                  }
                  KeAbPostRelease((ULONG_PTR)&ExpConDrvLoadLock);
                  KeLeaveCriticalRegion();
                  return updated;
                }
                if ( !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
                {
                  return STATUS_PRIVILEGE_NOT_HELD;
                }
                return ZwUnloadDriver(&DriverServiceName);
              }
              else
              {
                if ( PreviousMode )
                {
                  return STATUS_ACCESS_DENIED;
                }
                if ( (_DWORD)v3 != 24 )
                {
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                return KeInitializeEntropySystem(
                         *(_QWORD *)SystemInformation,
                         *((_QWORD *)SystemInformation + 1),
                         *((_QWORD *)SystemInformation + 2));
              }
            }
            else
            {
              return KeProcessorProfileControlArea((__int64)SystemInformation, v3, PreviousMode);
            }
          }
        }
        v88 = SystemInformationClass - 142;
        if ( !v88 )
        {
          if ( (_DWORD)v3 != 72 && (_DWORD)v3 != 48 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          RtlCopyFromUser(&Destination, SystemInformation, v3);
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Destination.m256i_u16[8], 'PSXE');
          v98 = Pool2;
          PrivilegeValue[0] = (LUID)Pool2;
          if ( !Pool2 )
          {
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          RtlCopyFromUser(Pool2, (volatile void *)Destination.m256i_i64[3], Destination.m256i_u16[8]);
          Destination.m256i_i64[3] = (__int64)v98;
          CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
          if ( !_InterlockedCompareExchange(
                  (volatile signed __int32 *)CurrentServerSiloGlobals + 342,
                  Destination.m256i_i32[0],
                  0) )
          {
            *(__m256i *)(CurrentServerSiloGlobals + 1368) = Destination;
            *(_OWORD *)(CurrentServerSiloGlobals + 1400) = v147;
            *(_OWORD *)(CurrentServerSiloGlobals + 1416) = v148;
            *((_QWORD *)CurrentServerSiloGlobals + 179) = v149;
            return 0;
          }
          ExFreePoolWithTag(v98, 'PSXE');
          return 0;
        }
        v89 = v88 - 8;
        if ( !v89 )
        {
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          return ExpSetBootLoaderMetadata(SystemInformation, (unsigned int)v3, v95, v96);
        }
        v90 = v89 - 1;
        if ( !v90 )
        {
          PrivilegeValue[0] = (LUID)19LL;
          if ( !SeSinglePrivilegeCheck((LUID)19LL, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          v92 = v3 - 1;
          if ( v92 )
          {
            if ( v92 != 3 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              v93 = RtlReadULongFromUser((unsigned int *)SystemInformation);
            }
            else
            {
              v93 = *(_DWORD *)SystemInformation;
            }
            v135 = v93;
          }
          else
          {
            if ( PreviousMode )
            {
              UCharFromUser = RtlReadUCharFromUser((__int64)SystemInformation);
            }
            else
            {
              UCharFromUser = *(_BYTE *)SystemInformation;
            }
            v127 = UCharFromUser;
            if ( UCharFromUser && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            v93 = UCharFromUser != 0 ? 1 : 5;
          }
          return ExpSetSoftRebootFlags(v93);
        }
        v91 = v90 - 1;
        if ( v91 )
        {
          if ( v91 != 3 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          return CmReconcileAndValidateAllHives();
        }
        if ( (_DWORD)v3 != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          v143 = (void *)RtlReadULong64FromUser((__int64)SystemInformation);
          return ExpQueryElamCertInfo(v143);
        }
        return STATUS_INVALID_PARAMETER;
      }
      if ( SystemInformationClass <= SystemWin32WerStartCallout )
      {
        if ( SystemInformationClass == SystemWin32WerStartCallout )
        {
          LODWORD(v124[0]) = 0;
          v141 = 0LL;
          v142 = 0LL;
          if ( (_DWORD)v3 != 8 )
          {
            if ( (_DWORD)v3 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            Process = KeGetCurrentThread()->ApcState.Process;
            LODWORD(v124[0]) = PsGetSessionIdEx((__int64)Process);
            if ( LODWORD(v124[0]) == -1 )
            {
              return 0;
            }
            v142 = Process;
            return PsInvokeWin32Callout(32, &v141, 1, (__int64)v124);
          }
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          if ( PreviousMode )
          {
            v105 = (void *)RtlReadULong64FromUser((__int64)SystemInformation);
          }
          else
          {
            v105 = *(void **)SystemInformation;
          }
          v145 = v105;
          PrivilegeValue[0] = 0LL;
          updated = ObReferenceObjectByHandle(
                      v105,
                      0x1000u,
                      (POBJECT_TYPE)PsProcessType,
                      PreviousMode,
                      (PVOID *)PrivilegeValue,
                      0LL);
          if ( updated < 0 )
          {
            return updated;
          }
          v106 = PrivilegeValue[0];
          LODWORD(v124[0]) = PsGetSessionIdEx(*(_QWORD *)PrivilegeValue);
          if ( LODWORD(v124[0]) != -1 )
          {
            v142 = (_KPROCESS *)v106;
            updated = PsInvokeWin32Callout(32, &v141, 1, (__int64)v124);
          }
          v52 = (void *)v106;
          goto LABEL_225;
        }
        if ( SystemInformationClass == SystemVmGenerationCountInformation )
        {
          if ( PreviousMode )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( (_DWORD)v3 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          return KdInitialize(3LL, (__int64)SystemInformation, (__int64)&KdpContext);
        }
        if ( SystemInformationClass != SystemCodeIntegrityPolicyInformation )
        {
          if ( SystemInformationClass != SystemAllowedCpuSetsInformation )
          {
            if ( SystemInformationClass == SystemInterruptCpuSetsInformation )
            {
              if ( (_DWORD)v3 != 16 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( !SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, PreviousMode) )
              {
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              return KeIntSteerAssignCpuSetForGsiv(
                       *(_DWORD *)SystemInformation,
                       *((_WORD *)SystemInformation + 2),
                       *((_QWORD *)SystemInformation + 1));
            }
            if ( SystemInformationClass != SystemCpuSetTagInformation )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            if ( (unsigned int)v3 < 8 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v100 = v3 - 8;
            if ( (v100 & 7) != 0 || v100 > 0x100 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v101 = *(_QWORD *)SystemInformation;
            v144 = *(_QWORD *)SystemInformation;
            memmove(&Destination, (char *)SystemInformation + 8, v100);
            updated = ExCpuSetResourceManagerAccessCheck(PreviousMode);
            if ( updated >= 0 )
            {
              return KeSetTagCpuSets(v100 >> 3, (__int64)&Destination, v101);
            }
            return updated;
          }
          if ( (v3 & 7) != 0 || (unsigned int)v3 > 0x100 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            RtlCopyFromUser(&Destination, SystemInformation, v3);
          }
          else
          {
            RtlCopyVolatileMemory(&Destination, SystemInformation, v3);
          }
          result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
          if ( result < 0 )
          {
            return result;
          }
          v103 = (unsigned int)v3 >> 3;
          v104 = 0;
          return KeModifySystemAllowedCpuSets(v103, (__int64)&Destination, v102, v104, Object);
        }
        goto LABEL_485;
      }
      switch ( SystemInformationClass )
      {
        case SystemActivityModerationExeState:
          if ( (_DWORD)v3 != 24 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          *(_OWORD *)Destination.m256i_i8 = *(_OWORD *)SystemInformation;
          Destination.m256i_i64[2] = *((_QWORD *)SystemInformation + 2);
          result = VfProbeAndCaptureUnicodeStringBuffer((unsigned __int16 *)&Destination, 1);
          if ( result < 0 )
          {
            return result;
          }
          updated = PsSetExeModerationState((__int64)&Destination, Destination.m256i_u32[4], Destination.m256i_u32[5]);
          p_Destination = &Destination;
LABEL_276:
          VfFreeCapturedUnicodeString((__int64)p_Destination);
          return updated;
        case SystemCodeIntegrityUnlockInformation:
          goto LABEL_485;
        case SystemIntegrityQuotaInformation:
          if ( !(_DWORD)v3 )
          {
            if ( PreviousMode && !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return VslRelaxQuotas();
          }
          return STATUS_INVALID_PARAMETER;
        case SystemSecureDumpEncryptionInformation:
          if ( !(_DWORD)v3 )
          {
            if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            updated = VslProvisionDumpEncryption();
            if ( updated < 0 )
            {
              return updated;
            }
            return IoProvisionCrashDumpKey(v110, v109);
          }
          return STATUS_INVALID_PARAMETER;
      }
      v108 = SystemInformationClass == SystemCodeIntegrityVerificationInformation;
    }
    if ( !v108 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    goto LABEL_485;
  }
  if ( SystemInformationClass == SystemBootGraphicsInformation )
  {
    if ( PreviousMode )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    if ( (_DWORD)v3 != 32 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    return BgkSetBootGraphicsInformation(v7, (__int64)SystemInformation);
  }
  if ( SystemInformationClass > SystemWatchdogTimerInformation )
  {
    if ( SystemInformationClass <= SystemTimeZoneInformation )
    {
      if ( SystemInformationClass != SystemTimeZoneInformation )
      {
        if ( SystemInformationClass <= SystemThreadPriorityClientIdInformation )
        {
          if ( SystemInformationClass != SystemThreadPriorityClientIdInformation )
          {
            if ( SystemInformationClass != SystemWow64SharedInformationObsolete )
            {
              if ( SystemInformationClass == SystemRegisterFirmwareTableInformationHandler )
              {
                return ExpRegisterFirmwareTableInformationHandler((__int64)SystemInformation, v3, PreviousMode);
              }
              if ( SystemInformationClass == SystemSuperfetchInformation )
              {
                return PfSetSuperfetchInformation(79LL, SystemInformation, v3, PreviousMode);
              }
              if ( SystemInformationClass != SystemMemoryListInformation )
              {
                if ( SystemInformationClass == SystemFileCacheInformationEx )
                {
LABEL_198:
                  IsMember = 0;
                  if ( (unsigned int)v3 < 0x40 )
                  {
                    return STATUS_INFO_LENGTH_MISMATCH;
                  }
                  if ( SystemInformationClass == SystemFileCacheInformation )
                  {
                    v50 = 0;
                  }
                  else
                  {
                    v140 = *((_DWORD *)SystemInformation + 15);
                    v50 = v140;
                    if ( (v140 & 0xFFFFFFF0) != 0 || (v140 & 0xC) == 0xC || (v140 & 3) == 3 )
                    {
                      return STATUS_INVALID_PARAMETER_2;
                    }
                  }
                  if ( SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
                  {
                    return MmAdjustWorkingSetSizeEx(
                             *((_QWORD *)SystemInformation + 3),
                             *((_QWORD *)SystemInformation + 4),
                             1,
                             1,
                             v50,
                             &IsMember);
                  }
                  return STATUS_ACCESS_DENIED;
                }
                return STATUS_INVALID_INFO_CLASS;
              }
              if ( (unsigned int)v3 < 4 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              v128 = 6;
              if ( PreviousMode )
              {
                RtlCopyFromUser(&v128, SystemInformation, 4uLL);
              }
              else
              {
                RtlCopyVolatileMemory(&v128, SystemInformation, 4uLL);
              }
              return MmIssueMemoryListCommand(v128, PreviousMode, (ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL);
            }
            return STATUS_NOT_IMPLEMENTED;
          }
          if ( (unsigned int)v3 < 0x18 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          if ( PreviousMode )
          {
            *(_OWORD *)Destination.m256i_i8 = *(_OWORD *)SystemInformation;
            Destination.m256i_i64[2] = *((_QWORD *)SystemInformation + 2);
            SystemInformation = &Destination;
          }
          if ( (unsigned int)(*((_DWORD *)SystemInformation + 4) - 1) > 0x1E )
          {
            return STATUS_INVALID_PARAMETER;
          }
          *(_OWORD *)&PrivilegeValue[0].LowPart = *(_OWORD *)SystemInformation;
          updated = PsLookupProcessThreadByCid((__int64)PrivilegeValue, 0LL, (PETHREAD *)v124);
          if ( updated < 0 )
          {
            return updated;
          }
          v51 = v124[0];
          if ( (unsigned __int8)*((_DWORD *)v124[0] + 1) )
          {
            updated = STATUS_THREAD_IS_TERMINATING;
          }
          else
          {
            KeSetActualBasePriorityThread((ULONG_PTR)v124[0], *((_DWORD *)SystemInformation + 4));
            updated = STATUS_PENDING;
          }
          v52 = v51;
LABEL_225:
          ObfDereferenceObject(v52);
          return updated;
        }
        v53 = SystemInformationClass - 86;
        if ( !v53 )
        {
          return ObSetRefTraceInformation(SystemInformation, v3);
        }
        v54 = v53 - 1;
        if ( v54 )
        {
          v55 = v54 - 2;
          if ( v55 )
          {
            v56 = v55 - 2;
            if ( v56 )
            {
              if ( v56 != 1 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
              {
                return STATUS_ACCESS_DENIED;
              }
              if ( (_DWORD)v3 != 40 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              return VfSetVerifierInformationEx((__int64)SystemInformation);
            }
            if ( !PreviousMode )
            {
              if ( (_DWORD)v3 )
              {
                return STATUS_INVALID_PARAMETER_2;
              }
              else
              {
                return HvlHypervisorConnected == 0 ? 0xC0351000 : 0;
              }
            }
            return STATUS_ACCESS_DENIED;
          }
          if ( PreviousMode != 1 )
          {
            return STATUS_NOT_SUPPORTED;
          }
          if ( SeSinglePrivilegeCheck(SeTcbPrivilege, 1) )
          {
            v57 = KeGetCurrentThread()->ApcState.Process;
            if ( !v57[1].ReadyTime )
            {
              return DbgkRegisterErrorPort(SystemInformation, (unsigned int)v3);
            }
            v58 = WORD2(v57[3].PerProcessorCycleTimes);
            if ( v58 != 332 && v58 != 452 )
            {
              v11 = 0;
            }
            if ( !v11 )
            {
              return DbgkRegisterErrorPort(SystemInformation, (unsigned int)v3);
            }
            return STATUS_NOT_SUPPORTED;
          }
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( (_DWORD)v3 != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          Destination.m256i_i64[0] = RtlReadULong64FromUser((__int64)SystemInformation);
        }
        else
        {
          RtlCopyVolatileMemory(&Destination, SystemInformation, 8uLL);
        }
        MmSpecialPoolTag = Destination.m256i_i32[0];
        if ( (Destination.m256i_i8[4] & 1) == 0 )
        {
          MmSpecialPoolCatchOverruns = 0;
          return 0;
        }
        MmSpecialPoolCatchOverruns = 1;
        return updated;
      }
      v59 = 172;
LABEL_256:
      if ( (_DWORD)v3 != v59 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode && !SeSinglePrivilegeCheck(SeTimeZonePrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      return ExpSetTimeZoneInformation(SystemInformation, v59);
    }
    if ( SystemInformationClass > SystemVirtualAddressInformation )
    {
      v65 = SystemInformationClass - 109;
      if ( !v65 )
      {
        return SmSetStoreInformation(v7, SystemInformation, v3, PreviousMode);
      }
      v66 = v65 - 1;
      if ( !v66 )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      v67 = v66 - 1;
      if ( !v67 )
      {
        if ( (_DWORD)v3 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, PreviousMode) )
        {
          *(_DWORD *)(MmWriteableSharedUserData + 584) = *(_DWORD *)SystemInformation;
          return 0;
        }
        return STATUS_ACCESS_DENIED;
      }
      if ( v67 != 2 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      return PsSetCpuQuotaInformation(SystemInformation, (unsigned int)v3, PreviousMode);
    }
    if ( SystemInformationClass == SystemVirtualAddressInformation )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v60 = SystemInformationClass - 94;
    if ( !v60 )
    {
      if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        if ( (_DWORD)v3 == 8 )
        {
          if ( PreviousMode )
          {
            Destination.m256i_i64[0] = RtlReadULong64FromUser((__int64)SystemInformation);
          }
          else
          {
            RtlCopyVolatileMemory(&Destination, SystemInformation, 8uLL);
          }
          _InterlockedOr((volatile signed __int32 *)(MmWriteableSharedUserData + 928), Destination.m256i_u32[0]);
          _InterlockedAnd((volatile signed __int32 *)(MmWriteableSharedUserData + 928), ~Destination.m256i_i32[1]);
          return 0;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      return STATUS_ACCESS_DENIED;
    }
    v61 = v60 - 1;
    if ( !v61 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v62 = v61 - 2;
    if ( v62 )
    {
      v63 = v62 - 5;
      if ( v63 )
      {
        if ( v63 != 2 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        return ExpSetProcessorMicrocodeUpdateInformation((unsigned int *)SystemInformation, v3, PreviousMode);
      }
      v59 = 432;
      goto LABEL_256;
    }
    if ( (_DWORD)v3 != 40 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode )
    {
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      Destination = *(__m256i *)SystemInformation;
      *(_QWORD *)&v147 = *((_QWORD *)SystemInformation + 4);
      result = VfProbeAndCaptureUnicodeStringBuffer(&Destination.m256i_u16[4], 1);
      if ( result < 0 )
      {
        return result;
      }
      updated = VfProbeAndCaptureUnicodeStringBuffer(&Destination.m256i_u16[12], 1);
      if ( updated < 0 )
      {
        p_Destination = (__m256i *)&Destination.m256i_u64[1];
        goto LABEL_276;
      }
      SystemInformation = &Destination;
    }
    updated = VfFaultsSetParameters((__int64)SystemInformation, v12, v8);
    if ( !PreviousMode )
    {
      return updated;
    }
    VfFreeCapturedUnicodeString((__int64)SystemInformation + 8);
    p_Destination = (__m256i *)((char *)SystemInformation + 24);
    goto LABEL_276;
  }
  if ( SystemInformationClass == SystemWatchdogTimerInformation )
  {
    if ( PreviousMode || !SystemInformation || (_DWORD)v3 != 8 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( !*(_DWORD *)SystemInformation )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v48 = (unsigned int)(*(_DWORD *)SystemInformation - 1);
    if ( *(_DWORD *)SystemInformation == 1
      || (v48 = (unsigned int)(*(_DWORD *)SystemInformation - 2), *(_DWORD *)SystemInformation == 2)
      || (v48 = (unsigned int)(*(_DWORD *)SystemInformation - 3), *(_DWORD *)SystemInformation == 3) )
    {
      guard_dispatch_icall_no_overrides(v48, 2LL);
      return 0;
    }
    if ( *(_DWORD *)SystemInformation == 4 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v49 = (unsigned int)(*(_DWORD *)SystemInformation - 6);
    if ( *(_DWORD *)SystemInformation == 6 )
    {
      LODWORD(v49) = 1;
      return guard_dispatch_icall_no_overrides(v49, 2LL);
    }
    if ( *(_DWORD *)SystemInformation == 7 )
    {
      updated = 0;
      if ( (__int64 (*)(__int64, __int64, __int64))off_140E00B38[0] == xKdEnumerateDebuggingDevices )
      {
        return STATUS_NOT_IMPLEMENTED;
      }
      return updated;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( SystemInformationClass <= SystemPrioritySeperation )
  {
    if ( SystemInformationClass == SystemPrioritySeperation )
    {
      if ( (_DWORD)v3 != 4 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        if ( PreviousMode )
        {
          v38 = RtlReadULongFromUser((unsigned int *)SystemInformation);
        }
        else
        {
          v38 = *(_DWORD *)SystemInformation;
        }
        v138 = v38;
        PsChangeQuantumTable(1, v38, v36, v37);
        return 0;
      }
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    if ( SystemInformationClass <= SystemTimeAdjustmentInformation )
    {
      if ( SystemInformationClass != SystemTimeAdjustmentInformation )
      {
        v14 = 1;
        if ( SystemInformationClass != SystemFlagsInformation )
        {
          if ( SystemInformationClass != SystemFileCacheInformation )
          {
            if ( SystemInformationClass != SystemDpcBehaviorInformation )
            {
              if ( SystemInformationClass != SystemLoadGdiDriverInformation )
              {
                if ( SystemInformationClass == SystemUnloadGdiDriverInformation )
                {
                  if ( (_DWORD)v3 == 8 )
                  {
                    if ( !PreviousMode )
                    {
                      MmUnloadSystemImage(*(_QWORD *)SystemInformation);
                      return 0;
                    }
                    return STATUS_PRIVILEGE_NOT_HELD;
                  }
                  return STATUS_INFO_LENGTH_MISMATCH;
                }
                return STATUS_INVALID_INFO_CLASS;
              }
              goto LABEL_158;
            }
            if ( (_DWORD)v3 != 20 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( !PreviousMode || SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
            {
              if ( PreviousMode )
              {
                RtlCopyFromUser(&Destination, SystemInformation, 0x14uLL);
              }
              else
              {
                RtlCopyVolatileMemory(&Destination, SystemInformation, 0x14uLL);
              }
              KiMinimumDpcRate = Destination.m256i_i32[2];
              KiMaximumDpcQueueDepth = Destination.m256i_i32[1];
              KiIdealDpcRate = Destination.m256i_i32[4];
              KiAdjustDpcThreshold = Destination.m256i_i32[3];
              KeSynchronizeWithDynamicProcessors();
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              if ( ActiveProcessorCount )
              {
                do
                {
                  v16 = KiProcessorBlock[(unsigned int)v6];
                  *(_DWORD *)(v16 + 14632) = KiMaximumDpcQueueDepth;
                  *(_DWORD *)(v16 + 14640) = KiMinimumDpcRate;
                  LODWORD(v6) = (_DWORD)v6 + 1;
                }
                while ( (unsigned int)v6 < ActiveProcessorCount );
              }
              return updated;
            }
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          goto LABEL_198;
        }
        if ( (_DWORD)v3 == 4 )
        {
          if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            NtGlobalFlag = NtGlobalFlag & 0x6DCE640F | *(_DWORD *)SystemInformation & 0x92319BF0;
            *(_DWORD *)SystemInformation = NtGlobalFlag;
            return updated;
          }
          return STATUS_ACCESS_DENIED;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( (((_DWORD)v3 - 8) & 0xFFFFFFF7) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        v131[0] = 0LL;
        if ( (_DWORD)v3 == 16 )
        {
          if ( PreviousMode )
          {
            v17 = RtlReadUCharFromUser((__int64)SystemInformation + 8);
          }
          else
          {
            v17 = *((_BYTE *)SystemInformation + 8);
          }
          v123[0] = v17;
          if ( PreviousMode )
          {
            v18 = RtlReadULong64FromUser((__int64)SystemInformation);
          }
          else
          {
            v18 = *(_QWORD *)SystemInformation;
          }
          v131[0] = v18;
        }
        else
        {
          if ( PreviousMode )
          {
            v19 = RtlReadUCharFromUser((__int64)SystemInformation + 4);
          }
          else
          {
            v19 = *((_BYTE *)SystemInformation + 4);
          }
          v123[0] = v19;
          if ( PreviousMode )
          {
            v20 = RtlReadULongFromUser((unsigned int *)SystemInformation);
          }
          else
          {
            v20 = *(_DWORD *)SystemInformation;
          }
          v131[0] = v20;
          if ( v20 )
          {
            v131[0] = SharedUserData.QpcFrequency * (unsigned __int64)KeMaximumIncrement / v20;
          }
        }
        if ( v123[0] )
        {
          v131[0] = SharedUserData.QpcFrequency;
        }
        ExAcquireTimeRefreshLockExclusive();
        updated = ExpUpdateTimerConfiguration(0LL, (__int64)v131, (__int64)v123);
        ExReleaseTimeRefreshLockExclusive();
        return updated;
      }
      return STATUS_ACCESS_DENIED;
    }
    v21 = SystemInformationClass - 30;
    if ( !v21 )
    {
      return MmCreateMirror();
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      return EtwSetPerformanceTraceInformation((char *)SystemInformation, (unsigned int)v3, PreviousMode);
    }
    v23 = v22 - 3;
    if ( v23 )
    {
      v24 = v23 - 3;
      if ( v24 )
      {
        if ( v24 == 1 )
        {
          if ( (((_DWORD)v3 - 16) & 0xFFFFFFF7) != 0 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[4].IdealProcessorAssignmentBlock) & 8) == 0
              || !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, 1) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            if ( (_DWORD)v3 == 16 )
            {
              v25 = 0;
              PrivilegeValue[0].HighPart = 0;
              PrivilegeValue[0].LowPart = RtlReadULongFromUser((unsigned int *)SystemInformation);
              PrivilegeValue[1] = (LUID)RtlReadULong64FromUser((__int64)SystemInformation + 8);
              *(_OWORD *)Buf1 = *(_OWORD *)&PrivilegeValue[0].LowPart;
            }
            else
            {
              RtlCopyFromUser(&Destination, SystemInformation, 0x18uLL);
              *(_OWORD *)Buf1 = *(_OWORD *)&Destination.m256i_u64[1];
              v25 = Destination.m256i_i32[0];
              v136 = Destination.m256i_i32[0];
            }
            if ( LOWORD(Buf1[0]) != 62 )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            RtlCopyFromUser(&Destination, Buf1[1], 0x3EuLL);
            if ( memcmp(&Destination, L"\\SystemRoot\\System32\\win32k.sys", 0x3EuLL) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            Buf1[1] = L"\\SystemRoot\\System32\\win32k.sys";
            WORD1(Buf1[0]) = 62;
            Destination.m256i_i64[2] = (__int64)L"\\SystemRoot\\System32\\win32k.sys";
            Destination.m256i_i16[5] = 62;
            if ( (_DWORD)v3 == 16 )
            {
              v25 = 0;
            }
            Destination.m256i_i32[0] = v25;
            return ZwSetSystemInformation(SystemExtendServiceTableInformation, &Destination, 0x18u);
          }
          v27 = 0;
          if ( (_DWORD)v3 == 16 )
          {
            v28 = *(_OWORD *)SystemInformation;
          }
          else
          {
            v28 = *(_OWORD *)((char *)SystemInformation + 8);
            v27 = (*(_BYTE *)SystemInformation & 1) != 0;
          }
          *(_OWORD *)Buf1 = v28;
          if ( !memcmp(*((const void **)&v28 + 1), L"\\SystemRoot\\System32\\win32k.sys", 0x3EuLL) )
          {
            BaseOfImage = *(PVOID *)(PsWin32kDataTableEntry + 48);
            v29 = RtlImageNtHeader(BaseOfImage);
            if ( !v29 )
            {
              MmUnloadSystemImage(PsWin32kDataTableEntry);
              return STATUS_INVALID_IMAGE_FORMAT;
            }
            updated = ExpInitializeSessionDriver(
                        (__int64)BaseOfImage + v29->OptionalHeader.AddressOfEntryPoint,
                        (__int64)BaseOfImage,
                        v27);
            if ( updated < 0 && !(unsigned int)PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process) )
            {
              MmUnloadSystemImage(PsWin32kDataTableEntry);
            }
            return updated;
          }
          return STATUS_NOT_SUPPORTED;
        }
        return STATUS_INVALID_INFO_CLASS;
      }
      if ( (_DWORD)v3 != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode && !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      return CmSetRegistryQuotaInformation((unsigned int *)SystemInformation);
    }
    if ( PreviousMode && !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) || PsIsCurrentThreadInServerSilo() )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    if ( (_DWORD)v3 == 4 )
    {
      if ( PreviousMode )
      {
        if ( ((unsigned __int8)SystemInformation & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v33 = RtlReadULongFromUser((unsigned int *)SystemInformation);
      }
      else
      {
        v33 = *(_DWORD *)SystemInformation;
      }
      v137 = v33;
      if ( !v33 )
      {
        v35 = 0LL;
        return IoConfigureCrashDump(v35, 0LL, v31, v32);
      }
      v34 = v33 - 1;
      if ( v34 )
      {
        if ( v34 == 1 )
        {
          return WheaCrashDumpInitializationComplete();
        }
        return STATUS_INVALID_PARAMETER;
      }
    }
    v35 = 1LL;
    return IoConfigureCrashDump(v35, 0LL, v31, v32);
  }
  if ( SystemInformationClass > SystemVerifierInformation )
  {
    switch ( SystemInformationClass )
    {
      case SystemLoadGdiDriverInSystemSpace:
        v14 = 0;
LABEL_158:
        if ( (_DWORD)v3 == 48 )
        {
          v43 = 0;
        }
        else
        {
          if ( (_DWORD)v3 != 56 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v43 = 1;
        }
        if ( !PreviousMode )
        {
          *(_OWORD *)Buf1 = *(_OWORD *)SystemInformation;
          v44 = MmLoadSystemImage((UNICODE_STRING *)Buf1, 0LL, 0LL, v14, &v133, &BaseOfImage);
          updated = v44;
          if ( v44 < 0 )
          {
            if ( v44 == -1073741411 )
            {
              return STATUS_IMAGE_ALREADY_LOADED;
            }
          }
          else
          {
            if ( v43 )
            {
              v45 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0, (PULONG)v124);
            }
            else
            {
              v45 = 0LL;
            }
            v46 = RtlImageNtHeader(BaseOfImage);
            v47 = (char *)BaseOfImage + v46->OptionalHeader.AddressOfEntryPoint;
            *((_QWORD *)SystemInformation + 2) = BaseOfImage;
            *((_QWORD *)SystemInformation + 3) = v133;
            *((_QWORD *)SystemInformation + 4) = v47;
            if ( v43 )
            {
              *((_QWORD *)SystemInformation + 5) = v45;
              *((_DWORD *)SystemInformation + 12) = v46->OptionalHeader.SizeOfImage;
            }
            else
            {
              *((_DWORD *)SystemInformation + 10) = v46->OptionalHeader.SizeOfImage;
            }
          }
          return updated;
        }
        return STATUS_PRIVILEGE_NOT_HELD;
      case SystemPrefetcherInformation:
        return PfSnSetPrefetcherInformation(v7, SystemInformation, v3, PreviousMode);
      case SystemComPlusPackage:
        if ( (_DWORD)v3 == 4 )
        {
          v42 = *(_DWORD *)SystemInformation;
          updated = ExpUpdateComPlusPackage(*(_DWORD *)SystemInformation);
          if ( updated >= 0 )
          {
            *(_DWORD *)(MmWriteableSharedUserData + 736) = v42;
          }
          return updated;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( SystemInformationClass != SystemHotpatchInformation )
    {
      if ( SystemInformationClass == SystemWatchdogTimerHandler )
      {
        return STATUS_NOT_SUPPORTED;
      }
      return STATUS_INVALID_INFO_CLASS;
    }
    return STATUS_NOT_SUPPORTED;
  }
  if ( SystemInformationClass == SystemVerifierInformation )
  {
    if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
    {
      return STATUS_ACCESS_DENIED;
    }
    return VfSetVerifierInformation((int *)SystemInformation, v3, 0LL);
  }
  if ( SystemInformationClass != SystemVerifierAddDriverInformation
    && SystemInformationClass != SystemVerifierRemoveDriverInformation )
  {
    if ( SystemInformationClass == SystemTimeSlipNotification )
    {
      if ( (_DWORD)v3 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        if ( PreviousMode )
        {
          v39 = (void *)RtlReadULong64FromUser((__int64)SystemInformation);
        }
        else
        {
          v39 = *(void **)SystemInformation;
        }
        v139 = (ULONG_PTR)v39;
        if ( v39 )
        {
          v124[0] = 0LL;
          updated = ObReferenceObjectByHandle(v39, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, v124, 0LL);
          if ( updated < 0 )
          {
            return updated;
          }
          v6 = v124[0];
        }
        else
        {
          updated = 0;
        }
        KdUpdateTimeSlipEvent(v6);
        return updated;
      }
      return STATUS_ACCESS_DENIED;
    }
    if ( (unsigned int)(SystemInformationClass - 47) > 1 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( (_DWORD)v3 != 16 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( !PreviousMode )
  {
    goto LABEL_141;
  }
  if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  result = VfProbeAndCaptureUnicodeString((unsigned __int16 *)Buf1, (unsigned int *)SystemInformation, 1);
  if ( result >= 0 )
  {
    if ( LOWORD(Buf1[0]) )
    {
      SystemInformation = Buf1;
LABEL_141:
      v40 = SystemInformationClass - 40;
      if ( !v40 )
      {
        v41 = VfAddVerifierEntry((const void **)SystemInformation);
        goto LABEL_500;
      }
      if ( v40 == 1 )
      {
        v41 = VfRemoveVerifierEntry((const UNICODE_STRING *)SystemInformation);
LABEL_500:
        updated = v41;
        goto LABEL_501;
      }
LABEL_497:
      updated = STATUS_INVALID_INFO_CLASS;
LABEL_501:
      if ( !PreviousMode )
      {
        return updated;
      }
      p_Destination = (__m256i *)SystemInformation;
      goto LABEL_276;
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  return result;
}
