/*
 * XREFs of StorPortExtendedFunction
 * Callers:
 *     NvmeDumpFreeDumpAdapterInfo
 *     NvmeDumpPopulateMiniportDumpInfo
 * Callees:
 *     ExtensionExtendedFuncPost
 *     ExtensionExtendedFuncPre
 *     ExtensionExtendedFuncReplace
 *     ExtensionSendMiniportData
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting
 *     Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline
 *     Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     memcmp
 *     NvmeAdapterStorMQAddController
 *     NvmeAdapterStorMQRemoveController
 *     NvmeAllocateContiguousMemorySpecifyCacheNodeEx
 *     NvmeFreeContiguousMemorySpecifyCacheEx
 *     NvmeGetMessageNumberFromProcessorNumber
 *     NVMeIceMakeNvmePciAddress
 *     NvmeInitializePerfOpts
 *     PortSrbGetLbaFromCdb
 *     RaidAdapterCacheOperationalPowerRange
 *     RaidAdapterFindUnit
 *     RaidAdapterIsRegisteredForIdleDetection
 *     RaidAdapterPoFxActivateComponentFromMiniport
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidCaptureLiveDump
 *     RaidGetAssociatedXrb
 *     RaidGetD3ColdCapability
 *     RaidGetD3ColdInterface
 *     RaidGetMessageNumberFromProcessorNumber
 *     RaidGetStartIoPerfParams
 *     RaidInitializeCryptoEngine
 *     RaidInitializePerfOpts
 *     RaidInitializeRpmb
 *     RaidMaskUnmaskPciMsixEntry
 *     RaidNtStatusToStorStatus
 *     RaidNvmeIceConfigureExclusionRanges
 *     RaidNvmeIceEnableNvmeDevice
 *     RaidNvmeIceIoComplete
 *     RaidNvmeIceIoStart
 *     RaidNvmeIceQueryNvmeCapabilities
 *     RaidNvmeIceQuerySupport
 *     RaidpPortGetAdapter
 *     RaidRegisterPerfStates
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxActivateComponentFromMiniport
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaMiniportSaveFeatureList
 *     RaValidateMiniportSystemThreadPriority
 *     RtlULongLongAdd
 *     RtlULongLongMult
 *     StorAcquireSpinLockEx
 *     StorAdapterDeviceRegistryKeyProxy
 *     StorAddChildAdapter
 *     StorBuildScatterGatherListProxy
 *     StorCancelDpc
 *     StorDelayExecution
 *     StorEnableRegistryKeyNotification
 *     StorEtwMiniportLogByteStream
 *     StorEtwMiniportLogError
 *     StorEtwNvmeMiniportEventProxy
 *     StorEtwRaidMiniportEventProxy
 *     StorGetParentAdapterExtension
 *     StorpAcquireMSISpinLock
 *     StorpAdapterInitializePoFxPower
 *     StorpAllocateContiguousMemorySpecifyCacheNodeEx
 *     StorpAllocateHostMemoryBuffer
 *     StorpAllocateMdl
 *     StorpAllocatePool
 *     StorpBuildMdlForNonPagedPool
 *     StorpCompleteServiceIrp
 *     StorpFlushDataBufferMdl
 *     StorpFreeContiguousMemorySpecifyCacheEx
 *     StorpFreeHostMemoryBuffer
 *     StorpFreeMdl
 *     StorpFreePool
 *     StorpFreeTimer
 *     StorpFreeWorkItem
 *     StorpGetActiveNodeCount
 *     StorpGetDataInSgList
 *     StorpGetDeviceBase2
 *     StorpGetDeviceObjects
 *     StorpGetMSIInfo
 *     StorpGetNodeAffinity2
 *     StorpGetOriginalMdl
 *     StorpGetPfns
 *     StorpGetRequestInfo
 *     StorpGetSystemAddress
 *     StorpInitializeTimer
 *     StorpInitializeWorkItem
 *     StorpLogRegisterAdapterPerfStates
 *     StorpLogSystemEvent
 *     StorPortpGetDriverProxyEndpointWrapper
 *     StorPortpGetDriverProxyEndpointWrapperFromEndpoint
 *     StorPortpInvokeAcpiMethod
 *     StorPortpIsDriverHotSwapEnabled
 *     StorPortpRegisterDriverProxy
 *     StorPortpRegisterDriverProxyEndpoints
 *     StorPortpSetPowerSettingNotificationGuids
 *     StorPortpSwapDriverProxyEndpoints
 *     StorPortReadRegistryULongKey
 *     StorpPutScatterGatherList
 *     StorpQueueWorkItemInternal
 *     StorpReleaseMSISpinLock
 *     StorpRequestTimer
 *     StorpSetUnitAttributes
 *     StorpTelemetryMiniportEvent
 *     StorpUnitInitializePoFxPower
 *     StorRemoveChildAdapter
 *     StorReset
 *     WPP_SF_d
 */

__int64 StorPortExtendedFunction(unsigned int a1, __int64 a2, ...)
{
  _MDL *v2; // r8
  __int64 v4; // r15
  unsigned int Pool; // r14d
  int *v6; // r10
  __int64 *v7; // rsi
  __int64 v8; // rbx
  int v9; // eax
  char v11; // bl
  int *QuadPart; // rdi
  _MDL *v13; // rbx
  __int64 v14; // rdi
  _MDL *v15; // rbx
  _DWORD *v16; // rdi
  KAFFINITY *v17; // rdi
  USHORT v18; // bx
  _MDL *v19; // rbx
  _MDL *v20; // rbx
  ULONG *v21; // rbx
  ULONG ProcessorIndexFromNumber; // eax
  int v23; // ecx
  int LockArray_high; // eax
  int v25; // ecx
  _MDL *v26; // rbx
  int LogicalProcessorRelationship; // eax
  ULONG v28; // eax
  PHYSICAL_ADDRESS *v29; // rbx
  PVOID ContiguousNodeMemory; // rax
  _IRP *StartVa; // rcx
  _MDL *Next; // rcx
  PSLIST_ENTRY *v33; // rbx
  PSLIST_ENTRY *v34; // rbx
  PSLIST_ENTRY *v35; // rbx
  USHORT *v36; // rbx
  _MDL *v37; // rbx
  int v38; // eax
  LARGE_INTEGER *v39; // rbx
  LARGE_INTEGER *v40; // rcx
  _MDL *v41; // rbx
  unsigned int *v42; // rdi
  _BYTE *v43; // rsi
  _MDL *v44; // rsi
  PHYSICAL_ADDRESS v45; // rdi
  int v46; // r12d
  ULONG LowPart; // r13d
  char v48; // al
  __int64 *v49; // rbx
  KIRQL CurrentIrql; // r15
  __int64 *Unit; // rax
  __int64 v52; // rdi
  ULONG v53; // eax
  unsigned int v54; // eax
  _MDL *v55; // rdi
  PHYSICAL_ADDRESS v56; // rsi
  ULONG v57; // r12d
  unsigned int v58; // r13d
  __int64 *v59; // rbx
  __int64 *v60; // rdi
  _MDL *v61; // rbx
  ULONG v62; // edi
  ULONGLONG v63; // rsi
  __int64 *v64; // rax
  __int64 *v65; // rbx
  __int64 v66; // rcx
  unsigned int v67; // edx
  __int64 v68; // rcx
  unsigned int v69; // edx
  _MDL *v70; // rbx
  ULONG v71; // edi
  ULONGLONG v72; // rsi
  __int64 *v73; // rax
  __int64 v74; // rcx
  unsigned int v75; // edx
  __int64 v76; // rcx
  unsigned int v77; // edx
  _MDL *v78; // rbx
  const GUID *v79; // rsi
  void *v80; // r14
  SIZE_T v81; // r12
  void *v82; // r13
  ULONG_PTR *BytesReturned; // rdi
  __int64 *v84; // rax
  NTSTATUS v85; // eax
  POHANDLE *v86; // rcx
  NTSTATUS v87; // eax
  unsigned int v88; // ebx
  ULONG v89; // edi
  unsigned __int64 v90; // rsi
  __int64 v91; // rbx
  __int64 v92; // rax
  __int64 v93; // r8
  ULONG v94; // esi
  ULONG v95; // ebx
  unsigned int v96; // edi
  unsigned int v97; // r12d
  void *v98; // r13
  KIRQL v99; // r8
  __int64 v100; // rdx
  unsigned int v101; // ecx
  _MDL *v102; // rdi
  const void *v103; // rsi
  _DWORD *v104; // rbx
  char *v105; // rdi
  _MDL *v106; // rbx
  __int64 *v107; // rax
  _DEVICE_OBJECT *v108; // rcx
  __int64 v109; // rdi
  unsigned int v110; // esi
  __int64 v111; // rbx
  _MDL *v112; // rcx
  int v113; // eax
  PLIST_ENTRY *v114; // rbx
  PLIST_ENTRY *v115; // rbx
  PLIST_ENTRY *v116; // rbx
  unsigned __int16 *v117; // rbx
  PHYSICAL_ADDRESS v118; // rbx
  __int64 AssociatedXrb; // rax
  int *v120; // rbx
  _MDL *v121; // rdi
  unsigned int v122; // eax
  int *v123; // rcx
  int v124; // r9d
  unsigned int v125; // esi
  unsigned int v126; // eax
  int v127; // ebx
  int v128; // ebx
  unsigned int v129; // edi
  PHYSICAL_ADDRESS *v130; // rdx
  SIZE_T v131; // r8
  _MDL *v132; // r12
  PHYSICAL_ADDRESS v133; // rbx
  PHYSICAL_ADDRESS v134; // rdi
  PHYSICAL_ADDRESS v135; // rsi
  unsigned int v136; // eax
  unsigned int v137; // r13d
  _MDL *v138; // rdi
  PHYSICAL_ADDRESS v139; // rsi
  MEMORY_CACHING_TYPE v140; // r12d
  __int64 v141; // rbx
  PEX_TIMER *v142; // rbx
  PEX_TIMER Timer; // rax
  BOOLEAN *v144; // rbx
  BOOLEAN *v145; // rbx
  BOOLEAN v146; // al
  BOOLEAN *v147; // rbx
  BOOLEAN *v148; // rbx
  bool *v149; // rbx
  LARGE_INTEGER *v150; // rbx
  _MDL *v151; // rdi
  BOOLEAN v152; // si
  _KEVENT *v153; // rbx
  const void *v154; // rdi
  unsigned int v155; // ebx
  int *v156; // rcx
  __int64 v157; // rdi
  _MDL *v158; // rbx
  int v159; // eax
  int *v160; // rdx
  _MDL *v161; // r14
  unsigned int v162; // r12d
  unsigned int v163; // r8d
  unsigned __int8 v164; // r9
  unsigned int v165; // r13d
  __int64 v166; // rbx
  int v167; // esi
  unsigned int *v168; // rdi
  _KDPC_WATCHDOG_INFORMATION *v169; // rdi
  KIRQL v170; // bl
  NTSTATUS v171; // edi
  NTSTATUS DpcWatchdogInformation; // eax
  unsigned int v173; // ebx
  char v174; // di
  int v175; // eax
  _MDL *v176; // rbx
  KSTART_ROUTINE *v177; // rbx
  void *v178; // r14
  int *v179; // rdi
  HANDLE *v180; // rsi
  unsigned int v181; // eax
  NTSTATUS v182; // ebx
  HANDLE v183; // rcx
  NTSTATUS v184; // ebx
  _MDL *v185; // rdi
  unsigned int v186; // ebx
  NTSTATUS v187; // edi
  _GROUP_AFFINITY *v188; // rbx
  _GROUP_AFFINITY *v189; // rdi
  _GROUP_AFFINITY *v190; // rbx
  _MDL *v191; // rbx
  __int64 v192; // rdi
  unsigned int v193; // esi
  PHYSICAL_ADDRESS v194; // r12
  unsigned int *v195; // rbx
  ULONG v196; // r12d
  unsigned __int64 v197; // r14
  unsigned int *v198; // rbx
  __int64 v199; // rdi
  __int64 *v200; // rsi
  __int64 v201; // rax
  unsigned int v202; // ebx
  __int64 v203; // r8
  _MDL *v204; // rbx
  int *v205; // rsi
  PHYSICAL_ADDRESS v206; // r14
  ULONGLONG v207; // r15
  unsigned int v208; // r12d
  _QWORD *v209; // r13
  __int64 v210; // rax
  __int64 v211; // rdi
  __int64 v212; // r14
  bool v213; // zf
  unsigned __int8 *p_MappedSystemVa; // rsi
  unsigned int v215; // r11d
  unsigned int v216; // r9d
  __int64 v217; // rcx
  unsigned __int64 Process_low; // rdx
  char *v219; // r10
  __int64 v220; // r8
  int v221; // ecx
  int v222; // ecx
  unsigned __int64 v223; // rcx
  unsigned __int8 MdlFlags; // r11
  unsigned int v225; // edi
  unsigned int v226; // r9d
  __int64 v227; // rcx
  unsigned __int64 v228; // rdx
  char *v229; // r10
  __int64 v230; // r8
  int v231; // ecx
  int v232; // ecx
  unsigned __int64 v233; // rcx
  ULONGLONG LbaFromCdb; // rdi
  _MDL *v235; // rbx
  __int64 v236; // r13
  ULONG_PTR v237; // r12
  unsigned int v238; // r15d
  unsigned int v239; // r14d
  __int64 *v240; // rsi
  __int64 v241; // rdi
  unsigned int *v242; // rbx
  __int64 v243; // rbx
  int v244; // edi
  unsigned __int8 v245; // si
  PVOID **v246; // rbx
  unsigned int v247; // edi
  PHYSICAL_ADDRESS v248; // rbx
  __int64 v249; // rax
  unsigned int v250; // edi
  int v251; // ebx
  _QWORD *v252; // rdi
  _MDL *v253; // rbx
  unsigned int *v254; // rbx
  unsigned int v255; // edi
  __int64 v256; // rsi
  int *v257; // rcx
  _MDL *v258; // rbx
  int *v259; // rcx
  _MDL *v260; // rbx
  int *v261; // rcx
  ULONG Protect[2]; // [rsp+20h] [rbp-79h]
  int *v263; // [rsp+50h] [rbp-49h] BYREF
  int *v264; // [rsp+58h] [rbp-41h] BYREF
  HANDLE ThreadHandle; // [rsp+60h] [rbp-39h] BYREF
  SIZE_T OutBufferSize; // [rsp+68h] [rbp-31h] BYREF
  PHYSICAL_ADDRESS *v267; // [rsp+70h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-21h] BYREF
  _MDL *v271; // [rsp+110h] [rbp+77h] BYREF
  va_list va; // [rsp+110h] [rbp+77h]
  PHYSICAL_ADDRESS v273; // [rsp+118h] [rbp+7Fh]
  PHYSICAL_ADDRESS v274; // [rsp+120h] [rbp+87h]
  PHYSICAL_ADDRESS v275; // [rsp+128h] [rbp+8Fh]
  PHYSICAL_ADDRESS v276; // [rsp+130h] [rbp+97h] BYREF
  va_list va1; // [rsp+130h] [rbp+97h]
  PHYSICAL_ADDRESS PreferredNode; // [rsp+138h] [rbp+9Fh]
  PHYSICAL_ADDRESS *v279; // [rsp+140h] [rbp+A7h] BYREF
  va_list va2; // [rsp+140h] [rbp+A7h]
  SIZE_T v281; // [rsp+148h] [rbp+AFh]
  unsigned int *v282; // [rsp+150h] [rbp+B7h]
  va_list va3; // [rsp+158h] [rbp+BFh] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v271 = va_arg(va1, _MDL *);
  v2 = v271;
  v273.QuadPart = va_arg(va1, _QWORD);
  v274.QuadPart = va_arg(va1, _QWORD);
  v275.QuadPart = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v276.QuadPart = va_arg(va2, _QWORD);
  PreferredNode.QuadPart = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v279 = va_arg(va3, PHYSICAL_ADDRESS *);
  v281 = va_arg(va3, _QWORD);
  v282 = va_arg(va3, unsigned int *);
  OutBufferSize = 0LL;
  v4 = a2;
  v263 = 0LL;
  Pool = -1056964606;
  v264 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  switch ( a1 )
  {
    case 0x7Au:
    case 0x7Bu:
    case 0x7Cu:
    case 0x7Du:
    case 0x82u:
    case 0x83u:
      if ( !a2 )
      {
        goto LABEL_3;
      }
      return 3238002694LL;
    default:
      if ( !a2 )
      {
        return 3238002694LL;
      }
LABEL_3:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x52u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids, a1);
        v6 = v264;
        v4 = a2;
      }
      if ( !StorpControl )
      {
        goto LABEL_18;
      }
      if ( !v4 )
      {
        goto LABEL_15;
      }
      RaidpPortGetAdapter(v4, &v263, &v264);
      if ( !v263
        || (v9 = ExtensionExtendedFuncReplace((__int64)&dword_1401771E8, a1, (__int64)v263, (__int64)va),
            OutBufferSize = 0LL,
            v9 == -1073741822) )
      {
        v4 = a2;
        v6 = v264;
LABEL_15:
        if ( StorpControl && v263 )
        {
          ExtensionExtendedFuncPre((__int64)&dword_1401771E8, a1, (__int64)v263, (__int64)va);
          v6 = v264;
          v4 = a2;
          OutBufferSize = 0LL;
        }
LABEL_18:
        switch ( a1 )
        {
          case 0u:
            Pool = StorpAllocatePool(v4, (unsigned int)v271, v273.LowPart, (PHYSICAL_ADDRESS)v274.QuadPart);
            goto LABEL_866;
          case 1u:
            Pool = StorpFreePool(v4, v271);
            goto LABEL_866;
          case 2u:
            Pool = StorpAllocateMdl(v4, v271, v273.LowPart, (PMDL *)v274.QuadPart);
            goto LABEL_866;
          case 3u:
            Pool = StorpFreeMdl(v4, v271);
            goto LABEL_866;
          case 4u:
            Pool = StorpBuildMdlForNonPagedPool(v4, v271);
            goto LABEL_866;
          case 5u:
            Pool = StorpGetSystemAddress(v4, (__int64)v271, 0, (PHYSICAL_ADDRESS)v273.QuadPart);
            goto LABEL_866;
          case 6u:
            Pool = StorpGetOriginalMdl(v4, (__int64)v271, 0, (PHYSICAL_ADDRESS)v273.QuadPart);
            goto LABEL_866;
          case 7u:
            Pool = StorpCompleteServiceIrp(v4, (__int64)v271);
            goto LABEL_866;
          case 8u:
            Pool = StorpGetDeviceObjects(v4, v271, (PHYSICAL_ADDRESS)v273.QuadPart, (PHYSICAL_ADDRESS)v274.QuadPart);
            goto LABEL_866;
          case 9u:
            Pool = StorBuildScatterGatherListProxy(v4, (__int64)va);
            goto LABEL_866;
          case 0xAu:
            Pool = StorpPutScatterGatherList(v4, (__int64)v271, v273.QuadPart);
            goto LABEL_866;
          case 0xBu:
            Pool = StorpAcquireMSISpinLock(v4, (unsigned int)v271, (PHYSICAL_ADDRESS)v273.QuadPart);
            goto LABEL_866;
          case 0xCu:
            Pool = StorpReleaseMSISpinLock(v4, (unsigned int)v271, v273.LowPart);
            goto LABEL_866;
          case 0xDu:
            Pool = StorpGetMSIInfo(v4, (unsigned int)v271, v273.QuadPart);
            goto LABEL_866;
          case 0xEu:
            v11 = (char)v271;
            QuadPart = (int *)v273.QuadPart;
            if ( v263 )
            {
              goto LABEL_39;
            }
            if ( v6 )
            {
              goto LABEL_38;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            if ( v263 )
            {
LABEL_39:
              Pool = RaidInitializePerfOpts((__int64)v263, v11, (__int64)QuadPart);
            }
            else
            {
              v6 = v264;
              if ( !v264 )
              {
                goto LABEL_37;
              }
LABEL_38:
              Pool = NvmeInitializePerfOpts((__int64)v6, v11, QuadPart);
            }
            goto LABEL_866;
          case 0xFu:
            v15 = v271;
            v16 = (_DWORD *)v273.QuadPart;
            if ( v263 )
            {
              goto LABEL_52;
            }
            if ( v6 )
            {
              goto LABEL_51;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            if ( v263 )
            {
LABEL_52:
              Pool = RaidGetStartIoPerfParams((__int64)v263, (__int64)v15, v16);
            }
            else
            {
              v6 = v264;
              if ( v264 )
              {
LABEL_51:
                Pool = RaidGetStartIoPerfParams((__int64)v6, (__int64)v15, v16);
              }
              else
              {
                Pool = -1056964602;
              }
            }
            goto LABEL_866;
          case 0x10u:
            Pool = StorpLogSystemEvent(v4, (__int64)v271, (PHYSICAL_ADDRESS)v273.QuadPart);
            goto LABEL_866;
          case 0x11u:
            if ( v271 )
            {
              KeGetCurrentProcessorNumberEx((PPROCESSOR_NUMBER)v271);
              Pool = 0;
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x12u:
            v19 = v271;
            if ( v271 )
            {
              LOWORD(v19->Next) = KeQueryActiveGroupCount();
              Pool = 0;
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x13u:
            v17 = (KAFFINITY *)v273.QuadPart;
            v18 = (unsigned __int16)v271;
            if ( v273.QuadPart )
            {
              if ( v18 <= KeQueryActiveGroupCount() )
              {
                *v17 = KeQueryGroupAffinity(v18);
                Pool = 0;
              }
              else
              {
                Pool = -1056964607;
              }
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x14u:
            Pool = StorpGetActiveNodeCount(v4, v271);
            goto LABEL_866;
          case 0x15u:
            if ( v273.QuadPart )
            {
              if ( (unsigned int)v271 <= 0xFFFF )
              {
                KeQueryNodeActiveAffinity((USHORT)v271, (PGROUP_AFFINITY)v273.QuadPart, 0LL);
                Pool = 0;
              }
              else
              {
                Pool = -1056964602;
              }
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x16u:
            v20 = v271;
            if ( v271 )
            {
              LODWORD(v20->Next) = KeQueryHighestNodeNumber();
              Pool = 0;
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x17u:
            LogicalProcessorRelationship = KeQueryLogicalProcessorRelationship(
                                             (PPROCESSOR_NUMBER)v271,
                                             (LOGICAL_PROCESSOR_RELATIONSHIP)v273.LowPart,
                                             (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)v274.QuadPart,
                                             (PULONG)v275.QuadPart);
            if ( LogicalProcessorRelationship != -1073741820 )
            {
              if ( LogicalProcessorRelationship == -1073741811 )
              {
                goto LABEL_37;
              }
              goto LABEL_88;
            }
            Pool = -1056964604;
            goto LABEL_866;
          case 0x18u:
            v28 = 4;
            v29 = v279;
            if ( v276.LowPart != 1 )
            {
              v28 = 516;
              if ( v276.LowPart == 2 )
              {
                v28 = 1028;
              }
            }
            ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                                     (SIZE_T)v271,
                                     v273,
                                     v274,
                                     v275,
                                     v28,
                                     PreferredNode.LowPart);
            v29->QuadPart = (__int64)ContiguousNodeMemory;
            Pool = 0;
            if ( !ContiguousNodeMemory )
            {
              Pool = -1056964605;
            }
            goto LABEL_866;
          case 0x19u:
            MmFreeContiguousMemorySpecifyCache(v271, v273.QuadPart, (MEMORY_CACHING_TYPE)v274.LowPart);
            Pool = 0;
            goto LABEL_866;
          case 0x1Au:
            Pool = StorPortpSetPowerSettingNotificationGuids(v4, (unsigned int)v271, v273.QuadPart);
            goto LABEL_866;
          case 0x1Bu:
            Pool = StorPortpInvokeAcpiMethod(
                     v4,
                     (__int64)v271,
                     v273.LowPart,
                     (void *)v274.QuadPart,
                     v275.LowPart,
                     (PVOID)v276.QuadPart,
                     PreferredNode.LowPart,
                     v279);
            goto LABEL_866;
          case 0x1Cu:
            Pool = StorpGetRequestInfo(v4, (__int64)v271, (__int16 *)v273.QuadPart);
            goto LABEL_866;
          case 0x1Du:
            Pool = StorpInitializeWorkItem(v4, v271);
            goto LABEL_866;
          case 0x1Eu:
            Pool = StorpQueueWorkItemInternal(
                     v4,
                     (signed __int64)v271,
                     (volatile signed __int64 *)v273.QuadPart,
                     v274.QuadPart,
                     0LL);
            goto LABEL_866;
          case 0x1Fu:
            Pool = StorpFreeWorkItem(v4, (__int64)v271);
            goto LABEL_866;
          case 0x20u:
            Pool = StorpInitializeTimer(v4, (int ***)v271);
            goto LABEL_866;
          case 0x21u:
            Pool = StorpRequestTimer(v4, (__int64)v271, v273.QuadPart, v274.QuadPart, v275.QuadPart, v276.QuadPart);
            goto LABEL_866;
          case 0x22u:
            Pool = StorpFreeTimer(v4, (__int64)v271);
            goto LABEL_866;
          case 0x23u:
            InitializeSListHead((PSLIST_HEADER)v271);
            Pool = 0;
            goto LABEL_866;
          case 0x24u:
            v33 = (PSLIST_ENTRY *)v273.QuadPart;
            *v33 = ExpInterlockedFlushSList((PSLIST_HEADER)v271);
            Pool = 0;
            goto LABEL_866;
          case 0x25u:
            v34 = (PSLIST_ENTRY *)v273.QuadPart;
            *v34 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v271);
            Pool = 0;
            goto LABEL_866;
          case 0x26u:
            v35 = (PSLIST_ENTRY *)v274.QuadPart;
            *v35 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v271, (PSLIST_ENTRY)v273.QuadPart);
            Pool = 0;
            goto LABEL_866;
          case 0x27u:
            v36 = (USHORT *)v273.QuadPart;
            *v36 = ExQueryDepthSList((PSLIST_HEADER)v271);
            Pool = 0;
            goto LABEL_866;
          case 0x28u:
            if ( !v271 || !v273.QuadPart )
            {
              goto LABEL_37;
            }
            if ( BYTE2(v271->Next) == 40 )
            {
              StartVa = (_IRP *)v271[1].StartVa;
            }
            else
            {
              Next = v271[1].Next;
              if ( !Next || LODWORD(Next->Next) != 523124044 )
              {
                goto LABEL_108;
              }
              StartVa = (_IRP *)Next[3].StartVa;
            }
            if ( StartVa )
            {
              Pool = (IoGetActivityIdIrp(StartVa, (LPGUID)v273.QuadPart) >> 31) & 0xC1000001;
              goto LABEL_866;
            }
LABEL_108:
            Pool = -1056964607;
            if ( EtwActivityIdControl(3u, (LPGUID)v273.QuadPart) >= 0 )
            {
              Pool = 0;
            }
            goto LABEL_866;
          case 0x29u:
            v37 = v271;
            if ( v263 )
            {
              goto LABEL_120;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_120:
              if ( !v6 )
              {
                if ( !v263 )
                {
                  goto LABEL_37;
                }
                v38 = v263[14];
                if ( v38 == -1 )
                {
                  Pool = -1056964599;
                }
                else
                {
                  if ( !v37 || LOWORD(v37->Next) != 1 || HIDWORD(v37->Next) < 4 )
                  {
                    goto LABEL_37;
                  }
                  WORD1(v37->Next) = v38;
                  Pool = 0;
                  v37->Size = -1;
                  LOBYTE(v37->MdlFlags) = -1;
                }
              }
            }
            goto LABEL_866;
          case 0x2Au:
            Pool = StorpGetOriginalMdl(v4, (__int64)v271, 1, (PHYSICAL_ADDRESS)v273.QuadPart);
            goto LABEL_866;
          case 0x2Bu:
            Pool = StorpGetSystemAddress(v4, (__int64)v271, 1, (PHYSICAL_ADDRESS)v273.QuadPart);
            goto LABEL_866;
          case 0x2Cu:
            Pool = StorpGetDataInSgList(v4, (__int64)v271, (PHYSICAL_ADDRESS)v273.QuadPart);
            goto LABEL_866;
          case 0x2Eu:
            Pool = StorpSetUnitAttributes(v4, (__int64)v271, v273.LowPart);
            goto LABEL_866;
          case 0x2Fu:
            v39 = (LARGE_INTEGER *)v273.QuadPart;
            v40 = (LARGE_INTEGER *)v271;
            if ( !v273.QuadPart )
            {
              goto LABEL_37;
            }
            if ( v271 )
            {
              v271->Next = (_MDL *)1;
            }
            if ( UseQPCTime )
            {
              *v39 = KeQueryPerformanceCounter(v40);
            }
            else
            {
              v39->QuadPart = KeQueryUnbiasedInterruptTime();
            }
            Pool = 0;
            goto LABEL_866;
          case 0x30u:
            v41 = v271;
            v42 = (unsigned int *)v273.QuadPart;
            v43 = (_BYTE *)v274.QuadPart;
            if ( KeGetCurrentIrql() )
            {
              Pool = -1056964600;
            }
            else if ( v41 )
            {
              Pool = StorpUnitInitializePoFxPower(a2, (__int64)v41, v42, v43);
            }
            else
            {
              Pool = StorpAdapterInitializePoFxPower(a2, (__int64)v42, v43);
            }
            goto LABEL_866;
          case 0x31u:
            v44 = v271;
            v45 = v273;
            v46 = 0;
            LowPart = v274.LowPart;
            va_copy((va_list)OutBufferSize, va1);
            LODWORD(ThreadHandle) = v275.LowPart;
            if ( v263 )
            {
              goto LABEL_154;
            }
            if ( v6 )
            {
              goto LABEL_866;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            v6 = v264;
LABEL_154:
            if ( v6 )
            {
              goto LABEL_866;
            }
            Pool = 0;
            if ( v45.QuadPart )
            {
              v48 = *(_BYTE *)(v45.QuadPart + 2);
              v49 = (__int64 *)(v45.QuadPart + 96);
              if ( v48 != 40 )
              {
                v49 = (__int64 *)(v45.QuadPart + 48);
              }
              v8 = *v49;
              if ( !v8 || *(_DWORD *)v8 != 523124044 )
              {
                goto LABEL_37;
              }
              if ( v48 == 40 )
              {
                v46 = *(_DWORD *)(v45.QuadPart + 24);
              }
              else
              {
                v46 = *(_DWORD *)(v45.QuadPart + 12);
              }
            }
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql > 2u )
            {
              Pool = -1056964600;
              goto LABEL_866;
            }
            if ( (_DWORD)ThreadHandle )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( !v263 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v44 )
            {
              if ( LOWORD(v44->Next) != 1 )
              {
                goto LABEL_37;
              }
              if ( HIDWORD(v44->Next) < 4 )
              {
                goto LABEL_37;
              }
              LODWORD(ThreadHandle) = 0;
              LOWORD(ThreadHandle) = v44->Size;
              BYTE2(ThreadHandle) = v44->MdlFlags;
              Unit = RaidAdapterFindUnit((__int64)v263, (int)ThreadHandle);
              v52 = (__int64)Unit;
              if ( !Unit )
              {
                goto LABEL_37;
              }
              if ( RuntimePowerDisabled )
              {
                Pool = 0;
                goto LABEL_866;
              }
              if ( (v46 & 0x100800) != 0 )
              {
                if ( RaidUnitCheckAndAcquirePoFx((__int64)Unit) )
                {
                  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v52 + 1864));
                  goto LABEL_866;
                }
                if ( !*(_QWORD *)(*(_QWORD *)(v52 + 24) + 5024LL) )
                {
                  goto LABEL_866;
                }
              }
              if ( CurrentIrql == 2 || (*(_BYTE *)(v52 + 505) & 1) != 0 || *(char *)(v52 + 504) < 0 )
              {
                v53 = 2;
              }
              else
              {
                v53 = 0;
              }
              v54 = RaidUnitPoFxActivateComponentFromMiniport(v52, LowPart, v53);
            }
            else
            {
              if ( RuntimePowerDisabled )
              {
                Pool = 0;
                goto LABEL_866;
              }
              if ( !*((_QWORD *)v263 + 628) || (v46 & 0x100800) != 0 )
              {
                goto LABEL_643;
              }
              if ( CurrentIrql == 2 || (*((_BYTE *)v263 + 107) & 6) != 0 )
              {
                v54 = RaidAdapterPoFxActivateComponentFromMiniport((__int64)v263, LowPart, 2u);
              }
              else
              {
                v54 = RaidAdapterPoFxActivateComponentFromMiniport((__int64)v263, LowPart, 0);
              }
            }
            Pool = v54;
            if ( v8 )
            {
              *(_BYTE *)(v8 + 16) |= 0x80u;
            }
            goto LABEL_866;
          case 0x32u:
            v55 = v271;
            v56 = v273;
            v57 = v274.LowPart;
            v58 = v275.LowPart;
            va_copy((va_list)OutBufferSize, va1);
            if ( v263 )
            {
              goto LABEL_198;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_198:
              if ( !v6 )
              {
                Pool = 0;
                if ( !v56.QuadPart )
                {
                  goto LABEL_206;
                }
                v59 = (__int64 *)(v56.QuadPart + 96);
                if ( *(_BYTE *)(v56.QuadPart + 2) != 40 )
                {
                  v59 = (__int64 *)(v56.QuadPart + 48);
                }
                v8 = *v59;
                if ( !v8 || *(_DWORD *)v8 != 523124044 )
                {
                  goto LABEL_37;
                }
                if ( *(char *)(v8 + 16) < 0 )
                {
LABEL_206:
                  if ( KeGetCurrentIrql() <= 2u || v8 )
                  {
                    if ( v58 )
                    {
                      Pool = -1056964602;
                    }
                    else if ( v263 )
                    {
                      if ( v55 )
                      {
                        if ( LOWORD(v55->Next) != 1 )
                        {
                          goto LABEL_37;
                        }
                        if ( HIDWORD(v55->Next) < 4 )
                        {
                          goto LABEL_37;
                        }
                        LODWORD(ThreadHandle) = 0;
                        LOWORD(ThreadHandle) = v55->Size;
                        BYTE2(ThreadHandle) = v55->MdlFlags;
                        v60 = RaidAdapterFindUnit((__int64)v263, (int)ThreadHandle);
                        if ( !v60 )
                        {
                          goto LABEL_37;
                        }
                        if ( !RuntimePowerDisabled )
                        {
                          if ( KeGetCurrentIrql() <= 2u )
                          {
                            Pool = RaidUnitPoFxIdleComponentFromMiniport((__int64)v60, v57);
                          }
                          else
                          {
                            *(_BYTE *)(v8 + 17) |= 2u;
                            Pool = -1056964596;
                            *(_DWORD *)(v8 + 748) = v57;
                          }
                        }
                      }
                      else if ( !RuntimePowerDisabled )
                      {
                        if ( !*((_QWORD *)v263 + 628) )
                        {
                          goto LABEL_643;
                        }
                        if ( KeGetCurrentIrql() <= 2u )
                        {
                          Pool = RaidAdapterPoFxIdleComponentFromMiniport((__int64)v263, v57);
                        }
                        else
                        {
                          *(_BYTE *)(v8 + 17) |= 1u;
                          Pool = -1056964596;
                          *(_DWORD *)(v8 + 748) = v57;
                        }
                      }
                    }
                    else
                    {
                      Pool = -1056964602;
                    }
                  }
                  else
                  {
                    Pool = -1056964600;
                  }
                }
              }
            }
            goto LABEL_866;
          case 0x33u:
            v61 = v271;
            v62 = v273.LowPart;
            v63 = v274.QuadPart;
            if ( v263 )
            {
              goto LABEL_228;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_228:
              if ( !v6 )
              {
                if ( KeGetCurrentIrql() <= 2u )
                {
                  if ( v263 )
                  {
                    if ( v61 )
                    {
                      if ( LOWORD(v61->Next) != 1 )
                      {
                        goto LABEL_37;
                      }
                      if ( HIDWORD(v61->Next) < 4 )
                      {
                        goto LABEL_37;
                      }
                      Pool = 0;
                      LODWORD(ThreadHandle) = LOBYTE(v61->Size);
                      *(_WORD *)((char *)&ThreadHandle + 1) = *(__int16 *)((char *)&v61->Size + 1);
                      v64 = RaidAdapterFindUnit((__int64)v263, (int)ThreadHandle);
                      v65 = v64;
                      if ( !v64 )
                      {
                        goto LABEL_37;
                      }
                      if ( !RuntimePowerDisabled )
                      {
                        if ( !RaidUnitCheckAndAcquirePoFx((__int64)v64) )
                        {
                          goto LABEL_643;
                        }
                        v66 = v65[234];
                        v67 = *(_DWORD *)(*(_QWORD *)(v66 + 8) + 8LL);
                        if ( v62 + 1 >= v67 && v62 + 1 <= v67 )
                        {
                          PoFxSetComponentLatency(*(POHANDLE *)v66, v62, v63);
                          goto LABEL_243;
                        }
                        goto LABEL_242;
                      }
                    }
                    else if ( RuntimePowerDisabled )
                    {
                      Pool = 0;
                    }
                    else
                    {
                      v68 = *((_QWORD *)v263 + 628);
                      if ( !v68 )
                      {
                        goto LABEL_643;
                      }
                      v69 = *(_DWORD *)(*(_QWORD *)(v68 + 8) + 8LL);
                      if ( v62 + 1 < v69 || v62 + 1 > v69 )
                      {
                        goto LABEL_37;
                      }
                      PoFxSetComponentLatency(*(POHANDLE *)v68, v62, v63);
                      Pool = 0;
                    }
                  }
                  else
                  {
                    Pool = -1056964602;
                  }
                }
                else
                {
                  Pool = -1056964600;
                }
              }
            }
            goto LABEL_866;
          case 0x34u:
            v70 = v271;
            v71 = v273.LowPart;
            v72 = v274.QuadPart;
            if ( v263 )
            {
              goto LABEL_253;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_253:
              if ( !v6 )
              {
                if ( KeGetCurrentIrql() <= 2u )
                {
                  if ( v263 )
                  {
                    if ( v70 )
                    {
                      if ( LOWORD(v70->Next) != 1 )
                      {
                        goto LABEL_37;
                      }
                      if ( HIDWORD(v70->Next) < 4 )
                      {
                        goto LABEL_37;
                      }
                      Pool = 0;
                      LODWORD(ThreadHandle) = LOBYTE(v70->Size);
                      *(_WORD *)((char *)&ThreadHandle + 1) = *(__int16 *)((char *)&v70->Size + 1);
                      v73 = RaidAdapterFindUnit((__int64)v263, (int)ThreadHandle);
                      v65 = v73;
                      if ( !v73 )
                      {
                        goto LABEL_37;
                      }
                      if ( !RuntimePowerDisabled )
                      {
                        if ( !RaidUnitCheckAndAcquirePoFx((__int64)v73) )
                        {
                          goto LABEL_643;
                        }
                        v74 = v65[234];
                        v75 = *(_DWORD *)(*(_QWORD *)(v74 + 8) + 8LL);
                        if ( v71 + 1 < v75 || v71 + 1 > v75 )
                        {
LABEL_242:
                          Pool = -1056964602;
                        }
                        else
                        {
                          PoFxSetComponentResidency(*(POHANDLE *)v74, v71, v72);
                        }
                        goto LABEL_243;
                      }
                    }
                    else if ( RuntimePowerDisabled )
                    {
                      Pool = 0;
                    }
                    else
                    {
                      v76 = *((_QWORD *)v263 + 628);
                      if ( !v76 )
                      {
                        goto LABEL_643;
                      }
                      v77 = *(_DWORD *)(*(_QWORD *)(v76 + 8) + 8LL);
                      if ( v71 + 1 < v77 || v71 + 1 > v77 )
                      {
                        goto LABEL_37;
                      }
                      PoFxSetComponentResidency(*(POHANDLE *)v76, v71, v72);
                      Pool = 0;
                    }
                  }
                  else
                  {
                    Pool = -1056964602;
                  }
                }
                else
                {
                  Pool = -1056964600;
                }
              }
            }
            goto LABEL_866;
          case 0x35u:
            v78 = v271;
            v79 = (const GUID *)v273.QuadPart;
            v80 = (void *)v274.QuadPart;
            v81 = v275.QuadPart;
            v82 = (void *)v276.QuadPart;
            BytesReturned = (ULONG_PTR *)&v279->QuadPart;
            OutBufferSize = PreferredNode.QuadPart;
            if ( !v263 )
            {
              if ( v6 )
              {
                goto LABEL_277;
              }
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
            }
            if ( v6 )
            {
              goto LABEL_277;
            }
            if ( KeGetCurrentIrql() <= 2u )
            {
              if ( v263 )
              {
                if ( v78 )
                {
                  if ( LOWORD(v78->Next) != 1 )
                  {
                    goto LABEL_37;
                  }
                  if ( HIDWORD(v78->Next) < 4 )
                  {
                    goto LABEL_37;
                  }
                  LODWORD(ThreadHandle) = 0;
                  LOWORD(ThreadHandle) = v78->Size;
                  BYTE2(ThreadHandle) = v78->MdlFlags;
                  v84 = RaidAdapterFindUnit((__int64)v263, (int)ThreadHandle);
                  v65 = v84;
                  if ( !v84 )
                  {
                    goto LABEL_37;
                  }
                  if ( RuntimePowerDisabled )
                  {
                    Pool = 0;
                  }
                  else
                  {
                    if ( !RaidUnitCheckAndAcquirePoFx((__int64)v84) )
                    {
                      goto LABEL_643;
                    }
                    v85 = PoFxPowerControl(*(POHANDLE *)v65[234], v79, v80, v81, v82, OutBufferSize, BytesReturned);
                    Pool = RaidNtStatusToStorStatus(v85);
LABEL_243:
                    ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v65[233]);
                  }
                }
                else if ( RuntimePowerDisabled )
                {
                  Pool = 0;
                }
                else
                {
                  v86 = (POHANDLE *)*((_QWORD *)v263 + 628);
                  if ( !v86 )
                  {
                    goto LABEL_643;
                  }
                  v87 = PoFxPowerControl(*v86, v79, v80, v81, v82, OutBufferSize, BytesReturned);
                  Pool = RaidNtStatusToStorStatus(v87);
                }
              }
              else
              {
                Pool = -1056964602;
              }
            }
            else
            {
              if ( BytesReturned )
              {
                *BytesReturned = 0LL;
              }
              Pool = -1056964600;
            }
            goto LABEL_866;
          case 0x36u:
            Pool = StorpFlushDataBufferMdl(v4, (__int64)v271);
            goto LABEL_866;
          case 0x37u:
            v102 = v271;
            v103 = (const void *)v273.QuadPart;
            v104 = (_DWORD *)v274.QuadPart;
            if ( v263 )
            {
              goto LABEL_356;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_356:
              if ( !v6 )
              {
                if ( !v104 || !v263 )
                {
                  goto LABEL_37;
                }
                *v104 = 0;
                if ( !v102 )
                {
                  goto LABEL_871;
                }
                if ( LOWORD(v102->Next) != 1 || HIDWORD(v102->Next) < 4 )
                {
                  goto LABEL_37;
                }
                LODWORD(ThreadHandle) = LOBYTE(v102->Size);
                *(_WORD *)((char *)&ThreadHandle + 1) = *(__int16 *)((char *)&v102->Size + 1);
                Pool = -1056964602;
                if ( RaidAdapterFindUnit((__int64)v263, (int)ThreadHandle) )
                {
LABEL_871:
                  if ( !memcmp(v103, &unk_14015B0A8, 0x10uLL) )
                  {
                    Pool = 0;
                    *v104 = (unsigned __int8)g_InWinPE;
                  }
                  else if ( !memcmp(v103, &unk_14015B078, 0x10uLL) )
                  {
                    *v104 = 1;
                    Pool = 0;
                  }
                  else
                  {
                    if ( memcmp(v103, &unk_14015B088, 0x10uLL) )
                    {
                      goto LABEL_379;
                    }
                    Pool = 0;
                    *v104 = ExIsSoftBoot();
                  }
                }
              }
            }
            goto LABEL_866;
          case 0x38u:
            v21 = (ULONG *)v273.QuadPart;
            if ( !v271 || !v273.QuadPart )
            {
              goto LABEL_37;
            }
            ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)v271);
            *v21 = ProcessorIndexFromNumber;
            v23 = 0;
            if ( ProcessorIndexFromNumber == -1 )
            {
              v23 = -1056964602;
            }
            Pool = v23;
            goto LABEL_866;
          case 0x39u:
            v88 = v273.LowPart;
            if ( v271 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v263 )
            {
              goto LABEL_301;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_301:
              if ( !v6 )
              {
                if ( !v263 )
                {
                  goto LABEL_37;
                }
                if ( !RuntimePowerDisabled )
                {
                  if ( !*((_QWORD *)v263 + 628) || *((char *)v263 + 107) < 0 )
                  {
                    goto LABEL_516;
                  }
                  LOBYTE(v2) = 1;
                  RaidAdapterPoFxSetDeviceIdleTimeout((__int64)v263, v88, (__int64)v2, 0);
                  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
                  {
                    McTemplateK0pqqq_EtwWriteTransfer(
                      (__int64)&StorPortEventProvider_Context,
                      &EventAdapterIdleTimeoutSet,
                      0LL,
                      **((_QWORD **)v263 + 628),
                      v263[14],
                      v88,
                      v263[1260]);
                  }
                  goto LABEL_310;
                }
                Pool = 0;
              }
            }
            goto LABEL_866;
          case 0x3Au:
          case 0x3Bu:
          case 0x3Cu:
            goto LABEL_866;
          case 0x3Du:
            if ( v271 )
            {
              Pool = 0;
              LOBYTE(v271->Next) = g_OSisUpgrade;
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x3Eu:
            Pool = StorAdapterDeviceRegistryKeyProxy(v4, 1, (__int64)va);
            goto LABEL_866;
          case 0x3Fu:
            Pool = StorAdapterDeviceRegistryKeyProxy(v4, 0, (__int64)va);
            goto LABEL_866;
          case 0x40u:
            if ( !v263 && !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
            }
            if ( (unsigned int)v271 >= 0x15 )
            {
              goto LABEL_37;
            }
            if ( v6 )
            {
              if ( (v6[104] & 2) == 0 )
              {
                goto LABEL_516;
              }
              Pool = 0;
              *((_QWORD *)v6 + 18) = *((_QWORD *)v6 + 18) & 0xFFFFFFFFFFFFFFFEuLL | ((_DWORD)v271 == 20);
            }
            else
            {
              if ( !v263 )
              {
                goto LABEL_37;
              }
              if ( (v263[156] & 2) == 0 )
              {
                goto LABEL_516;
              }
              v263[1085] = (int)v271;
              Pool = 0;
            }
            goto LABEL_866;
          case 0x41u:
            v89 = v273.LowPart;
            v90 = v274.QuadPart;
            LODWORD(ThreadHandle) = v275.LowPart;
            v91 = v276.QuadPart;
            if ( v271 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v263 )
            {
              goto LABEL_316;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_316:
              if ( !v6 )
              {
                if ( v263 )
                {
                  if ( RuntimePowerDisabled )
                  {
                    Pool = 0;
                  }
                  else
                  {
                    v92 = *((_QWORD *)v263 + 628);
                    if ( !v92 || *(_BYTE *)(v92 + 28) )
                    {
                      goto LABEL_516;
                    }
                    LogicalProcessorRelationship = RaidRegisterPerfStates(
                                                     *((void **)v263 + 1),
                                                     v89,
                                                     v90,
                                                     (unsigned int *)&ThreadHandle,
                                                     v91,
                                                     0LL,
                                                     *(POHANDLE *)v92);
                    if ( LogicalProcessorRelationship < 0 )
                    {
                      goto LABEL_88;
                    }
                    if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)v263 + 628), (unsigned int)ThreadHandle, v91) )
                    {
                      *(_QWORD *)(*((_QWORD *)v263 + 628) + 48LL) = -1LL;
                      *(_QWORD *)(*((_QWORD *)v263 + 628) + 56LL) = -1LL;
                      *(_QWORD *)(*((_QWORD *)v263 + 628) + 64LL) = -1LL;
                    }
                    *(_BYTE *)(*((_QWORD *)v263 + 628) + 28LL) = (_BYTE)ThreadHandle;
                    StorpLogRegisterAdapterPerfStates((__int64)v263, v91, v93);
                    Pool = 0;
                  }
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            goto LABEL_866;
          case 0x42u:
            v94 = v273.LowPart;
            v95 = v274.LowPart;
            v96 = v275.LowPart;
            v97 = v276.LowPart;
            v98 = (void *)PreferredNode.QuadPart;
            if ( v271 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v274.LowPart )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v263 )
            {
              goto LABEL_334;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_334:
              if ( !v6 && v263 )
              {
                if ( RuntimePowerDisabled )
                {
                  Pool = 0;
                }
                else
                {
                  if ( !*((_QWORD *)v263 + 628) )
                  {
                    goto LABEL_516;
                  }
                  v99 = KeGetCurrentIrql();
                  v100 = *((_QWORD *)v263 + 628);
                  v101 = *(unsigned __int8 *)(v100 + 28);
                  if ( !(_BYTE)v101 || v96 >= v101 )
                  {
                    goto LABEL_37;
                  }
                  if ( _interlockedbittestandset((volatile signed __int32 *)(v100 + 120), 0) )
                  {
                    Pool = -1056964599;
                  }
                  else
                  {
                    *(_DWORD *)(*((_QWORD *)v263 + 628) + 128LL) = v96;
                    if ( v99 >= 2u )
                    {
                      v95 = 2;
                    }
                    *(_DWORD *)(*((_QWORD *)v263 + 628) + 136LL) = v97;
                    PoFxIssueComponentPerfStateChange(
                      **((POHANDLE **)v263 + 628),
                      v95,
                      v94,
                      (PPO_FX_PERF_STATE_CHANGE)(*((_QWORD *)v263 + 628) + 128LL),
                      v98);
                    Pool = 0;
                  }
                }
              }
            }
            goto LABEL_866;
          case 0x43u:
            if ( KeGetCurrentIrql() )
            {
              Pool = -1056964600;
              goto LABEL_866;
            }
            v105 = (char *)v273.QuadPart;
            Pool = -1056964602;
            v106 = v271;
            if ( !v273.QuadPart )
            {
              goto LABEL_866;
            }
            *(_BYTE *)v273.QuadPart = 0;
            if ( !v263 )
            {
              if ( v264 )
              {
                goto LABEL_379;
              }
              RaidpPortGetAdapter(a2, &v263, &v264);
            }
            if ( v264 )
            {
              goto LABEL_379;
            }
            if ( !v263 )
            {
              goto LABEL_866;
            }
            if ( v106 )
            {
              if ( LOWORD(v106->Next) != 1 )
              {
                goto LABEL_866;
              }
              if ( HIDWORD(v106->Next) < 4 )
              {
                goto LABEL_866;
              }
              LODWORD(ThreadHandle) = 0;
              LOWORD(ThreadHandle) = v106->Size;
              BYTE2(ThreadHandle) = v106->MdlFlags;
              v107 = RaidAdapterFindUnit((__int64)v263, (int)ThreadHandle);
              if ( !v107 )
              {
                goto LABEL_866;
              }
            }
            else
            {
              v107 = (__int64 *)v263;
            }
            v108 = (_DEVICE_OBJECT *)v107[1];
            if ( v108 )
            {
              Pool = 0;
              OutBufferSize = 0LL;
              LogicalProcessorRelationship = RaidGetD3ColdInterface(v108, &OutBufferSize);
              if ( LogicalProcessorRelationship < 0 )
              {
                goto LABEL_88;
              }
              *v105 = RaidGetD3ColdCapability(OutBufferSize);
            }
            goto LABEL_866;
          case 0x44u:
            v13 = v271;
            v14 = v273.QuadPart;
            if ( !v263 && !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
            }
            if ( v13 || !v263 )
            {
              goto LABEL_643;
            }
            Pool = RaidInitializeRpmb((__int64)v263, v14);
            goto LABEL_866;
          case 0x45u:
            Pool = StorpAllocateHostMemoryBuffer(
                     v4,
                     (char)v271,
                     v273.QuadPart,
                     v274.QuadPart,
                     v275.LowPart,
                     v276,
                     PreferredNode,
                     (__int64)v279,
                     v281,
                     v282);
            goto LABEL_866;
          case 0x46u:
            Pool = StorpFreeHostMemoryBuffer(v4);
            goto LABEL_866;
          case 0x47u:
            if ( v263 )
            {
              goto LABEL_406;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_406:
              if ( !v6 )
              {
                if ( v263 )
                {
                  if ( *((_BYTE *)v263 + 580) )
                  {
                    v109 = v273.QuadPart;
                    v110 = v274.LowPart;
                    if ( !v271 || !v273.QuadPart )
                    {
                      goto LABEL_37;
                    }
                    if ( BYTE2(v271->Next) == 40 )
                    {
                      v111 = (__int64)v271[1].StartVa;
                    }
                    else
                    {
                      v112 = v271[1].Next;
                      if ( !v112 || LODWORD(v112->Next) != 523124044 )
                      {
                        goto LABEL_37;
                      }
                      v111 = (__int64)v112[3].StartVa;
                    }
                    if ( !v111 )
                    {
                      goto LABEL_37;
                    }
                    if ( KeGetCurrentIrql() <= 2u )
                    {
                      if ( v110 )
                      {
                        v113 = IoPropagateIrpExtension(v111, v109, v110);
                        Pool = RaidNtStatusToStorStatus(v113);
                      }
                      else
                      {
                        Pool = 0;
                      }
                    }
                    else
                    {
                      Pool = -1056964600;
                    }
                  }
                  else
                  {
                    Pool = -1056964601;
                  }
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            goto LABEL_866;
          case 0x48u:
            v114 = (PLIST_ENTRY *)v274.QuadPart;
            *v114 = ExInterlockedInsertHeadList(
                      (PLIST_ENTRY)v271,
                      (PLIST_ENTRY)v273.QuadPart,
                      (PKSPIN_LOCK)v275.QuadPart);
            Pool = 0;
            goto LABEL_866;
          case 0x49u:
            v115 = (PLIST_ENTRY *)v274.QuadPart;
            *v115 = ExInterlockedInsertTailList(
                      (PLIST_ENTRY)v271,
                      (PLIST_ENTRY)v273.QuadPart,
                      (PKSPIN_LOCK)v275.QuadPart);
            Pool = 0;
            goto LABEL_866;
          case 0x4Au:
            v116 = (PLIST_ENTRY *)v273.QuadPart;
            *v116 = ExInterlockedRemoveHeadList((PLIST_ENTRY)v271, (PKSPIN_LOCK)v274.QuadPart);
            Pool = 0;
            goto LABEL_866;
          case 0x4Bu:
            KeInitializeSpinLock((PKSPIN_LOCK)v271);
            Pool = 0;
            goto LABEL_866;
          case 0x4Cu:
            Pool = StorpGetPfns(
                     v4,
                     (__int64)v271,
                     (PHYSICAL_ADDRESS)v273.QuadPart,
                     (PHYSICAL_ADDRESS)v274.QuadPart,
                     (PHYSICAL_ADDRESS)v275.QuadPart,
                     (PHYSICAL_ADDRESS)v276.QuadPart);
            goto LABEL_866;
          case 0x4Du:
            v117 = (unsigned __int16 *)v271;
            if ( !v271 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v263 )
            {
              goto LABEL_433;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_433:
              if ( !v6 )
              {
                if ( v263 )
                {
                  Pool = RaidInitializeCryptoEngine((__int64)v263, v117);
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            goto LABEL_866;
          case 0x4Eu:
            v118 = v273;
            if ( !v271 || !v273.QuadPart )
            {
              goto LABEL_37;
            }
            AssociatedXrb = RaidGetAssociatedXrb((__int64)v271);
            Pool = 0;
            *(_DWORD *)v118.QuadPart = **(_DWORD **)(AssociatedXrb + 792);
            *(_DWORD *)(v118.QuadPart + 4) = *(_DWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 4LL);
            *(_DWORD *)(v118.QuadPart + 8) = *(_DWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 8LL);
            *(_QWORD *)(v118.QuadPart + 16) = *(_QWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 16LL);
            goto LABEL_866;
          case 0x4Fu:
            v120 = (int *)v273.QuadPart;
            v121 = v271;
            if ( !v273.QuadPart )
            {
              goto LABEL_37;
            }
            v122 = *(_DWORD *)(v273.QuadPart + 48);
            if ( v122 > 0x1000 )
            {
              Pool = -1056964598;
              goto LABEL_866;
            }
            if ( v122 )
            {
              if ( !*(_QWORD *)(v273.QuadPart + 56) )
              {
                goto LABEL_37;
              }
            }
            else if ( *(_QWORD *)(v273.QuadPart + 56) )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( !v263 )
            {
              if ( v6 )
              {
                goto LABEL_866;
              }
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
            }
            if ( !v6 )
            {
              v123 = v263;
              if ( !v263 )
              {
                goto LABEL_310;
              }
              v124 = 0;
              goto LABEL_451;
            }
            goto LABEL_866;
          case 0x50u:
            v127 = (int)v271;
            if ( v263 )
            {
              goto LABEL_470;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_470:
              if ( !v6 )
              {
                if ( v263 )
                {
                  if ( (v263[26] & 0x10) != 0 )
                  {
                    Pool = 0;
                    v263[147] = v127;
                  }
                  else
                  {
                    Pool = -1056964601;
                  }
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            goto LABEL_866;
          case 0x51u:
            if ( (_DWORD)v271 )
            {
              StorDelayExecution((ULONG)v271);
            }
            Pool = 0;
            goto LABEL_866;
          case 0x52u:
            v130 = v279;
            v131 = v281;
            v132 = v271;
            v133 = v273;
            v134 = v274;
            v135 = v275;
            v136 = PreferredNode.LowPart;
            v137 = v276.LowPart;
            v267 = v279;
            OutBufferSize = v281;
            LODWORD(ThreadHandle) = PreferredNode.LowPart;
            if ( v263 )
            {
              goto LABEL_491;
            }
            if ( v6 )
            {
              goto LABEL_492;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            v6 = v264;
            v136 = (unsigned int)ThreadHandle;
            v130 = v267;
            v131 = OutBufferSize;
LABEL_491:
            if ( v6 )
            {
LABEL_492:
              Pool = NvmeAllocateContiguousMemorySpecifyCacheNodeEx(
                       (__int64)v6,
                       (SIZE_T)v132,
                       v133.QuadPart,
                       v134.QuadPart,
                       v135.QuadPart,
                       v137,
                       v136,
                       v130,
                       v131);
            }
            else if ( v263 )
            {
              Pool = StorpAllocateContiguousMemorySpecifyCacheNodeEx(
                       (__int64)v263,
                       (SIZE_T)v132,
                       v133.QuadPart,
                       v134.QuadPart,
                       v135.QuadPart,
                       v137,
                       v136,
                       v130,
                       v131);
            }
            goto LABEL_866;
          case 0x53u:
            v138 = v271;
            v139 = v273;
            v140 = v274.LowPart;
            v141 = v275.QuadPart;
            if ( v263 )
            {
              goto LABEL_498;
            }
            if ( v6 )
            {
              goto LABEL_499;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            v6 = v264;
LABEL_498:
            if ( v6 )
            {
LABEL_499:
              Pool = NvmeFreeContiguousMemorySpecifyCacheEx(
                       (__int64)v6,
                       (__int64)v138,
                       v139.QuadPart,
                       (unsigned int)v140,
                       v141);
            }
            else if ( v263 )
            {
              Pool = StorpFreeContiguousMemorySpecifyCacheEx((__int64)v263, v138, v139.QuadPart, v140, v141);
            }
            goto LABEL_866;
          case 0x54u:
            v128 = (int)v271;
            v129 = v273.LowPart;
            if ( v263 )
            {
              goto LABEL_479;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_479:
              if ( !v6 )
              {
                if ( v263 )
                {
                  if ( (v263[26] & 0x10) != 0 )
                  {
                    Pool = 0;
                    v263[147] = v128;
                    v263[148] = v129;
                  }
                  else
                  {
                    Pool = -1056964601;
                  }
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            goto LABEL_866;
          case 0x55u:
          case 0x56u:
          case 0x57u:
            if ( v263 )
            {
              goto LABEL_506;
            }
            if ( v6 )
            {
              goto LABEL_37;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            if ( v263 )
            {
LABEL_506:
              Pool = StorEtwRaidMiniportEventProxy((__int64)v263, a1, (__int64)va);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x58u:
            v142 = (PEX_TIMER *)v274.QuadPart;
            Timer = ExAllocateTimer((PEXT_CALLBACK)v271, (PVOID)v273.QuadPart, 4u);
            *v142 = Timer;
            Pool = -1056964607;
            if ( Timer )
            {
              Pool = 0;
            }
            goto LABEL_866;
          case 0x59u:
            v144 = (BOOLEAN *)v276.QuadPart;
            if ( v276.QuadPart )
            {
              Pool = 0;
              *v144 = ExSetTimer((PEX_TIMER)v271, v273.QuadPart, v274.QuadPart, (PEXT_SET_PARAMETERS)v275.QuadPart);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x5Au:
            v145 = (BOOLEAN *)v274.QuadPart;
            if ( v274.QuadPart )
            {
              Pool = 0;
              v146 = ExCancelTimer((PEX_TIMER)v271, (PEXT_CANCEL_PARAMETERS)v273.QuadPart);
              *v145 = v146;
              if ( !v146 )
              {
                goto LABEL_516;
              }
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x5Bu:
            v147 = (BOOLEAN *)v276.QuadPart;
            if ( v276.QuadPart )
            {
              Pool = 0;
              *v147 = ExDeleteTimer((PEX_TIMER)v271, v273.LowPart, v274.LowPart, (PEXT_DELETE_PARAMETERS)v275.QuadPart);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x5Cu:
            Pool = -1056964602;
            if ( v271 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              LODWORD(v271->Next) = LockArray_high;
              v25 = 0;
              if ( LockArray_high == -1 )
              {
                v25 = -1056964602;
              }
              Pool = v25;
            }
            goto LABEL_866;
          case 0x5Du:
            Pool = StorAcquireSpinLockEx(v4, (int)v271, v273.QuadPart, v274.QuadPart);
            goto LABEL_866;
          case 0x5Eu:
            v26 = v271;
            if ( v271 )
            {
              LODWORD(v26->Next) = KeQueryActiveProcessorCountEx(0xFFFFu);
              Pool = 0;
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x5Fu:
            v148 = (BOOLEAN *)v273.QuadPart;
            if ( !v271 || !v273.QuadPart )
            {
              goto LABEL_37;
            }
            Pool = 0;
            *v148 = StorCancelDpc(v4, (_KDPC *)v271);
            goto LABEL_866;
          case 0x60u:
            v120 = (int *)v273.QuadPart;
            v121 = v271;
            v125 = v274.LowPart;
            if ( !v273.QuadPart )
            {
              goto LABEL_37;
            }
            v126 = *(_DWORD *)(v273.QuadPart + 48);
            if ( v126 > 0x1000 )
            {
              Pool = -1056964598;
              goto LABEL_866;
            }
            if ( v126 )
            {
              if ( !*(_QWORD *)(v273.QuadPart + 56) )
              {
                goto LABEL_37;
              }
            }
            else if ( *(_QWORD *)(v273.QuadPart + 56) )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( !v263 )
            {
              if ( v6 )
              {
                goto LABEL_866;
              }
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
            }
            if ( !v6 )
            {
              v123 = v263;
              if ( v263 )
              {
                v124 = v125;
LABEL_451:
                StorpTelemetryMiniportEvent((__int64)v123, (__int64)v121, v120, v124);
                Pool = 0;
              }
              else
              {
LABEL_310:
                Pool = 0;
              }
            }
            goto LABEL_866;
          case 0x61u:
            v149 = (bool *)v273.QuadPart;
            if ( (unsigned int)v271 < 3 && v273.QuadPart )
            {
              if ( (_DWORD)v271 )
              {
                if ( (_DWORD)v271 == 2 )
                {
                  Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
                  if ( !(unsigned int)Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline() )
                  {
                    goto LABEL_866;
                  }
                  if ( !v263 )
                  {
                    if ( v264 )
                    {
                      goto LABEL_866;
                    }
                    RaidpPortGetAdapter(a2, &v263, &v264);
                  }
                  if ( !v264 )
                  {
                    if ( v263 )
                    {
                      *v149 = (v263[28] & 0x20) != 0;
                      Pool = 0;
                    }
                    else
                    {
                      Pool = -1056964602;
                    }
                  }
                }
                else
                {
                  if ( (_DWORD)v271 != 1 )
                  {
                    goto LABEL_866;
                  }
                  if ( !v263 )
                  {
                    if ( v6 )
                    {
                      goto LABEL_866;
                    }
                    RaidpPortGetAdapter(v4, &v263, &v264);
                    v6 = v264;
                  }
                  if ( !v6 )
                  {
                    if ( v263 )
                    {
                      Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
                      if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
                      {
                        Pool = 0;
                        *v149 = NvmeIceList != &NvmeIceList;
                      }
                      else
                      {
                        *v149 = (v263[28] & 0x10) != 0;
                        Pool = 0;
                      }
                    }
                    else
                    {
                      Pool = -1056964602;
                    }
                  }
                }
              }
              else
              {
                if ( !v263 )
                {
                  if ( v6 )
                  {
                    goto LABEL_866;
                  }
                  RaidpPortGetAdapter(v4, &v263, &v264);
                  v6 = v264;
                }
                if ( !v6 )
                {
                  if ( v263 )
                  {
                    Pool = 0;
                    *v149 = (v263[28] & 0x40) != 0;
                  }
                  else
                  {
                    Pool = -1056964602;
                  }
                }
              }
            }
            else
            {
              Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
              Pool = -1056964602;
              if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() && v149 )
              {
                Pool = -1056964606;
              }
            }
            goto LABEL_866;
          case 0x62u:
            if ( !v274.QuadPart || !v276.QuadPart || !v275.LowPart )
            {
              goto LABEL_37;
            }
            Pool = StorEtwMiniportLogError(
                     v4,
                     (__int64)v271,
                     v273.LowPart,
                     (const wchar_t *)v274.QuadPart,
                     v275.LowPart,
                     v276.QuadPart);
            goto LABEL_866;
          case 0x63u:
            if ( !v271 )
            {
              goto LABEL_37;
            }
            KeInitializeEvent((PRKEVENT)v271, (EVENT_TYPE)v273.LowPart, v274.LowPart);
            Pool = 0;
            goto LABEL_866;
          case 0x64u:
            v150 = (LARGE_INTEGER *)v274.QuadPart;
            v151 = v271;
            v152 = v273.LowPart;
            if ( !v274.QuadPart || *(_QWORD *)v274.QuadPart )
            {
              goto LABEL_569;
            }
            if ( KeGetCurrentIrql() > 2u )
            {
              goto LABEL_570;
            }
            if ( !v150->QuadPart )
            {
              goto LABEL_571;
            }
LABEL_569:
            if ( KeGetCurrentIrql() <= 1u )
            {
LABEL_571:
              if ( !v151 )
              {
                goto LABEL_37;
              }
              Pool = KeWaitForSingleObject(v151, Executive, 0, v152, v150) != 0 ? 0xC1000001 : 0;
            }
            else
            {
LABEL_570:
              Pool = -1056964600;
            }
            goto LABEL_866;
          case 0x65u:
            v153 = (_KEVENT *)v271;
            if ( KeGetCurrentIrql() <= 2u )
            {
              if ( !v153 )
              {
                goto LABEL_37;
              }
              KeSetEvent(v153, 0, 0);
              Pool = 0;
            }
            else
            {
              Pool = -1056964600;
            }
            goto LABEL_866;
          case 0x66u:
            LogicalProcessorRelationship = StorReset(v4, (unsigned int)v271, 1, 0, 0LL);
            goto LABEL_88;
          case 0x67u:
            v154 = (const void *)v273.QuadPart;
            v155 = (unsigned int)v271;
            if ( !v273.QuadPart || (unsigned int)((_DWORD)v271 - 1) > 0xF )
            {
              goto LABEL_37;
            }
            if ( v263 )
            {
              goto LABEL_582;
            }
            if ( v6 )
            {
              goto LABEL_583;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            v6 = v264;
LABEL_582:
            if ( v6 )
            {
LABEL_583:
              v156 = v6 + 42;
LABEL_584:
              Pool = ((int)RaMiniportSaveFeatureList((__int64)v156, v155, v154) >> 31) & 0xC1000001;
              goto LABEL_866;
            }
            if ( v263 )
            {
              v156 = v263 + 94;
              goto LABEL_584;
            }
LABEL_37:
            Pool = -1056964602;
            goto LABEL_866;
          case 0x68u:
            if ( KeGetCurrentIrql() )
            {
              Pool = -1056964600;
              goto LABEL_866;
            }
            v157 = v273.QuadPart;
            v158 = v271;
            if ( !v273.QuadPart )
            {
              goto LABEL_37;
            }
            if ( v263 )
            {
              goto LABEL_593;
            }
            if ( !v264 )
            {
              RaidpPortGetAdapter(a2, &v263, &v264);
LABEL_593:
              if ( !v264 )
              {
                if ( v263 )
                {
                  if ( v158 && LOWORD(v158->Next) == 1 && HIDWORD(v158->Next) >= 4 )
                  {
                    LODWORD(ThreadHandle) = 0;
                    LOWORD(ThreadHandle) = v158->Size;
                    BYTE2(ThreadHandle) = v158->MdlFlags;
                    v7 = RaidAdapterFindUnit((__int64)v263, (int)ThreadHandle);
                  }
                  v159 = RaidCaptureLiveDump((__int64)v263, (__int64)v7, v157);
                  Pool = RaidNtStatusToStorStatus(v159);
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            goto LABEL_866;
          case 0x69u:
            v160 = (int *)v276.QuadPart;
            v161 = v271;
            v162 = v273.LowPart;
            v163 = PreferredNode.LowPart;
            v164 = (unsigned __int8)v279;
            v165 = v274.LowPart;
            v166 = v275.QuadPart;
            v167 = (unsigned __int16)v281;
            v168 = v282;
            v267 = (PHYSICAL_ADDRESS *)v276.QuadPart;
            LODWORD(ThreadHandle) = PreferredNode.LowPart;
            LODWORD(OutBufferSize) = (_DWORD)v279;
            if ( v263 )
            {
              goto LABEL_604;
            }
            if ( v6 )
            {
              goto LABEL_277;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            v6 = v264;
            v160 = (int *)v267;
            v163 = (unsigned int)ThreadHandle;
            v164 = OutBufferSize;
LABEL_604:
            if ( v6 )
            {
              Pool = -1056964606;
              goto LABEL_866;
            }
            if ( !v263 || !v166 || !v168 || (unsigned __int16)(v167 - 1) > 0x3FFu )
            {
              goto LABEL_37;
            }
            Pool = StorEtwMiniportLogByteStream(
                     (__int64)v263,
                     (__int64)v161,
                     v162,
                     v165,
                     v166,
                     (__int64)v160,
                     v163,
                     v164,
                     v167,
                     (__int64)v168);
            goto LABEL_866;
          case 0x6Au:
            v169 = (_KDPC_WATCHDOG_INFORMATION *)v271;
            if ( !v271 )
            {
              goto LABEL_37;
            }
            if ( KeGetCurrentIrql() >= 2u )
            {
              DpcWatchdogInformation = KeQueryDpcWatchdogInformation(v169);
              Pool = RaidNtStatusToStorStatus(DpcWatchdogInformation);
            }
            else
            {
              v170 = KfRaiseIrql(2u);
              v171 = KeQueryDpcWatchdogInformation(v169);
              KeLowerIrql(v170);
              Pool = RaidNtStatusToStorStatus(v171);
            }
            goto LABEL_866;
          case 0x6Bu:
            if ( !v271 )
            {
              goto LABEL_37;
            }
            Pool = 0;
            LODWORD(v271->Next) = StorMinimumTimeInterval;
            goto LABEL_866;
          case 0x6Cu:
            v173 = (unsigned int)v271;
            v174 = v273.LowPart;
            if ( v263 )
            {
              goto LABEL_620;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_620:
              if ( !v6 )
              {
                if ( v263 )
                {
                  v175 = RaidMaskUnmaskPciMsixEntry((__int64)v263, v173, v174);
                  Pool = RaidNtStatusToStorStatus(v175);
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            goto LABEL_866;
          case 0x6Du:
            v176 = v271;
            if ( v271 )
            {
              LOBYTE(v176->Next) = KeGetCurrentIrql();
              Pool = 0;
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x6Eu:
            v177 = (KSTART_ROUTINE *)v271;
            v178 = (void *)v273.QuadPart;
            v179 = (int *)v274.QuadPart;
            v180 = (HANDLE *)v275.QuadPart;
            if ( KeGetCurrentIrql() )
            {
              Pool = -1056964600;
              goto LABEL_866;
            }
            if ( !v177 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v179 && !RaValidateMiniportSystemThreadPriority(*v179) )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( !v263 )
            {
              if ( v264 )
              {
LABEL_379:
                Pool = -1056964606;
                goto LABEL_866;
              }
              RaidpPortGetAdapter(a2, &v263, &v264);
            }
            if ( v264 )
            {
              Pool = -1056964606;
              goto LABEL_866;
            }
            if ( !v263 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            ThreadHandle = 0LL;
            *(&ObjectAttributes.Length + 1) = 0;
            *(&ObjectAttributes.Attributes + 1) = 0;
            v181 = v263[1519];
            if ( _InterlockedExchangeAdd(v263 + 1520, 1u) >= v181 )
            {
              _InterlockedDecrement(v263 + 1520);
LABEL_643:
              Pool = -1056964601;
              goto LABEL_866;
            }
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
            ObjectAttributes.ObjectName = 0LL;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v182 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, v177, v178);
            if ( v182 < 0 )
            {
              _InterlockedDecrement(v263 + 1520);
            }
            else
            {
              v183 = ThreadHandle;
              if ( v180 )
              {
                *v180 = ThreadHandle;
              }
              if ( v179 )
              {
                OutBufferSize = 0LL;
                v184 = ObReferenceObjectByHandle(v183, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
                if ( v184 < 0 )
                {
                  Pool = RaidNtStatusToStorStatus(0);
                }
                else
                {
                  KeSetPriorityThread((PKTHREAD)OutBufferSize, *v179);
                  ObfDereferenceObject((PVOID)OutBufferSize);
                  Pool = RaidNtStatusToStorStatus(v184);
                }
LABEL_866:
                if ( StorpControl )
                {
                  ExtensionExtendedFuncPost((__int64)&dword_1401771E8, a1, (__int64)v263, (__int64)va);
                }
                return Pool;
              }
            }
            Pool = RaidNtStatusToStorStatus(v182);
            goto LABEL_866;
          case 0x6Fu:
            v185 = v271;
            v186 = v273.LowPart;
            OutBufferSize = 0LL;
            if ( KeGetCurrentIrql() )
            {
              Pool = -1056964600;
              goto LABEL_866;
            }
            if ( !RaValidateMiniportSystemThreadPriority(v186) || !v185 )
            {
              goto LABEL_37;
            }
            v187 = ObReferenceObjectByHandle(v185, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
            if ( v187 >= 0 )
            {
              KeSetPriorityThread((PKTHREAD)OutBufferSize, v186);
              ObfDereferenceObject((PVOID)OutBufferSize);
            }
            Pool = RaidNtStatusToStorStatus(v187);
            goto LABEL_866;
          case 0x70u:
            v188 = (_GROUP_AFFINITY *)v273.QuadPart;
            v189 = (_GROUP_AFFINITY *)v274.QuadPart;
            if ( v273.QuadPart )
            {
              if ( KeGetCurrentIrql() <= 2u )
              {
                KeSetSystemGroupAffinityThread(v188, v189);
                Pool = 0;
              }
              else
              {
                Pool = -1056964600;
              }
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x71u:
            v190 = (_GROUP_AFFINITY *)v273.QuadPart;
            if ( v273.QuadPart )
            {
              if ( KeGetCurrentIrql() <= 2u )
              {
                KeRevertToUserGroupAffinityThread(v190);
                Pool = 0;
              }
              else
              {
                Pool = -1056964600;
              }
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x72u:
            if ( (v273.LowPart & 1) != 0 )
            {
              goto LABEL_37;
            }
            LogicalProcessorRelationship = StorReset(v4, (unsigned int)v271, 1, v273.QuadPart, v274.QuadPart);
            goto LABEL_88;
          case 0x73u:
            v191 = v271;
            v192 = v273.QuadPart;
            v193 = v274.LowPart;
            v194 = v275;
            if ( v263 )
            {
              goto LABEL_675;
            }
            if ( v6 )
            {
              goto LABEL_866;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            v6 = v264;
LABEL_675:
            if ( v6 )
            {
              goto LABEL_866;
            }
            if ( !v263 || !v192 || !v193 || !v194.QuadPart )
            {
              goto LABEL_37;
            }
            if ( !v191 )
            {
              goto LABEL_684;
            }
            if ( LOWORD(v191->Next) != 1 || HIDWORD(v191->Next) < 4 )
            {
              goto LABEL_37;
            }
            LODWORD(ThreadHandle) = LOBYTE(v191->Size);
            *(_WORD *)((char *)&ThreadHandle + 1) = *(__int16 *)((char *)&v191->Size + 1);
            Pool = -1056964601;
            if ( RaidAdapterFindUnit((__int64)v263, (int)ThreadHandle) )
            {
LABEL_684:
              Pool = -1056964607;
              if ( (int)ExtensionSendMiniportData(v192, 2 - (unsigned int)(v191 != 0LL), (__int64)&dword_1401771B0) >= 0 )
              {
                Pool = 0;
              }
            }
            goto LABEL_866;
          case 0x74u:
            v195 = (unsigned int *)v273.QuadPart;
            OutBufferSize = 0LL;
            v267 = 0LL;
            LODWORD(ThreadHandle) = 0;
            if ( (_DWORD)v271 == -1 )
            {
              goto LABEL_37;
            }
            LogicalProcessorRelationship = KeGetProcessorNumberFromIndex((ULONG)v271, (PPROCESSOR_NUMBER)&ThreadHandle);
            if ( LogicalProcessorRelationship < 0 )
            {
              goto LABEL_88;
            }
            RaidpPortGetAdapter(v4, (int **)&OutBufferSize, (int **)&v267);
            if ( OutBufferSize )
            {
              Pool = RaidGetMessageNumberFromProcessorNumber(OutBufferSize, (unsigned __int16 *)&ThreadHandle, v195);
              goto LABEL_866;
            }
            if ( !v267 )
            {
              goto LABEL_37;
            }
            Pool = NvmeGetMessageNumberFromProcessorNumber((__int64)v267, (_PROCESSOR_NUMBER *)&ThreadHandle, v195);
            goto LABEL_866;
          case 0x75u:
            Pool = StorpGetNodeAffinity2(
                     v4,
                     (unsigned int)v271,
                     (_GROUP_AFFINITY *)v273.QuadPart,
                     v274.LowPart,
                     (USHORT *)v275.QuadPart);
            goto LABEL_866;
          case 0x76u:
            if ( EnableRegistryWatch )
            {
              Pool = StorEnableRegistryKeyNotification(v4, (__int64)v271);
            }
            goto LABEL_866;
          case 0x77u:
            v196 = v273.LowPart;
            v197 = v274.QuadPart;
            v198 = (unsigned int *)v275.QuadPart;
            v199 = v276.QuadPart;
            v200 = (__int64 *)PreferredNode.QuadPart;
            if ( v271 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v263 )
            {
              goto LABEL_701;
            }
            if ( v6 )
            {
              goto LABEL_277;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            v6 = v264;
LABEL_701:
            if ( v6 )
            {
              Pool = -1056964606;
              goto LABEL_866;
            }
            if ( !v263 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( RuntimePowerDisabled )
            {
              Pool = 0;
              goto LABEL_866;
            }
            if ( !RaidAdapterIsRegisteredForIdleDetection((__int64)v263)
              || (v201 = *((_QWORD *)v263 + 628), *(_BYTE *)(v201 + 28)) )
            {
LABEL_516:
              Pool = -1056964607;
              goto LABEL_866;
            }
            LogicalProcessorRelationship = RaidRegisterPerfStates(
                                             *((void **)v263 + 1),
                                             v196,
                                             v197,
                                             v198,
                                             v199,
                                             v200,
                                             *(POHANDLE *)v201);
            if ( LogicalProcessorRelationship < 0 )
            {
              goto LABEL_88;
            }
            if ( v198 )
            {
              v202 = *v198;
            }
            else
            {
              v202 = 0;
            }
            if ( (v197 & 0x1000) != 0 )
            {
              v199 = *v200;
            }
            if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)v263 + 628), v202, v199) )
            {
              *(_QWORD *)(*((_QWORD *)v263 + 628) + 48LL) = -1LL;
              *(_QWORD *)(*((_QWORD *)v263 + 628) + 56LL) = -1LL;
              *(_QWORD *)(*((_QWORD *)v263 + 628) + 64LL) = -1LL;
            }
            *(_BYTE *)(*((_QWORD *)v263 + 628) + 28LL) = v202;
            StorpLogRegisterAdapterPerfStates((__int64)v263, v199, v203);
            Pool = 0;
            goto LABEL_866;
          case 0x78u:
            if ( v274.LowPart == 4 )
            {
              LogicalProcessorRelationship = StorPortReadRegistryULongKey(
                                               (__int64)v271,
                                               v273.QuadPart,
                                               v275.QuadPart,
                                               0);
LABEL_88:
              Pool = RaidNtStatusToStorStatus(LogicalProcessorRelationship);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x79u:
            if ( !v4 || !v274.QuadPart || !v275.LowPart || !v279 )
            {
              goto LABEL_37;
            }
            Protect[0] = v275.LowPart;
            Pool = StorpGetDeviceBase2(
                     v4,
                     (unsigned int)v271,
                     v273.LowPart,
                     v274.QuadPart,
                     *(SIZE_T *)Protect,
                     v276.QuadPart,
                     PreferredNode.LowPart,
                     v279);
            goto LABEL_866;
          case 0x7Au:
            Pool = StorPortpIsDriverHotSwapEnabled((__int64)v271);
            goto LABEL_866;
          case 0x7Bu:
            Pool = StorPortpRegisterDriverProxy((__int64)v271, v273.QuadPart);
            goto LABEL_866;
          case 0x7Cu:
            Pool = StorPortpRegisterDriverProxyEndpoints((__int64)v271, v273.QuadPart, v274.LowPart);
            goto LABEL_866;
          case 0x7Du:
            Pool = StorPortpGetDriverProxyEndpointWrapper((__int64)v271, v273.LowPart, (PHYSICAL_ADDRESS)v274.QuadPart);
            goto LABEL_866;
          case 0x7Eu:
            v204 = v271;
            v205 = (int *)v276.QuadPart;
            v206 = PreferredNode;
            v207 = v273.LowPart;
            v208 = v274.LowPart;
            v209 = (_QWORD *)v275.QuadPart;
            ThreadHandle = (HANDLE)PreferredNode.QuadPart;
            v267 = (PHYSICAL_ADDRESS *)v276.QuadPart;
            va_copy((va_list)OutBufferSize, va2);
            v210 = RaidGetAssociatedXrb((__int64)v271);
            v211 = v210;
            if ( !v210 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( *(_DWORD *)(v210 + 800) == -1 )
            {
              Pool = 0;
              goto LABEL_866;
            }
            if ( !v204 || !(_DWORD)v207 || !v208 || !v209 && !v205 && !v206.QuadPart )
            {
              goto LABEL_37;
            }
            if ( !v263 )
            {
              if ( v264 )
              {
LABEL_277:
                Pool = -1056964606;
                goto LABEL_866;
              }
              RaidpPortGetAdapter(a2, &v263, &v264);
            }
            if ( v264 )
            {
              Pool = -1056964606;
              goto LABEL_866;
            }
            if ( !v263 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            v212 = *(_QWORD *)(v211 + 224);
            if ( !v212 )
            {
              Pool = -1056964601;
              goto LABEL_866;
            }
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_791;
            }
            v213 = BYTE2(v204->Next) == 40;
            OutBufferSize = 0LL;
            if ( !v213 )
            {
              MdlFlags = v204->MdlFlags;
              p_MappedSystemVa = (unsigned __int8 *)&v204[1].MappedSystemVa;
              goto LABEL_782;
            }
            p_MappedSystemVa = 0LL;
            if ( HIDWORD(v204->Process) )
            {
              goto LABEL_764;
            }
            v215 = *(_DWORD *)&v204[1].Size;
            v216 = 0;
            if ( !v215 )
            {
              goto LABEL_764;
            }
            while ( 2 )
            {
              v217 = *((unsigned int *)&v204[2].MappedSystemVa + v216);
              if ( (unsigned int)v217 < 0x80 )
              {
                goto LABEL_763;
              }
              Process_low = LODWORD(v204->Process);
              if ( (unsigned int)v217 >= (unsigned int)Process_low )
              {
                goto LABEL_763;
              }
              v219 = (char *)v204 + v217;
              v220 = (unsigned int)v217;
              v221 = *(_DWORD *)((char *)&v204->Next + v217) - 64;
              if ( v221 )
              {
                v222 = v221 - 1;
                if ( v222 )
                {
                  if ( v222 == 1 && v220 + 40 <= Process_low )
                  {
                    if ( *((_DWORD *)v219 + 3) )
                    {
                      p_MappedSystemVa = (unsigned __int8 *)(v219 + 32);
                    }
                    goto LABEL_764;
                  }
                  goto LABEL_763;
                }
                v223 = v220 + 56;
              }
              else
              {
                v223 = v220 + 40;
              }
              if ( v223 <= Process_low )
              {
                if ( v219[10] )
                {
                  p_MappedSystemVa = (unsigned __int8 *)(v219 + 24);
                }
LABEL_764:
                MdlFlags = 0;
                if ( HIDWORD(v204->Process) || (v225 = *(_DWORD *)&v204[1].Size, v226 = 0, !v225) )
                {
LABEL_782:
                  LbaFromCdb = PortSrbGetLbaFromCdb(p_MappedSystemVa, MdlFlags);
                  if ( LbaFromCdb )
                  {
                    if ( RtlULongLongMult(v207, *(unsigned int *)(v212 + 932), &OutBufferSize) )
                    {
                      Pool = -1056964602;
                    }
                    else if ( RtlULongLongAdd(LbaFromCdb, OutBufferSize, &OutBufferSize) )
                    {
                      Pool = -1056964602;
                    }
                    else if ( OutBufferSize <= *(_QWORD *)(v212 + 3464) )
                    {
                      v205 = (int *)v267;
LABEL_791:
                      Pool = RaidNvmeIceIoStart(
                               0LL,
                               (__int64)v204,
                               0LL,
                               v207,
                               v208,
                               v209,
                               (__int64)v205,
                               (__int64)ThreadHandle);
                    }
                    else
                    {
                      Pool = -1056964602;
                    }
                  }
                  else
                  {
                    Pool = -1056964602;
                  }
                  goto LABEL_866;
                }
                while ( 1 )
                {
                  v227 = *((unsigned int *)&v204[2].MappedSystemVa + v226);
                  if ( (unsigned int)v227 < 0x80 )
                  {
                    goto LABEL_778;
                  }
                  v228 = LODWORD(v204->Process);
                  if ( (unsigned int)v227 >= (unsigned int)v228 )
                  {
                    goto LABEL_778;
                  }
                  v229 = (char *)v204 + v227;
                  v230 = (unsigned int)v227;
                  v231 = *(_DWORD *)((char *)&v204->Next + v227) - 64;
                  if ( !v231 )
                  {
                    break;
                  }
                  v232 = v231 - 1;
                  if ( !v232 )
                  {
                    v233 = v230 + 56;
                    goto LABEL_777;
                  }
                  if ( v232 == 1 && v230 + 40 <= v228 )
                  {
                    goto LABEL_782;
                  }
LABEL_778:
                  if ( ++v226 >= v225 )
                  {
                    goto LABEL_782;
                  }
                }
                v233 = v230 + 40;
LABEL_777:
                if ( v233 <= v228 )
                {
                  MdlFlags = v229[10];
                  goto LABEL_782;
                }
                goto LABEL_778;
              }
LABEL_763:
              if ( ++v216 >= v215 )
              {
                goto LABEL_764;
              }
              continue;
            }
          case 0x7Fu:
            v235 = v271;
            if ( v271 )
            {
              if ( RaidGetAssociatedXrb((__int64)v271) )
              {
                Pool = RaidNvmeIceIoComplete(0LL, (__int64)v235);
              }
              else
              {
                Pool = -1056964602;
              }
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x80u:
            if ( v263 )
            {
              goto LABEL_829;
            }
            if ( v6 )
            {
              goto LABEL_831;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            v6 = v264;
LABEL_829:
            if ( v6 )
            {
LABEL_831:
              Pool = StorEtwNvmeMiniportEventProxy((__int64)v6, (__int64)va);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x81u:
            if ( v263 )
            {
              goto LABEL_835;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v263, &v264);
              v6 = v264;
LABEL_835:
              if ( !v6 )
              {
                Pool = -1056964602;
              }
            }
            goto LABEL_866;
          case 0x82u:
            Pool = StorPortpGetDriverProxyEndpointWrapperFromEndpoint(
                     (__int64)v271,
                     v273.QuadPart,
                     (PHYSICAL_ADDRESS)v274.QuadPart);
            goto LABEL_866;
          case 0x83u:
            Pool = StorPortpSwapDriverProxyEndpoints((__int64)v271, v273.QuadPart, v274.QuadPart);
            goto LABEL_866;
          case 0x84u:
            v251 = (int)v271;
            v252 = (_QWORD *)v273.QuadPart;
            if ( v6 || (RaidpPortGetAdapter(v4, &v263, &v264), (v6 = v264) != 0LL) )
            {
              Pool = NvmeAdapterStorMQAddController((__int64)v6, v251, v252);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x85u:
            v253 = v271;
            if ( v6 || (RaidpPortGetAdapter(v4, &v263, &v264), (v6 = v264) != 0LL) )
            {
              Pool = NvmeAdapterStorMQRemoveController((__int64)v6, (__int64)v253);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x86u:
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_862;
            }
            Pool = RaidNvmeIceIoStart(
                     0LL,
                     (__int64)v271,
                     v273.QuadPart,
                     v274.LowPart,
                     v275.LowPart,
                     (PHYSICAL_ADDRESS)v276.QuadPart,
                     PreferredNode.QuadPart,
                     (__int64)v279);
            goto LABEL_866;
          case 0x87u:
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_862;
            }
            v246 = (PVOID **)v274.QuadPart;
            if ( (unsigned int)v271 >= 0x1000000 || v273.LowPart >= 0x100 )
            {
              goto LABEL_37;
            }
            LODWORD(OutBufferSize) = (LOBYTE(v273.LowPart) >> 5) | (8 * ((32 * (_DWORD)v271) | v273.LowPart & 0x1F));
            *v246 = RaidNvmeIceQuerySupport((__int64)&OutBufferSize);
            Pool = 0;
            goto LABEL_866;
          case 0x88u:
            LODWORD(ThreadHandle) = v275.LowPart;
            Pool = StorpQueueWorkItemInternal(
                     v4,
                     (signed __int64)v271,
                     (volatile signed __int64 *)v273.QuadPart,
                     v274.QuadPart,
                     &ThreadHandle);
            goto LABEL_866;
          case 0x89u:
            v254 = (unsigned int *)v271;
            v255 = v273.LowPart;
            v256 = v274.QuadPart;
            RaidpPortGetAdapter(v4, &v263, &v264);
            if ( v263 )
            {
              v257 = v263;
            }
            else
            {
              v257 = v264;
              if ( !v264 )
              {
                Pool = -1056964602;
                goto LABEL_866;
              }
            }
            Pool = StorAddChildAdapter((__int64)v257, v254, v255, v256);
            goto LABEL_866;
          case 0x8Au:
            v258 = v271;
            RaidpPortGetAdapter(v4, &v263, &v264);
            if ( v263 )
            {
              v259 = v263;
            }
            else
            {
              v259 = v264;
              if ( !v264 )
              {
                Pool = -1056964602;
                goto LABEL_866;
              }
            }
            Pool = StorRemoveChildAdapter(v259, (__int64)v258);
            goto LABEL_866;
          case 0x8Bu:
            v260 = v271;
            if ( !v271 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            RaidpPortGetAdapter(v4, &v263, &v264);
            if ( v263 )
            {
              v261 = v263;
            }
            else
            {
              v261 = v264;
              if ( !v264 )
              {
                Pool = -1056964602;
                goto LABEL_866;
              }
            }
            Pool = StorGetParentAdapterExtension(v261, (__int64)v260);
            goto LABEL_866;
          case 0x8Cu:
            if ( (unsigned int)v271 >= 0x1000000 || v273.LowPart >= 0x100 )
            {
              goto LABEL_37;
            }
            LODWORD(OutBufferSize) = (LOBYTE(v273.LowPart) >> 5) | (8 * ((32 * (_DWORD)v271) | v273.LowPart & 0x1F));
            Pool = RaidNvmeIceQueryNvmeCapabilities(
                     (__int64)&OutBufferSize,
                     (void *)v274.QuadPart,
                     v275.LowPart,
                     v275.LowPart);
            goto LABEL_866;
          case 0x8Du:
            if ( (unsigned int)v271 >= 0x1000000 || v273.LowPart >= 0x100 )
            {
              goto LABEL_37;
            }
            LODWORD(OutBufferSize) = (LOBYTE(v273.LowPart) >> 5) | (8 * ((32 * (_DWORD)v271) | v273.LowPart & 0x1F));
            Pool = RaidNvmeIceConfigureExclusionRanges(
                     v4,
                     (__int64)&OutBufferSize,
                     v274.QuadPart,
                     v275.QuadPart,
                     v276.QuadPart);
            goto LABEL_866;
          case 0x8Eu:
            if ( (unsigned int)v271 >= 0x1000000 || v273.LowPart >= 0x100 )
            {
              goto LABEL_37;
            }
            LODWORD(OutBufferSize) = (LOBYTE(v273.LowPart) >> 5) | (8 * ((32 * (_DWORD)v271) | v273.LowPart & 0x1F));
            Pool = RaidNvmeIceEnableNvmeDevice(v4, (__int64)&OutBufferSize, v274.QuadPart, v275.QuadPart);
            goto LABEL_866;
          case 0x8Fu:
            v247 = v273.LowPart;
            v248 = v274;
            if ( !v271 || !v274.QuadPart )
            {
              goto LABEL_37;
            }
            v249 = RaidGetAssociatedXrb((__int64)v271);
            v250 = v247 - 1;
            if ( v250 )
            {
              if ( v250 == 1 )
              {
                *(_DWORD *)v248.QuadPart = *(unsigned __int16 *)(v249 + 808);
                Pool = 0;
                *(_DWORD *)(v248.QuadPart + 4) = *(unsigned __int16 *)(v249 + 810);
                *(_DWORD *)(v248.QuadPart + 8) = *(_DWORD *)(v249 + 880);
                *(_QWORD *)(v248.QuadPart + 16) = *(_QWORD *)(v249 + 832);
              }
            }
            else
            {
              Pool = 0;
              *(_DWORD *)v248.QuadPart = **(_DWORD **)(v249 + 792);
              *(_DWORD *)(v248.QuadPart + 4) = *(_DWORD *)(*(_QWORD *)(v249 + 792) + 4LL);
              *(_DWORD *)(v248.QuadPart + 8) = *(_DWORD *)(*(_QWORD *)(v249 + 792) + 8LL);
              *(_QWORD *)(v248.QuadPart + 16) = *(_QWORD *)(*(_QWORD *)(v249 + 792) + 16LL);
            }
            goto LABEL_866;
          case 0x90u:
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting(0LL) )
            {
              goto LABEL_862;
            }
            v236 = v274.QuadPart;
            v237 = v275.QuadPart;
            v238 = v276.LowPart;
            v239 = PreferredNode.LowPart;
            v240 = (__int64 *)v279;
            v241 = v281;
            v242 = v282;
            LODWORD(OutBufferSize) = NVMeIceMakeNvmePciAddress((int)v271, v273.LowPart);
            Pool = RaidNvmeIceIoStart((__int64)&OutBufferSize, v236, v237, v238, v239, v240, v241, (__int64)v242);
            goto LABEL_866;
          case 0x91u:
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting(0LL) )
            {
              goto LABEL_862;
            }
            v243 = v274.QuadPart;
            v244 = (int)v271;
            v245 = v273.LowPart;
            if ( v274.QuadPart )
            {
              if ( RaidGetAssociatedXrb(v274.QuadPart) )
              {
                LODWORD(OutBufferSize) = NVMeIceMakeNvmePciAddress(v244, v245);
                Pool = RaidNvmeIceIoComplete((__int64)&OutBufferSize, v243);
              }
              else
              {
                Pool = -1056964602;
              }
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          default:
LABEL_862:
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
              && WPP_GLOBAL_Control->Level >= 2u )
            {
              WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x53u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids, a1);
            }
            goto LABEL_866;
        }
      }
      return (unsigned int)RaidNtStatusToStorStatus(v9);
  }
}
