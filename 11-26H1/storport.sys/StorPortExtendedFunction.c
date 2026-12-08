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
  ULONG v93; // esi
  ULONG v94; // ebx
  unsigned int v95; // edi
  unsigned int v96; // r12d
  void *v97; // r13
  KIRQL v98; // r8
  __int64 v99; // rdx
  unsigned int v100; // ecx
  _MDL *v101; // rdi
  const void *v102; // rsi
  _DWORD *v103; // rbx
  char *v104; // rdi
  _MDL *v105; // rbx
  __int64 *v106; // rax
  _DEVICE_OBJECT *v107; // rcx
  __int64 v108; // rdi
  unsigned int v109; // esi
  __int64 v110; // rbx
  _MDL *v111; // rcx
  int v112; // eax
  PLIST_ENTRY *v113; // rbx
  PLIST_ENTRY *v114; // rbx
  PLIST_ENTRY *v115; // rbx
  unsigned __int16 *v116; // rbx
  PHYSICAL_ADDRESS v117; // rbx
  __int64 AssociatedXrb; // rax
  int *v119; // rbx
  _MDL *v120; // rdi
  unsigned int v121; // eax
  int *v122; // rcx
  int v123; // r9d
  unsigned int v124; // esi
  unsigned int v125; // eax
  int v126; // ebx
  int v127; // ebx
  unsigned int v128; // edi
  PHYSICAL_ADDRESS *v129; // rdx
  SIZE_T v130; // r8
  _MDL *v131; // r12
  PHYSICAL_ADDRESS v132; // rbx
  PHYSICAL_ADDRESS v133; // rdi
  PHYSICAL_ADDRESS v134; // rsi
  unsigned int v135; // eax
  unsigned int v136; // r13d
  _MDL *v137; // rdi
  PHYSICAL_ADDRESS v138; // rsi
  MEMORY_CACHING_TYPE v139; // r12d
  __int64 v140; // rbx
  PEX_TIMER *v141; // rbx
  PEX_TIMER Timer; // rax
  BOOLEAN *v143; // rbx
  BOOLEAN *v144; // rbx
  BOOLEAN v145; // al
  BOOLEAN *v146; // rbx
  BOOLEAN *v147; // rbx
  bool *v148; // rbx
  LARGE_INTEGER *v149; // rbx
  _MDL *v150; // rdi
  BOOLEAN v151; // si
  _KEVENT *v152; // rbx
  const void *v153; // rdi
  unsigned int v154; // ebx
  int *v155; // rcx
  __int64 v156; // rdi
  _MDL *v157; // rbx
  int v158; // eax
  int *v159; // rdx
  _MDL *v160; // r14
  unsigned int v161; // r12d
  unsigned int v162; // r8d
  unsigned __int8 v163; // r9
  unsigned int v164; // r13d
  __int64 v165; // rbx
  int v166; // esi
  unsigned int *v167; // rdi
  _KDPC_WATCHDOG_INFORMATION *v168; // rdi
  KIRQL v169; // bl
  NTSTATUS v170; // edi
  NTSTATUS DpcWatchdogInformation; // eax
  unsigned int v172; // ebx
  char v173; // di
  int v174; // eax
  _MDL *v175; // rbx
  KSTART_ROUTINE *v176; // rbx
  void *v177; // r14
  int *v178; // rdi
  HANDLE *v179; // rsi
  unsigned int v180; // eax
  NTSTATUS v181; // ebx
  HANDLE v182; // rcx
  NTSTATUS v183; // ebx
  _MDL *v184; // rdi
  unsigned int v185; // ebx
  NTSTATUS v186; // edi
  _GROUP_AFFINITY *v187; // rbx
  _GROUP_AFFINITY *v188; // rdi
  _GROUP_AFFINITY *v189; // rbx
  _MDL *v190; // rbx
  __int64 v191; // rdi
  unsigned int v192; // esi
  PHYSICAL_ADDRESS v193; // r12
  unsigned int *v194; // rbx
  ULONG v195; // r12d
  unsigned __int64 v196; // r14
  unsigned int *v197; // rbx
  __int64 v198; // rdi
  __int64 *v199; // rsi
  __int64 v200; // rax
  unsigned int v201; // ebx
  _MDL *v202; // rbx
  int *v203; // rsi
  PHYSICAL_ADDRESS v204; // r14
  ULONGLONG v205; // r15
  unsigned int v206; // r12d
  _QWORD *v207; // r13
  __int64 v208; // rax
  __int64 v209; // rdi
  __int64 v210; // r14
  bool v211; // zf
  unsigned __int8 *p_MappedSystemVa; // rsi
  unsigned int v213; // r11d
  unsigned int v214; // r9d
  __int64 v215; // rcx
  unsigned __int64 Process_low; // rdx
  char *v217; // r10
  __int64 v218; // r8
  int v219; // ecx
  int v220; // ecx
  unsigned __int64 v221; // rcx
  unsigned __int8 MdlFlags; // r11
  unsigned int v223; // edi
  unsigned int v224; // r9d
  __int64 v225; // rcx
  unsigned __int64 v226; // rdx
  char *v227; // r10
  __int64 v228; // r8
  int v229; // ecx
  int v230; // ecx
  unsigned __int64 v231; // rcx
  ULONGLONG LbaFromCdb; // rdi
  _MDL *v233; // rbx
  __int64 v234; // r13
  ULONG_PTR v235; // r12
  unsigned int v236; // r15d
  unsigned int v237; // r14d
  __int64 *v238; // rsi
  __int64 v239; // rdi
  unsigned int *v240; // rbx
  __int64 v241; // rbx
  int v242; // edi
  unsigned __int8 v243; // si
  PVOID **v244; // rbx
  unsigned int v245; // edi
  PHYSICAL_ADDRESS v246; // rbx
  __int64 v247; // rax
  unsigned int v248; // edi
  int v249; // ebx
  _QWORD *v250; // rdi
  _MDL *v251; // rbx
  unsigned int *v252; // rbx
  int *v253; // rcx
  int *v254; // rcx
  _MDL *v255; // rbx
  int *v256; // rcx
  ULONG Protect[2]; // [rsp+20h] [rbp-79h]
  int *v258; // [rsp+50h] [rbp-49h] BYREF
  int *v259; // [rsp+58h] [rbp-41h] BYREF
  HANDLE ThreadHandle; // [rsp+60h] [rbp-39h] BYREF
  SIZE_T OutBufferSize; // [rsp+68h] [rbp-31h] BYREF
  PHYSICAL_ADDRESS *v262; // [rsp+70h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-21h] BYREF
  _MDL *v266; // [rsp+110h] [rbp+77h] BYREF
  va_list va; // [rsp+110h] [rbp+77h]
  PHYSICAL_ADDRESS v268; // [rsp+118h] [rbp+7Fh]
  PHYSICAL_ADDRESS v269; // [rsp+120h] [rbp+87h]
  PHYSICAL_ADDRESS v270; // [rsp+128h] [rbp+8Fh]
  PHYSICAL_ADDRESS v271; // [rsp+130h] [rbp+97h] BYREF
  va_list va1; // [rsp+130h] [rbp+97h]
  PHYSICAL_ADDRESS PreferredNode; // [rsp+138h] [rbp+9Fh]
  PHYSICAL_ADDRESS *v274; // [rsp+140h] [rbp+A7h] BYREF
  va_list va2; // [rsp+140h] [rbp+A7h]
  SIZE_T v276; // [rsp+148h] [rbp+AFh]
  unsigned int *v277; // [rsp+150h] [rbp+B7h]
  va_list va3; // [rsp+158h] [rbp+BFh] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v266 = va_arg(va1, _MDL *);
  v2 = v266;
  v268.QuadPart = va_arg(va1, _QWORD);
  v269.QuadPart = va_arg(va1, _QWORD);
  v270.QuadPart = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v271.QuadPart = va_arg(va2, _QWORD);
  PreferredNode.QuadPart = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v274 = va_arg(va3, PHYSICAL_ADDRESS *);
  v276 = va_arg(va3, _QWORD);
  v277 = va_arg(va3, unsigned int *);
  OutBufferSize = 0LL;
  v4 = a2;
  v258 = 0LL;
  Pool = -1056964606;
  v259 = 0LL;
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
        v6 = v259;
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
      RaidpPortGetAdapter(v4, &v258, &v259);
      if ( !v258
        || (v9 = ExtensionExtendedFuncReplace((__int64)&dword_1401771E8, a1, (__int64)v258, (__int64)va),
            OutBufferSize = 0LL,
            v9 == -1073741822) )
      {
        v4 = a2;
        v6 = v259;
LABEL_15:
        if ( StorpControl && v258 )
        {
          ExtensionExtendedFuncPre((__int64)&dword_1401771E8, a1, (__int64)v258, (__int64)va);
          v6 = v259;
          v4 = a2;
          OutBufferSize = 0LL;
        }
LABEL_18:
        switch ( a1 )
        {
          case 0u:
            Pool = StorpAllocatePool(v4, (unsigned int)v266, v268.LowPart, (PHYSICAL_ADDRESS)v269.QuadPart);
            goto LABEL_866;
          case 1u:
            Pool = StorpFreePool(v4, v266);
            goto LABEL_866;
          case 2u:
            Pool = StorpAllocateMdl(v4, v266, v268.LowPart, (PMDL *)v269.QuadPart);
            goto LABEL_866;
          case 3u:
            Pool = StorpFreeMdl(v4, v266);
            goto LABEL_866;
          case 4u:
            Pool = StorpBuildMdlForNonPagedPool(v4, v266);
            goto LABEL_866;
          case 5u:
            Pool = StorpGetSystemAddress(v4, (__int64)v266, 0, (PHYSICAL_ADDRESS)v268.QuadPart);
            goto LABEL_866;
          case 6u:
            Pool = StorpGetOriginalMdl(v4, (__int64)v266, 0, (PHYSICAL_ADDRESS)v268.QuadPart);
            goto LABEL_866;
          case 7u:
            Pool = StorpCompleteServiceIrp(v4, (__int64)v266);
            goto LABEL_866;
          case 8u:
            Pool = StorpGetDeviceObjects(v4, v266, (PHYSICAL_ADDRESS)v268.QuadPart, (PHYSICAL_ADDRESS)v269.QuadPart);
            goto LABEL_866;
          case 9u:
            Pool = StorBuildScatterGatherListProxy(v4, (__int64)va);
            goto LABEL_866;
          case 0xAu:
            Pool = StorpPutScatterGatherList(v4, (__int64)v266, v268.QuadPart);
            goto LABEL_866;
          case 0xBu:
            Pool = StorpAcquireMSISpinLock(v4, (unsigned int)v266, (PHYSICAL_ADDRESS)v268.QuadPart);
            goto LABEL_866;
          case 0xCu:
            Pool = StorpReleaseMSISpinLock(v4, (unsigned int)v266, v268.LowPart);
            goto LABEL_866;
          case 0xDu:
            Pool = StorpGetMSIInfo(v4, (unsigned int)v266, v268.QuadPart);
            goto LABEL_866;
          case 0xEu:
            v11 = (char)v266;
            QuadPart = (int *)v268.QuadPart;
            if ( v258 )
            {
              goto LABEL_39;
            }
            if ( v6 )
            {
              goto LABEL_38;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            if ( v258 )
            {
LABEL_39:
              Pool = RaidInitializePerfOpts((__int64)v258, v11, (__int64)QuadPart);
            }
            else
            {
              v6 = v259;
              if ( !v259 )
              {
                goto LABEL_37;
              }
LABEL_38:
              Pool = NvmeInitializePerfOpts((__int64)v6, v11, QuadPart);
            }
            goto LABEL_866;
          case 0xFu:
            v15 = v266;
            v16 = (_DWORD *)v268.QuadPart;
            if ( v258 )
            {
              goto LABEL_52;
            }
            if ( v6 )
            {
              goto LABEL_51;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            if ( v258 )
            {
LABEL_52:
              Pool = RaidGetStartIoPerfParams((__int64)v258, (__int64)v15, v16);
            }
            else
            {
              v6 = v259;
              if ( v259 )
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
            Pool = StorpLogSystemEvent(v4, (__int64)v266, (PHYSICAL_ADDRESS)v268.QuadPart);
            goto LABEL_866;
          case 0x11u:
            if ( v266 )
            {
              KeGetCurrentProcessorNumberEx((PPROCESSOR_NUMBER)v266);
              Pool = 0;
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x12u:
            v19 = v266;
            if ( v266 )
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
            v17 = (KAFFINITY *)v268.QuadPart;
            v18 = (unsigned __int16)v266;
            if ( v268.QuadPart )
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
            Pool = StorpGetActiveNodeCount(v4, v266);
            goto LABEL_866;
          case 0x15u:
            if ( v268.QuadPart )
            {
              if ( (unsigned int)v266 <= 0xFFFF )
              {
                KeQueryNodeActiveAffinity((USHORT)v266, (PGROUP_AFFINITY)v268.QuadPart, 0LL);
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
            v20 = v266;
            if ( v266 )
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
                                             (PPROCESSOR_NUMBER)v266,
                                             (LOGICAL_PROCESSOR_RELATIONSHIP)v268.LowPart,
                                             (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)v269.QuadPart,
                                             (PULONG)v270.QuadPart);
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
            v29 = v274;
            if ( v271.LowPart != 1 )
            {
              v28 = 516;
              if ( v271.LowPart == 2 )
              {
                v28 = 1028;
              }
            }
            ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                                     (SIZE_T)v266,
                                     v268,
                                     v269,
                                     v270,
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
            MmFreeContiguousMemorySpecifyCache(v266, v268.QuadPart, (MEMORY_CACHING_TYPE)v269.LowPart);
            Pool = 0;
            goto LABEL_866;
          case 0x1Au:
            Pool = StorPortpSetPowerSettingNotificationGuids(v4, (unsigned int)v266, v268.QuadPart);
            goto LABEL_866;
          case 0x1Bu:
            Pool = StorPortpInvokeAcpiMethod(
                     v4,
                     (__int64)v266,
                     v268.LowPart,
                     (void *)v269.QuadPart,
                     v270.LowPart,
                     (PVOID)v271.QuadPart,
                     PreferredNode.LowPart,
                     v274);
            goto LABEL_866;
          case 0x1Cu:
            Pool = StorpGetRequestInfo(v4, (__int64)v266, (__int16 *)v268.QuadPart);
            goto LABEL_866;
          case 0x1Du:
            Pool = StorpInitializeWorkItem(v4, v266);
            goto LABEL_866;
          case 0x1Eu:
            Pool = StorpQueueWorkItemInternal(
                     v4,
                     (signed __int64)v266,
                     (volatile signed __int64 *)v268.QuadPart,
                     v269.QuadPart,
                     0LL);
            goto LABEL_866;
          case 0x1Fu:
            Pool = StorpFreeWorkItem(v4, (__int64)v266);
            goto LABEL_866;
          case 0x20u:
            Pool = StorpInitializeTimer(v4, (int ***)v266);
            goto LABEL_866;
          case 0x21u:
            Pool = StorpRequestTimer(v4, (__int64)v266, v268.QuadPart, v269.QuadPart, v270.QuadPart, v271.QuadPart);
            goto LABEL_866;
          case 0x22u:
            Pool = StorpFreeTimer(v4, (__int64)v266);
            goto LABEL_866;
          case 0x23u:
            InitializeSListHead((PSLIST_HEADER)v266);
            Pool = 0;
            goto LABEL_866;
          case 0x24u:
            v33 = (PSLIST_ENTRY *)v268.QuadPart;
            *v33 = ExpInterlockedFlushSList((PSLIST_HEADER)v266);
            Pool = 0;
            goto LABEL_866;
          case 0x25u:
            v34 = (PSLIST_ENTRY *)v268.QuadPart;
            *v34 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v266);
            Pool = 0;
            goto LABEL_866;
          case 0x26u:
            v35 = (PSLIST_ENTRY *)v269.QuadPart;
            *v35 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v266, (PSLIST_ENTRY)v268.QuadPart);
            Pool = 0;
            goto LABEL_866;
          case 0x27u:
            v36 = (USHORT *)v268.QuadPart;
            *v36 = ExQueryDepthSList((PSLIST_HEADER)v266);
            Pool = 0;
            goto LABEL_866;
          case 0x28u:
            if ( !v266 || !v268.QuadPart )
            {
              goto LABEL_37;
            }
            if ( BYTE2(v266->Next) == 40 )
            {
              StartVa = (_IRP *)v266[1].StartVa;
            }
            else
            {
              Next = v266[1].Next;
              if ( !Next || LODWORD(Next->Next) != 523124044 )
              {
                goto LABEL_108;
              }
              StartVa = (_IRP *)Next[3].StartVa;
            }
            if ( StartVa )
            {
              Pool = (IoGetActivityIdIrp(StartVa, (LPGUID)v268.QuadPart) >> 31) & 0xC1000001;
              goto LABEL_866;
            }
LABEL_108:
            Pool = -1056964607;
            if ( EtwActivityIdControl(3u, (LPGUID)v268.QuadPart) >= 0 )
            {
              Pool = 0;
            }
            goto LABEL_866;
          case 0x29u:
            v37 = v266;
            if ( v258 )
            {
              goto LABEL_120;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_120:
              if ( !v6 )
              {
                if ( !v258 )
                {
                  goto LABEL_37;
                }
                v38 = v258[14];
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
            Pool = StorpGetOriginalMdl(v4, (__int64)v266, 1, (PHYSICAL_ADDRESS)v268.QuadPart);
            goto LABEL_866;
          case 0x2Bu:
            Pool = StorpGetSystemAddress(v4, (__int64)v266, 1, (PHYSICAL_ADDRESS)v268.QuadPart);
            goto LABEL_866;
          case 0x2Cu:
            Pool = StorpGetDataInSgList(v4, (__int64)v266, (PHYSICAL_ADDRESS)v268.QuadPart);
            goto LABEL_866;
          case 0x2Eu:
            Pool = StorpSetUnitAttributes(v4, (__int64)v266, v268.LowPart);
            goto LABEL_866;
          case 0x2Fu:
            v39 = (LARGE_INTEGER *)v268.QuadPart;
            v40 = (LARGE_INTEGER *)v266;
            if ( !v268.QuadPart )
            {
              goto LABEL_37;
            }
            if ( v266 )
            {
              v266->Next = (_MDL *)1;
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
            v41 = v266;
            v42 = (unsigned int *)v268.QuadPart;
            v43 = (_BYTE *)v269.QuadPart;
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
            v44 = v266;
            v45 = v268;
            v46 = 0;
            LowPart = v269.LowPart;
            va_copy((va_list)OutBufferSize, va1);
            LODWORD(ThreadHandle) = v270.LowPart;
            if ( v258 )
            {
              goto LABEL_154;
            }
            if ( v6 )
            {
              goto LABEL_866;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            v6 = v259;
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
            if ( !v258 )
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
              Unit = RaidAdapterFindUnit((__int64)v258, (int)ThreadHandle);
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
              if ( !*((_QWORD *)v258 + 628) || (v46 & 0x100800) != 0 )
              {
                goto LABEL_643;
              }
              if ( CurrentIrql == 2 || (*((_BYTE *)v258 + 107) & 6) != 0 )
              {
                v54 = RaidAdapterPoFxActivateComponentFromMiniport((__int64)v258, LowPart, 2u);
              }
              else
              {
                v54 = RaidAdapterPoFxActivateComponentFromMiniport((__int64)v258, LowPart, 0);
              }
            }
            Pool = v54;
            if ( v8 )
            {
              *(_BYTE *)(v8 + 16) |= 0x80u;
            }
            goto LABEL_866;
          case 0x32u:
            v55 = v266;
            v56 = v268;
            v57 = v269.LowPart;
            v58 = v270.LowPart;
            va_copy((va_list)OutBufferSize, va1);
            if ( v258 )
            {
              goto LABEL_198;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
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
                    else if ( v258 )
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
                        v60 = RaidAdapterFindUnit((__int64)v258, (int)ThreadHandle);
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
                        if ( !*((_QWORD *)v258 + 628) )
                        {
                          goto LABEL_643;
                        }
                        if ( KeGetCurrentIrql() <= 2u )
                        {
                          Pool = RaidAdapterPoFxIdleComponentFromMiniport((__int64)v258, v57);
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
            v61 = v266;
            v62 = v268.LowPart;
            v63 = v269.QuadPart;
            if ( v258 )
            {
              goto LABEL_228;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_228:
              if ( !v6 )
              {
                if ( KeGetCurrentIrql() <= 2u )
                {
                  if ( v258 )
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
                      v64 = RaidAdapterFindUnit((__int64)v258, (int)ThreadHandle);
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
                      v68 = *((_QWORD *)v258 + 628);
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
            v70 = v266;
            v71 = v268.LowPart;
            v72 = v269.QuadPart;
            if ( v258 )
            {
              goto LABEL_253;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_253:
              if ( !v6 )
              {
                if ( KeGetCurrentIrql() <= 2u )
                {
                  if ( v258 )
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
                      v73 = RaidAdapterFindUnit((__int64)v258, (int)ThreadHandle);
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
                      v76 = *((_QWORD *)v258 + 628);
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
            v78 = v266;
            v79 = (const GUID *)v268.QuadPart;
            v80 = (void *)v269.QuadPart;
            v81 = v270.QuadPart;
            v82 = (void *)v271.QuadPart;
            BytesReturned = (ULONG_PTR *)&v274->QuadPart;
            OutBufferSize = PreferredNode.QuadPart;
            if ( !v258 )
            {
              if ( v6 )
              {
                goto LABEL_277;
              }
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
            }
            if ( v6 )
            {
              goto LABEL_277;
            }
            if ( KeGetCurrentIrql() <= 2u )
            {
              if ( v258 )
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
                  v84 = RaidAdapterFindUnit((__int64)v258, (int)ThreadHandle);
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
                  v86 = (POHANDLE *)*((_QWORD *)v258 + 628);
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
            Pool = StorpFlushDataBufferMdl(v4, (__int64)v266);
            goto LABEL_866;
          case 0x37u:
            v101 = v266;
            v102 = (const void *)v268.QuadPart;
            v103 = (_DWORD *)v269.QuadPart;
            if ( v258 )
            {
              goto LABEL_356;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_356:
              if ( !v6 )
              {
                if ( !v103 || !v258 )
                {
                  goto LABEL_37;
                }
                *v103 = 0;
                if ( !v101 )
                {
                  goto LABEL_871;
                }
                if ( LOWORD(v101->Next) != 1 || HIDWORD(v101->Next) < 4 )
                {
                  goto LABEL_37;
                }
                LODWORD(ThreadHandle) = LOBYTE(v101->Size);
                *(_WORD *)((char *)&ThreadHandle + 1) = *(__int16 *)((char *)&v101->Size + 1);
                Pool = -1056964602;
                if ( RaidAdapterFindUnit((__int64)v258, (int)ThreadHandle) )
                {
LABEL_871:
                  if ( !memcmp(v102, &unk_14015B0A8, 0x10uLL) )
                  {
                    Pool = 0;
                    *v103 = (unsigned __int8)g_InWinPE;
                  }
                  else if ( !memcmp(v102, &unk_14015B078, 0x10uLL) )
                  {
                    *v103 = 1;
                    Pool = 0;
                  }
                  else
                  {
                    if ( memcmp(v102, &unk_14015B088, 0x10uLL) )
                    {
                      goto LABEL_379;
                    }
                    Pool = 0;
                    *v103 = ExIsSoftBoot();
                  }
                }
              }
            }
            goto LABEL_866;
          case 0x38u:
            v21 = (ULONG *)v268.QuadPart;
            if ( !v266 || !v268.QuadPart )
            {
              goto LABEL_37;
            }
            ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)v266);
            *v21 = ProcessorIndexFromNumber;
            v23 = 0;
            if ( ProcessorIndexFromNumber == -1 )
            {
              v23 = -1056964602;
            }
            Pool = v23;
            goto LABEL_866;
          case 0x39u:
            v88 = v268.LowPart;
            if ( v266 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v258 )
            {
              goto LABEL_301;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_301:
              if ( !v6 )
              {
                if ( !v258 )
                {
                  goto LABEL_37;
                }
                if ( !RuntimePowerDisabled )
                {
                  if ( !*((_QWORD *)v258 + 628) || *((char *)v258 + 107) < 0 )
                  {
                    goto LABEL_516;
                  }
                  LOBYTE(v2) = 1;
                  RaidAdapterPoFxSetDeviceIdleTimeout((__int64)v258, v88, (__int64)v2, 0);
                  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
                  {
                    McTemplateK0pqqq_EtwWriteTransfer(
                      (__int64)&StorPortEventProvider_Context,
                      &EventAdapterIdleTimeoutSet,
                      0LL,
                      **((_QWORD **)v258 + 628),
                      v258[14],
                      v88,
                      v258[1260]);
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
            if ( v266 )
            {
              Pool = 0;
              LOBYTE(v266->Next) = g_OSisUpgrade;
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
            if ( !v258 && !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
            }
            if ( (unsigned int)v266 >= 0x15 )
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
              *((_QWORD *)v6 + 18) = *((_QWORD *)v6 + 18) & 0xFFFFFFFFFFFFFFFEuLL | ((_DWORD)v266 == 20);
            }
            else
            {
              if ( !v258 )
              {
                goto LABEL_37;
              }
              if ( (v258[156] & 2) == 0 )
              {
                goto LABEL_516;
              }
              v258[1085] = (int)v266;
              Pool = 0;
            }
            goto LABEL_866;
          case 0x41u:
            v89 = v268.LowPart;
            v90 = v269.QuadPart;
            LODWORD(ThreadHandle) = v270.LowPart;
            v91 = v271.QuadPart;
            if ( v266 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v258 )
            {
              goto LABEL_316;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_316:
              if ( !v6 )
              {
                if ( v258 )
                {
                  if ( RuntimePowerDisabled )
                  {
                    Pool = 0;
                  }
                  else
                  {
                    v92 = *((_QWORD *)v258 + 628);
                    if ( !v92 || *(_BYTE *)(v92 + 28) )
                    {
                      goto LABEL_516;
                    }
                    LogicalProcessorRelationship = RaidRegisterPerfStates(
                                                     *((void **)v258 + 1),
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
                    if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)v258 + 628), (unsigned int)ThreadHandle, v91) )
                    {
                      *(_QWORD *)(*((_QWORD *)v258 + 628) + 48LL) = -1LL;
                      *(_QWORD *)(*((_QWORD *)v258 + 628) + 56LL) = -1LL;
                      *(_QWORD *)(*((_QWORD *)v258 + 628) + 64LL) = -1LL;
                    }
                    *(_BYTE *)(*((_QWORD *)v258 + 628) + 28LL) = (_BYTE)ThreadHandle;
                    StorpLogRegisterAdapterPerfStates((__int64)v258, v91);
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
            v93 = v268.LowPart;
            v94 = v269.LowPart;
            v95 = v270.LowPart;
            v96 = v271.LowPart;
            v97 = (void *)PreferredNode.QuadPart;
            if ( v266 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v269.LowPart )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v258 )
            {
              goto LABEL_334;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_334:
              if ( !v6 && v258 )
              {
                if ( RuntimePowerDisabled )
                {
                  Pool = 0;
                }
                else
                {
                  if ( !*((_QWORD *)v258 + 628) )
                  {
                    goto LABEL_516;
                  }
                  v98 = KeGetCurrentIrql();
                  v99 = *((_QWORD *)v258 + 628);
                  v100 = *(unsigned __int8 *)(v99 + 28);
                  if ( !(_BYTE)v100 || v95 >= v100 )
                  {
                    goto LABEL_37;
                  }
                  if ( _interlockedbittestandset((volatile signed __int32 *)(v99 + 120), 0) )
                  {
                    Pool = -1056964599;
                  }
                  else
                  {
                    *(_DWORD *)(*((_QWORD *)v258 + 628) + 128LL) = v95;
                    if ( v98 >= 2u )
                    {
                      v94 = 2;
                    }
                    *(_DWORD *)(*((_QWORD *)v258 + 628) + 136LL) = v96;
                    PoFxIssueComponentPerfStateChange(
                      **((POHANDLE **)v258 + 628),
                      v94,
                      v93,
                      (PPO_FX_PERF_STATE_CHANGE)(*((_QWORD *)v258 + 628) + 128LL),
                      v97);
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
            v104 = (char *)v268.QuadPart;
            Pool = -1056964602;
            v105 = v266;
            if ( !v268.QuadPart )
            {
              goto LABEL_866;
            }
            *(_BYTE *)v268.QuadPart = 0;
            if ( !v258 )
            {
              if ( v259 )
              {
                goto LABEL_379;
              }
              RaidpPortGetAdapter(a2, &v258, &v259);
            }
            if ( v259 )
            {
              goto LABEL_379;
            }
            if ( !v258 )
            {
              goto LABEL_866;
            }
            if ( v105 )
            {
              if ( LOWORD(v105->Next) != 1 )
              {
                goto LABEL_866;
              }
              if ( HIDWORD(v105->Next) < 4 )
              {
                goto LABEL_866;
              }
              LODWORD(ThreadHandle) = 0;
              LOWORD(ThreadHandle) = v105->Size;
              BYTE2(ThreadHandle) = v105->MdlFlags;
              v106 = RaidAdapterFindUnit((__int64)v258, (int)ThreadHandle);
              if ( !v106 )
              {
                goto LABEL_866;
              }
            }
            else
            {
              v106 = (__int64 *)v258;
            }
            v107 = (_DEVICE_OBJECT *)v106[1];
            if ( v107 )
            {
              Pool = 0;
              OutBufferSize = 0LL;
              LogicalProcessorRelationship = RaidGetD3ColdInterface(v107, &OutBufferSize);
              if ( LogicalProcessorRelationship < 0 )
              {
                goto LABEL_88;
              }
              *v104 = RaidGetD3ColdCapability(OutBufferSize);
            }
            goto LABEL_866;
          case 0x44u:
            v13 = v266;
            v14 = v268.QuadPart;
            if ( !v258 && !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
            }
            if ( v13 || !v258 )
            {
              goto LABEL_643;
            }
            Pool = RaidInitializeRpmb((__int64)v258, v14);
            goto LABEL_866;
          case 0x45u:
            Pool = StorpAllocateHostMemoryBuffer(
                     v4,
                     (char)v266,
                     v268.QuadPart,
                     v269.QuadPart,
                     v270.LowPart,
                     v271,
                     PreferredNode,
                     (__int64)v274,
                     v276,
                     v277);
            goto LABEL_866;
          case 0x46u:
            Pool = StorpFreeHostMemoryBuffer(v4);
            goto LABEL_866;
          case 0x47u:
            if ( v258 )
            {
              goto LABEL_406;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_406:
              if ( !v6 )
              {
                if ( v258 )
                {
                  if ( *((_BYTE *)v258 + 580) )
                  {
                    v108 = v268.QuadPart;
                    v109 = v269.LowPart;
                    if ( !v266 || !v268.QuadPart )
                    {
                      goto LABEL_37;
                    }
                    if ( BYTE2(v266->Next) == 40 )
                    {
                      v110 = (__int64)v266[1].StartVa;
                    }
                    else
                    {
                      v111 = v266[1].Next;
                      if ( !v111 || LODWORD(v111->Next) != 523124044 )
                      {
                        goto LABEL_37;
                      }
                      v110 = (__int64)v111[3].StartVa;
                    }
                    if ( !v110 )
                    {
                      goto LABEL_37;
                    }
                    if ( KeGetCurrentIrql() <= 2u )
                    {
                      if ( v109 )
                      {
                        v112 = IoPropagateIrpExtension(v110, v108, v109);
                        Pool = RaidNtStatusToStorStatus(v112);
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
            v113 = (PLIST_ENTRY *)v269.QuadPart;
            *v113 = ExInterlockedInsertHeadList(
                      (PLIST_ENTRY)v266,
                      (PLIST_ENTRY)v268.QuadPart,
                      (PKSPIN_LOCK)v270.QuadPart);
            Pool = 0;
            goto LABEL_866;
          case 0x49u:
            v114 = (PLIST_ENTRY *)v269.QuadPart;
            *v114 = ExInterlockedInsertTailList(
                      (PLIST_ENTRY)v266,
                      (PLIST_ENTRY)v268.QuadPart,
                      (PKSPIN_LOCK)v270.QuadPart);
            Pool = 0;
            goto LABEL_866;
          case 0x4Au:
            v115 = (PLIST_ENTRY *)v268.QuadPart;
            *v115 = ExInterlockedRemoveHeadList((PLIST_ENTRY)v266, (PKSPIN_LOCK)v269.QuadPart);
            Pool = 0;
            goto LABEL_866;
          case 0x4Bu:
            KeInitializeSpinLock((PKSPIN_LOCK)v266);
            Pool = 0;
            goto LABEL_866;
          case 0x4Cu:
            Pool = StorpGetPfns(
                     v4,
                     (__int64)v266,
                     (PHYSICAL_ADDRESS)v268.QuadPart,
                     (PHYSICAL_ADDRESS)v269.QuadPart,
                     (PHYSICAL_ADDRESS)v270.QuadPart,
                     (PHYSICAL_ADDRESS)v271.QuadPart);
            goto LABEL_866;
          case 0x4Du:
            v116 = (unsigned __int16 *)v266;
            if ( !v266 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v258 )
            {
              goto LABEL_433;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_433:
              if ( !v6 )
              {
                if ( v258 )
                {
                  Pool = RaidInitializeCryptoEngine((__int64)v258, v116);
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            goto LABEL_866;
          case 0x4Eu:
            v117 = v268;
            if ( !v266 || !v268.QuadPart )
            {
              goto LABEL_37;
            }
            AssociatedXrb = RaidGetAssociatedXrb((__int64)v266);
            Pool = 0;
            *(_DWORD *)v117.QuadPart = **(_DWORD **)(AssociatedXrb + 792);
            *(_DWORD *)(v117.QuadPart + 4) = *(_DWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 4LL);
            *(_DWORD *)(v117.QuadPart + 8) = *(_DWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 8LL);
            *(_QWORD *)(v117.QuadPart + 16) = *(_QWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 16LL);
            goto LABEL_866;
          case 0x4Fu:
            v119 = (int *)v268.QuadPart;
            v120 = v266;
            if ( !v268.QuadPart )
            {
              goto LABEL_37;
            }
            v121 = *(_DWORD *)(v268.QuadPart + 48);
            if ( v121 > 0x1000 )
            {
              Pool = -1056964598;
              goto LABEL_866;
            }
            if ( v121 )
            {
              if ( !*(_QWORD *)(v268.QuadPart + 56) )
              {
                goto LABEL_37;
              }
            }
            else if ( *(_QWORD *)(v268.QuadPart + 56) )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( !v258 )
            {
              if ( v6 )
              {
                goto LABEL_866;
              }
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
            }
            if ( !v6 )
            {
              v122 = v258;
              if ( !v258 )
              {
                goto LABEL_310;
              }
              v123 = 0;
              goto LABEL_451;
            }
            goto LABEL_866;
          case 0x50u:
            v126 = (int)v266;
            if ( v258 )
            {
              goto LABEL_470;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_470:
              if ( !v6 )
              {
                if ( v258 )
                {
                  if ( (v258[26] & 0x10) != 0 )
                  {
                    Pool = 0;
                    v258[147] = v126;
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
            if ( (_DWORD)v266 )
            {
              StorDelayExecution((ULONG)v266);
            }
            Pool = 0;
            goto LABEL_866;
          case 0x52u:
            v129 = v274;
            v130 = v276;
            v131 = v266;
            v132 = v268;
            v133 = v269;
            v134 = v270;
            v135 = PreferredNode.LowPart;
            v136 = v271.LowPart;
            v262 = v274;
            OutBufferSize = v276;
            LODWORD(ThreadHandle) = PreferredNode.LowPart;
            if ( v258 )
            {
              goto LABEL_491;
            }
            if ( v6 )
            {
              goto LABEL_492;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            v6 = v259;
            v135 = (unsigned int)ThreadHandle;
            v129 = v262;
            v130 = OutBufferSize;
LABEL_491:
            if ( v6 )
            {
LABEL_492:
              Pool = NvmeAllocateContiguousMemorySpecifyCacheNodeEx(
                       (__int64)v6,
                       (SIZE_T)v131,
                       v132.QuadPart,
                       v133.QuadPart,
                       v134.QuadPart,
                       v136,
                       v135,
                       v129,
                       v130);
            }
            else if ( v258 )
            {
              Pool = StorpAllocateContiguousMemorySpecifyCacheNodeEx(
                       (__int64)v258,
                       (SIZE_T)v131,
                       v132.QuadPart,
                       v133.QuadPart,
                       v134.QuadPart,
                       v136,
                       v135,
                       v129,
                       v130);
            }
            goto LABEL_866;
          case 0x53u:
            v137 = v266;
            v138 = v268;
            v139 = v269.LowPart;
            v140 = v270.QuadPart;
            if ( v258 )
            {
              goto LABEL_498;
            }
            if ( v6 )
            {
              goto LABEL_499;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            v6 = v259;
LABEL_498:
            if ( v6 )
            {
LABEL_499:
              Pool = NvmeFreeContiguousMemorySpecifyCacheEx(
                       (__int64)v6,
                       (__int64)v137,
                       v138.QuadPart,
                       (unsigned int)v139,
                       v140);
            }
            else if ( v258 )
            {
              Pool = StorpFreeContiguousMemorySpecifyCacheEx((__int64)v258, v137, v138.QuadPart, v139, v140);
            }
            goto LABEL_866;
          case 0x54u:
            v127 = (int)v266;
            v128 = v268.LowPart;
            if ( v258 )
            {
              goto LABEL_479;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_479:
              if ( !v6 )
              {
                if ( v258 )
                {
                  if ( (v258[26] & 0x10) != 0 )
                  {
                    Pool = 0;
                    v258[147] = v127;
                    v258[148] = v128;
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
            if ( v258 )
            {
              goto LABEL_506;
            }
            if ( v6 )
            {
              goto LABEL_37;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            if ( v258 )
            {
LABEL_506:
              Pool = StorEtwRaidMiniportEventProxy((__int64)v258, a1, (__int64)va);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x58u:
            v141 = (PEX_TIMER *)v269.QuadPart;
            Timer = ExAllocateTimer((PEXT_CALLBACK)v266, (PVOID)v268.QuadPart, 4u);
            *v141 = Timer;
            Pool = -1056964607;
            if ( Timer )
            {
              Pool = 0;
            }
            goto LABEL_866;
          case 0x59u:
            v143 = (BOOLEAN *)v271.QuadPart;
            if ( v271.QuadPart )
            {
              Pool = 0;
              *v143 = ExSetTimer((PEX_TIMER)v266, v268.QuadPart, v269.QuadPart, (PEXT_SET_PARAMETERS)v270.QuadPart);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x5Au:
            v144 = (BOOLEAN *)v269.QuadPart;
            if ( v269.QuadPart )
            {
              Pool = 0;
              v145 = ExCancelTimer((PEX_TIMER)v266, (PEXT_CANCEL_PARAMETERS)v268.QuadPart);
              *v144 = v145;
              if ( !v145 )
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
            v146 = (BOOLEAN *)v271.QuadPart;
            if ( v271.QuadPart )
            {
              Pool = 0;
              *v146 = ExDeleteTimer((PEX_TIMER)v266, v268.LowPart, v269.LowPart, (PEXT_DELETE_PARAMETERS)v270.QuadPart);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x5Cu:
            Pool = -1056964602;
            if ( v266 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              LODWORD(v266->Next) = LockArray_high;
              v25 = 0;
              if ( LockArray_high == -1 )
              {
                v25 = -1056964602;
              }
              Pool = v25;
            }
            goto LABEL_866;
          case 0x5Du:
            Pool = StorAcquireSpinLockEx(v4, (int)v266, v268.QuadPart, v269.QuadPart);
            goto LABEL_866;
          case 0x5Eu:
            v26 = v266;
            if ( v266 )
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
            v147 = (BOOLEAN *)v268.QuadPart;
            if ( !v266 || !v268.QuadPart )
            {
              goto LABEL_37;
            }
            Pool = 0;
            *v147 = StorCancelDpc(v4, (_KDPC *)v266);
            goto LABEL_866;
          case 0x60u:
            v119 = (int *)v268.QuadPart;
            v120 = v266;
            v124 = v269.LowPart;
            if ( !v268.QuadPart )
            {
              goto LABEL_37;
            }
            v125 = *(_DWORD *)(v268.QuadPart + 48);
            if ( v125 > 0x1000 )
            {
              Pool = -1056964598;
              goto LABEL_866;
            }
            if ( v125 )
            {
              if ( !*(_QWORD *)(v268.QuadPart + 56) )
              {
                goto LABEL_37;
              }
            }
            else if ( *(_QWORD *)(v268.QuadPart + 56) )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( !v258 )
            {
              if ( v6 )
              {
                goto LABEL_866;
              }
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
            }
            if ( !v6 )
            {
              v122 = v258;
              if ( v258 )
              {
                v123 = v124;
LABEL_451:
                StorpTelemetryMiniportEvent((__int64)v122, (__int64)v120, v119, v123);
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
            v148 = (bool *)v268.QuadPart;
            if ( (unsigned int)v266 < 3 && v268.QuadPart )
            {
              if ( (_DWORD)v266 )
              {
                if ( (_DWORD)v266 == 2 )
                {
                  Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
                  if ( !(unsigned int)Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline() )
                  {
                    goto LABEL_866;
                  }
                  if ( !v258 )
                  {
                    if ( v259 )
                    {
                      goto LABEL_866;
                    }
                    RaidpPortGetAdapter(a2, &v258, &v259);
                  }
                  if ( !v259 )
                  {
                    if ( v258 )
                    {
                      *v148 = (v258[28] & 0x20) != 0;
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
                  if ( (_DWORD)v266 != 1 )
                  {
                    goto LABEL_866;
                  }
                  if ( !v258 )
                  {
                    if ( v6 )
                    {
                      goto LABEL_866;
                    }
                    RaidpPortGetAdapter(v4, &v258, &v259);
                    v6 = v259;
                  }
                  if ( !v6 )
                  {
                    if ( v258 )
                    {
                      Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
                      if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
                      {
                        Pool = 0;
                        *v148 = NvmeIceList != &NvmeIceList;
                      }
                      else
                      {
                        *v148 = (v258[28] & 0x10) != 0;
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
                if ( !v258 )
                {
                  if ( v6 )
                  {
                    goto LABEL_866;
                  }
                  RaidpPortGetAdapter(v4, &v258, &v259);
                  v6 = v259;
                }
                if ( !v6 )
                {
                  if ( v258 )
                  {
                    Pool = 0;
                    *v148 = (v258[28] & 0x40) != 0;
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
              if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() && v148 )
              {
                Pool = -1056964606;
              }
            }
            goto LABEL_866;
          case 0x62u:
            if ( !v269.QuadPart || !v271.QuadPart || !v270.LowPart )
            {
              goto LABEL_37;
            }
            Pool = StorEtwMiniportLogError(
                     v4,
                     (__int64)v266,
                     v268.LowPart,
                     (const wchar_t *)v269.QuadPart,
                     v270.LowPart,
                     v271.QuadPart);
            goto LABEL_866;
          case 0x63u:
            if ( !v266 )
            {
              goto LABEL_37;
            }
            KeInitializeEvent((PRKEVENT)v266, (EVENT_TYPE)v268.LowPart, v269.LowPart);
            Pool = 0;
            goto LABEL_866;
          case 0x64u:
            v149 = (LARGE_INTEGER *)v269.QuadPart;
            v150 = v266;
            v151 = v268.LowPart;
            if ( !v269.QuadPart || *(_QWORD *)v269.QuadPart )
            {
              goto LABEL_569;
            }
            if ( KeGetCurrentIrql() > 2u )
            {
              goto LABEL_570;
            }
            if ( !v149->QuadPart )
            {
              goto LABEL_571;
            }
LABEL_569:
            if ( KeGetCurrentIrql() <= 1u )
            {
LABEL_571:
              if ( !v150 )
              {
                goto LABEL_37;
              }
              Pool = KeWaitForSingleObject(v150, Executive, 0, v151, v149) != 0 ? 0xC1000001 : 0;
            }
            else
            {
LABEL_570:
              Pool = -1056964600;
            }
            goto LABEL_866;
          case 0x65u:
            v152 = (_KEVENT *)v266;
            if ( KeGetCurrentIrql() <= 2u )
            {
              if ( !v152 )
              {
                goto LABEL_37;
              }
              KeSetEvent(v152, 0, 0);
              Pool = 0;
            }
            else
            {
              Pool = -1056964600;
            }
            goto LABEL_866;
          case 0x66u:
            LogicalProcessorRelationship = StorReset(v4, (unsigned int)v266, 1, 0, 0LL);
            goto LABEL_88;
          case 0x67u:
            v153 = (const void *)v268.QuadPart;
            v154 = (unsigned int)v266;
            if ( !v268.QuadPart || (unsigned int)((_DWORD)v266 - 1) > 0xF )
            {
              goto LABEL_37;
            }
            if ( v258 )
            {
              goto LABEL_582;
            }
            if ( v6 )
            {
              goto LABEL_583;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            v6 = v259;
LABEL_582:
            if ( v6 )
            {
LABEL_583:
              v155 = v6 + 42;
LABEL_584:
              Pool = ((int)RaMiniportSaveFeatureList((__int64)v155, v154, v153) >> 31) & 0xC1000001;
              goto LABEL_866;
            }
            if ( v258 )
            {
              v155 = v258 + 94;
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
            v156 = v268.QuadPart;
            v157 = v266;
            if ( !v268.QuadPart )
            {
              goto LABEL_37;
            }
            if ( v258 )
            {
              goto LABEL_593;
            }
            if ( !v259 )
            {
              RaidpPortGetAdapter(a2, &v258, &v259);
LABEL_593:
              if ( !v259 )
              {
                if ( v258 )
                {
                  if ( v157 && LOWORD(v157->Next) == 1 && HIDWORD(v157->Next) >= 4 )
                  {
                    LODWORD(ThreadHandle) = 0;
                    LOWORD(ThreadHandle) = v157->Size;
                    BYTE2(ThreadHandle) = v157->MdlFlags;
                    v7 = RaidAdapterFindUnit((__int64)v258, (int)ThreadHandle);
                  }
                  v158 = RaidCaptureLiveDump((__int64)v258, (__int64)v7, v156);
                  Pool = RaidNtStatusToStorStatus(v158);
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            goto LABEL_866;
          case 0x69u:
            v159 = (int *)v271.QuadPart;
            v160 = v266;
            v161 = v268.LowPart;
            v162 = PreferredNode.LowPart;
            v163 = (unsigned __int8)v274;
            v164 = v269.LowPart;
            v165 = v270.QuadPart;
            v166 = (unsigned __int16)v276;
            v167 = v277;
            v262 = (PHYSICAL_ADDRESS *)v271.QuadPart;
            LODWORD(ThreadHandle) = PreferredNode.LowPart;
            LODWORD(OutBufferSize) = (_DWORD)v274;
            if ( v258 )
            {
              goto LABEL_604;
            }
            if ( v6 )
            {
              goto LABEL_277;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            v6 = v259;
            v159 = (int *)v262;
            v162 = (unsigned int)ThreadHandle;
            v163 = OutBufferSize;
LABEL_604:
            if ( v6 )
            {
              Pool = -1056964606;
              goto LABEL_866;
            }
            if ( !v258 || !v165 || !v167 || (unsigned __int16)(v166 - 1) > 0x3FFu )
            {
              goto LABEL_37;
            }
            Pool = StorEtwMiniportLogByteStream(
                     (__int64)v258,
                     (__int64)v160,
                     v161,
                     v164,
                     v165,
                     (__int64)v159,
                     v162,
                     v163,
                     v166,
                     (__int64)v167);
            goto LABEL_866;
          case 0x6Au:
            v168 = (_KDPC_WATCHDOG_INFORMATION *)v266;
            if ( !v266 )
            {
              goto LABEL_37;
            }
            if ( KeGetCurrentIrql() >= 2u )
            {
              DpcWatchdogInformation = KeQueryDpcWatchdogInformation(v168);
              Pool = RaidNtStatusToStorStatus(DpcWatchdogInformation);
            }
            else
            {
              v169 = KfRaiseIrql(2u);
              v170 = KeQueryDpcWatchdogInformation(v168);
              KeLowerIrql(v169);
              Pool = RaidNtStatusToStorStatus(v170);
            }
            goto LABEL_866;
          case 0x6Bu:
            if ( !v266 )
            {
              goto LABEL_37;
            }
            Pool = 0;
            LODWORD(v266->Next) = StorMinimumTimeInterval;
            goto LABEL_866;
          case 0x6Cu:
            v172 = (unsigned int)v266;
            v173 = v268.LowPart;
            if ( v258 )
            {
              goto LABEL_620;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_620:
              if ( !v6 )
              {
                if ( v258 )
                {
                  v174 = RaidMaskUnmaskPciMsixEntry((__int64)v258, v172, v173);
                  Pool = RaidNtStatusToStorStatus(v174);
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            goto LABEL_866;
          case 0x6Du:
            v175 = v266;
            if ( v266 )
            {
              LOBYTE(v175->Next) = KeGetCurrentIrql();
              Pool = 0;
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x6Eu:
            v176 = (KSTART_ROUTINE *)v266;
            v177 = (void *)v268.QuadPart;
            v178 = (int *)v269.QuadPart;
            v179 = (HANDLE *)v270.QuadPart;
            if ( KeGetCurrentIrql() )
            {
              Pool = -1056964600;
              goto LABEL_866;
            }
            if ( !v176 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v178 && !RaValidateMiniportSystemThreadPriority(*v178) )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( !v258 )
            {
              if ( v259 )
              {
LABEL_379:
                Pool = -1056964606;
                goto LABEL_866;
              }
              RaidpPortGetAdapter(a2, &v258, &v259);
            }
            if ( v259 )
            {
              Pool = -1056964606;
              goto LABEL_866;
            }
            if ( !v258 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            ThreadHandle = 0LL;
            *(&ObjectAttributes.Length + 1) = 0;
            *(&ObjectAttributes.Attributes + 1) = 0;
            v180 = v258[1519];
            if ( _InterlockedExchangeAdd(v258 + 1520, 1u) >= v180 )
            {
              _InterlockedDecrement(v258 + 1520);
LABEL_643:
              Pool = -1056964601;
              goto LABEL_866;
            }
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
            ObjectAttributes.ObjectName = 0LL;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v181 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, v176, v177);
            if ( v181 < 0 )
            {
              _InterlockedDecrement(v258 + 1520);
            }
            else
            {
              v182 = ThreadHandle;
              if ( v179 )
              {
                *v179 = ThreadHandle;
              }
              if ( v178 )
              {
                OutBufferSize = 0LL;
                v183 = ObReferenceObjectByHandle(v182, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
                if ( v183 < 0 )
                {
                  Pool = RaidNtStatusToStorStatus(0);
                }
                else
                {
                  KeSetPriorityThread((PKTHREAD)OutBufferSize, *v178);
                  ObfDereferenceObject((PVOID)OutBufferSize);
                  Pool = RaidNtStatusToStorStatus(v183);
                }
LABEL_866:
                if ( StorpControl )
                {
                  ExtensionExtendedFuncPost((__int64)&dword_1401771E8, a1, (__int64)v258, (__int64)va);
                }
                return Pool;
              }
            }
            Pool = RaidNtStatusToStorStatus(v181);
            goto LABEL_866;
          case 0x6Fu:
            v184 = v266;
            v185 = v268.LowPart;
            OutBufferSize = 0LL;
            if ( KeGetCurrentIrql() )
            {
              Pool = -1056964600;
              goto LABEL_866;
            }
            if ( !RaValidateMiniportSystemThreadPriority(v185) || !v184 )
            {
              goto LABEL_37;
            }
            v186 = ObReferenceObjectByHandle(v184, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
            if ( v186 >= 0 )
            {
              KeSetPriorityThread((PKTHREAD)OutBufferSize, v185);
              ObfDereferenceObject((PVOID)OutBufferSize);
            }
            Pool = RaidNtStatusToStorStatus(v186);
            goto LABEL_866;
          case 0x70u:
            v187 = (_GROUP_AFFINITY *)v268.QuadPart;
            v188 = (_GROUP_AFFINITY *)v269.QuadPart;
            if ( v268.QuadPart )
            {
              if ( KeGetCurrentIrql() <= 2u )
              {
                KeSetSystemGroupAffinityThread(v187, v188);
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
            v189 = (_GROUP_AFFINITY *)v268.QuadPart;
            if ( v268.QuadPart )
            {
              if ( KeGetCurrentIrql() <= 2u )
              {
                KeRevertToUserGroupAffinityThread(v189);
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
            if ( (v268.LowPart & 1) != 0 )
            {
              goto LABEL_37;
            }
            LogicalProcessorRelationship = StorReset(v4, (unsigned int)v266, 1, v268.QuadPart, v269.QuadPart);
            goto LABEL_88;
          case 0x73u:
            v190 = v266;
            v191 = v268.QuadPart;
            v192 = v269.LowPart;
            v193 = v270;
            if ( v258 )
            {
              goto LABEL_675;
            }
            if ( v6 )
            {
              goto LABEL_866;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            v6 = v259;
LABEL_675:
            if ( v6 )
            {
              goto LABEL_866;
            }
            if ( !v258 || !v191 || !v192 || !v193.QuadPart )
            {
              goto LABEL_37;
            }
            if ( !v190 )
            {
              goto LABEL_684;
            }
            if ( LOWORD(v190->Next) != 1 || HIDWORD(v190->Next) < 4 )
            {
              goto LABEL_37;
            }
            LODWORD(ThreadHandle) = LOBYTE(v190->Size);
            *(_WORD *)((char *)&ThreadHandle + 1) = *(__int16 *)((char *)&v190->Size + 1);
            Pool = -1056964601;
            if ( RaidAdapterFindUnit((__int64)v258, (int)ThreadHandle) )
            {
LABEL_684:
              Pool = -1056964607;
              if ( (int)ExtensionSendMiniportData(v191, 2 - (unsigned int)(v190 != 0LL), (__int64)&dword_1401771B0) >= 0 )
              {
                Pool = 0;
              }
            }
            goto LABEL_866;
          case 0x74u:
            v194 = (unsigned int *)v268.QuadPart;
            OutBufferSize = 0LL;
            v262 = 0LL;
            LODWORD(ThreadHandle) = 0;
            if ( (_DWORD)v266 == -1 )
            {
              goto LABEL_37;
            }
            LogicalProcessorRelationship = KeGetProcessorNumberFromIndex((ULONG)v266, (PPROCESSOR_NUMBER)&ThreadHandle);
            if ( LogicalProcessorRelationship < 0 )
            {
              goto LABEL_88;
            }
            RaidpPortGetAdapter(v4, (int **)&OutBufferSize, (int **)&v262);
            if ( OutBufferSize )
            {
              Pool = RaidGetMessageNumberFromProcessorNumber(OutBufferSize, (unsigned __int16 *)&ThreadHandle, v194);
              goto LABEL_866;
            }
            if ( !v262 )
            {
              goto LABEL_37;
            }
            Pool = NvmeGetMessageNumberFromProcessorNumber((__int64)v262, (_PROCESSOR_NUMBER *)&ThreadHandle, v194);
            goto LABEL_866;
          case 0x75u:
            Pool = StorpGetNodeAffinity2(
                     v4,
                     (unsigned int)v266,
                     (_GROUP_AFFINITY *)v268.QuadPart,
                     v269.LowPart,
                     (USHORT *)v270.QuadPart);
            goto LABEL_866;
          case 0x76u:
            if ( EnableRegistryWatch )
            {
              Pool = StorEnableRegistryKeyNotification(v4, (__int64)v266);
            }
            goto LABEL_866;
          case 0x77u:
            v195 = v268.LowPart;
            v196 = v269.QuadPart;
            v197 = (unsigned int *)v270.QuadPart;
            v198 = v271.QuadPart;
            v199 = (__int64 *)PreferredNode.QuadPart;
            if ( v266 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( v258 )
            {
              goto LABEL_701;
            }
            if ( v6 )
            {
              goto LABEL_277;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            v6 = v259;
LABEL_701:
            if ( v6 )
            {
              Pool = -1056964606;
              goto LABEL_866;
            }
            if ( !v258 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( RuntimePowerDisabled )
            {
              Pool = 0;
              goto LABEL_866;
            }
            if ( !RaidAdapterIsRegisteredForIdleDetection((__int64)v258)
              || (v200 = *((_QWORD *)v258 + 628), *(_BYTE *)(v200 + 28)) )
            {
LABEL_516:
              Pool = -1056964607;
              goto LABEL_866;
            }
            LogicalProcessorRelationship = RaidRegisterPerfStates(
                                             *((void **)v258 + 1),
                                             v195,
                                             v196,
                                             v197,
                                             v198,
                                             v199,
                                             *(POHANDLE *)v200);
            if ( LogicalProcessorRelationship < 0 )
            {
              goto LABEL_88;
            }
            if ( v197 )
            {
              v201 = *v197;
            }
            else
            {
              v201 = 0;
            }
            if ( (v196 & 0x1000) != 0 )
            {
              v198 = *v199;
            }
            if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)v258 + 628), v201, v198) )
            {
              *(_QWORD *)(*((_QWORD *)v258 + 628) + 48LL) = -1LL;
              *(_QWORD *)(*((_QWORD *)v258 + 628) + 56LL) = -1LL;
              *(_QWORD *)(*((_QWORD *)v258 + 628) + 64LL) = -1LL;
            }
            *(_BYTE *)(*((_QWORD *)v258 + 628) + 28LL) = v201;
            StorpLogRegisterAdapterPerfStates((__int64)v258, v198);
            Pool = 0;
            goto LABEL_866;
          case 0x78u:
            if ( v269.LowPart == 4 )
            {
              LogicalProcessorRelationship = StorPortReadRegistryULongKey(
                                               (__int64)v266,
                                               v268.QuadPart,
                                               v270.QuadPart,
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
            if ( !v4 || !v269.QuadPart || !v270.LowPart || !v274 )
            {
              goto LABEL_37;
            }
            Protect[0] = v270.LowPart;
            Pool = StorpGetDeviceBase2(
                     v4,
                     (unsigned int)v266,
                     v268.LowPart,
                     v269.QuadPart,
                     *(SIZE_T *)Protect,
                     v271.QuadPart,
                     PreferredNode.LowPart,
                     v274);
            goto LABEL_866;
          case 0x7Au:
            Pool = StorPortpIsDriverHotSwapEnabled((__int64)v266);
            goto LABEL_866;
          case 0x7Bu:
            Pool = StorPortpRegisterDriverProxy((__int64)v266, v268.QuadPart);
            goto LABEL_866;
          case 0x7Cu:
            Pool = StorPortpRegisterDriverProxyEndpoints((__int64)v266, v268.QuadPart, v269.LowPart);
            goto LABEL_866;
          case 0x7Du:
            Pool = StorPortpGetDriverProxyEndpointWrapper((__int64)v266, v268.LowPart, (PHYSICAL_ADDRESS)v269.QuadPart);
            goto LABEL_866;
          case 0x7Eu:
            v202 = v266;
            v203 = (int *)v271.QuadPart;
            v204 = PreferredNode;
            v205 = v268.LowPart;
            v206 = v269.LowPart;
            v207 = (_QWORD *)v270.QuadPart;
            ThreadHandle = (HANDLE)PreferredNode.QuadPart;
            v262 = (PHYSICAL_ADDRESS *)v271.QuadPart;
            va_copy((va_list)OutBufferSize, va2);
            v208 = RaidGetAssociatedXrb((__int64)v266);
            v209 = v208;
            if ( !v208 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            if ( *(_DWORD *)(v208 + 800) == -1 )
            {
              Pool = 0;
              goto LABEL_866;
            }
            if ( !v202 || !(_DWORD)v205 || !v206 || !v207 && !v203 && !v204.QuadPart )
            {
              goto LABEL_37;
            }
            if ( !v258 )
            {
              if ( v259 )
              {
LABEL_277:
                Pool = -1056964606;
                goto LABEL_866;
              }
              RaidpPortGetAdapter(a2, &v258, &v259);
            }
            if ( v259 )
            {
              Pool = -1056964606;
              goto LABEL_866;
            }
            if ( !v258 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            v210 = *(_QWORD *)(v209 + 224);
            if ( !v210 )
            {
              Pool = -1056964601;
              goto LABEL_866;
            }
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_791;
            }
            v211 = BYTE2(v202->Next) == 40;
            OutBufferSize = 0LL;
            if ( !v211 )
            {
              MdlFlags = v202->MdlFlags;
              p_MappedSystemVa = (unsigned __int8 *)&v202[1].MappedSystemVa;
              goto LABEL_782;
            }
            p_MappedSystemVa = 0LL;
            if ( HIDWORD(v202->Process) )
            {
              goto LABEL_764;
            }
            v213 = *(_DWORD *)&v202[1].Size;
            v214 = 0;
            if ( !v213 )
            {
              goto LABEL_764;
            }
            while ( 2 )
            {
              v215 = *((unsigned int *)&v202[2].MappedSystemVa + v214);
              if ( (unsigned int)v215 < 0x80 )
              {
                goto LABEL_763;
              }
              Process_low = LODWORD(v202->Process);
              if ( (unsigned int)v215 >= (unsigned int)Process_low )
              {
                goto LABEL_763;
              }
              v217 = (char *)v202 + v215;
              v218 = (unsigned int)v215;
              v219 = *(_DWORD *)((char *)&v202->Next + v215) - 64;
              if ( v219 )
              {
                v220 = v219 - 1;
                if ( v220 )
                {
                  if ( v220 == 1 && v218 + 40 <= Process_low )
                  {
                    if ( *((_DWORD *)v217 + 3) )
                    {
                      p_MappedSystemVa = (unsigned __int8 *)(v217 + 32);
                    }
                    goto LABEL_764;
                  }
                  goto LABEL_763;
                }
                v221 = v218 + 56;
              }
              else
              {
                v221 = v218 + 40;
              }
              if ( v221 <= Process_low )
              {
                if ( v217[10] )
                {
                  p_MappedSystemVa = (unsigned __int8 *)(v217 + 24);
                }
LABEL_764:
                MdlFlags = 0;
                if ( HIDWORD(v202->Process) || (v223 = *(_DWORD *)&v202[1].Size, v224 = 0, !v223) )
                {
LABEL_782:
                  LbaFromCdb = PortSrbGetLbaFromCdb(p_MappedSystemVa, MdlFlags);
                  if ( LbaFromCdb )
                  {
                    if ( RtlULongLongMult(v205, *(unsigned int *)(v210 + 932), &OutBufferSize) )
                    {
                      Pool = -1056964602;
                    }
                    else if ( RtlULongLongAdd(LbaFromCdb, OutBufferSize, &OutBufferSize) )
                    {
                      Pool = -1056964602;
                    }
                    else if ( OutBufferSize <= *(_QWORD *)(v210 + 3464) )
                    {
                      v203 = (int *)v262;
LABEL_791:
                      Pool = RaidNvmeIceIoStart(
                               0LL,
                               (__int64)v202,
                               0LL,
                               v205,
                               v206,
                               v207,
                               (__int64)v203,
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
                  v225 = *((unsigned int *)&v202[2].MappedSystemVa + v224);
                  if ( (unsigned int)v225 < 0x80 )
                  {
                    goto LABEL_778;
                  }
                  v226 = LODWORD(v202->Process);
                  if ( (unsigned int)v225 >= (unsigned int)v226 )
                  {
                    goto LABEL_778;
                  }
                  v227 = (char *)v202 + v225;
                  v228 = (unsigned int)v225;
                  v229 = *(_DWORD *)((char *)&v202->Next + v225) - 64;
                  if ( !v229 )
                  {
                    break;
                  }
                  v230 = v229 - 1;
                  if ( !v230 )
                  {
                    v231 = v228 + 56;
                    goto LABEL_777;
                  }
                  if ( v230 == 1 && v228 + 40 <= v226 )
                  {
                    goto LABEL_782;
                  }
LABEL_778:
                  if ( ++v224 >= v223 )
                  {
                    goto LABEL_782;
                  }
                }
                v231 = v228 + 40;
LABEL_777:
                if ( v231 <= v226 )
                {
                  MdlFlags = v227[10];
                  goto LABEL_782;
                }
                goto LABEL_778;
              }
LABEL_763:
              if ( ++v214 >= v213 )
              {
                goto LABEL_764;
              }
              continue;
            }
          case 0x7Fu:
            v233 = v266;
            if ( v266 )
            {
              if ( RaidGetAssociatedXrb((__int64)v266) )
              {
                Pool = RaidNvmeIceIoComplete(0LL, (__int64)v233);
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
            if ( v258 )
            {
              goto LABEL_829;
            }
            if ( v6 )
            {
              goto LABEL_831;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            v6 = v259;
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
            if ( v258 )
            {
              goto LABEL_835;
            }
            if ( !v6 )
            {
              RaidpPortGetAdapter(v4, &v258, &v259);
              v6 = v259;
LABEL_835:
              if ( !v6 )
              {
                Pool = -1056964602;
              }
            }
            goto LABEL_866;
          case 0x82u:
            Pool = StorPortpGetDriverProxyEndpointWrapperFromEndpoint(
                     (__int64)v266,
                     v268.QuadPart,
                     (PHYSICAL_ADDRESS)v269.QuadPart);
            goto LABEL_866;
          case 0x83u:
            Pool = StorPortpSwapDriverProxyEndpoints((__int64)v266, v268.QuadPart, v269.QuadPart);
            goto LABEL_866;
          case 0x84u:
            v249 = (int)v266;
            v250 = (_QWORD *)v268.QuadPart;
            if ( v6 || (RaidpPortGetAdapter(v4, &v258, &v259), (v6 = v259) != 0LL) )
            {
              Pool = NvmeAdapterStorMQAddController((__int64)v6, v249, v250);
            }
            else
            {
              Pool = -1056964602;
            }
            goto LABEL_866;
          case 0x85u:
            v251 = v266;
            if ( v6 || (RaidpPortGetAdapter(v4, &v258, &v259), (v6 = v259) != 0LL) )
            {
              Pool = NvmeAdapterStorMQRemoveController((__int64)v6, (__int64)v251);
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
                     (__int64)v266,
                     v268.QuadPart,
                     v269.LowPart,
                     v270.LowPart,
                     (PHYSICAL_ADDRESS)v271.QuadPart,
                     PreferredNode.QuadPart,
                     (__int64)v274);
            goto LABEL_866;
          case 0x87u:
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_862;
            }
            v244 = (PVOID **)v269.QuadPart;
            if ( (unsigned int)v266 >= 0x1000000 || v268.LowPart >= 0x100 )
            {
              goto LABEL_37;
            }
            LODWORD(OutBufferSize) = (LOBYTE(v268.LowPart) >> 5) | (8 * ((32 * (_DWORD)v266) | v268.LowPart & 0x1F));
            *v244 = RaidNvmeIceQuerySupport((__int64)&OutBufferSize);
            Pool = 0;
            goto LABEL_866;
          case 0x88u:
            LODWORD(ThreadHandle) = v270.LowPart;
            Pool = StorpQueueWorkItemInternal(
                     v4,
                     (signed __int64)v266,
                     (volatile signed __int64 *)v268.QuadPart,
                     v269.QuadPart,
                     &ThreadHandle);
            goto LABEL_866;
          case 0x89u:
            v252 = (unsigned int *)v266;
            RaidpPortGetAdapter(v4, &v258, &v259);
            if ( v258 )
            {
              v253 = v258;
            }
            else
            {
              v253 = v259;
              if ( !v259 )
              {
                Pool = -1056964602;
                goto LABEL_866;
              }
            }
            Pool = StorAddChildAdapter((__int64)v253, v252);
            goto LABEL_866;
          case 0x8Au:
            RaidpPortGetAdapter(v4, &v258, &v259);
            if ( v258 )
            {
              v254 = v258;
            }
            else
            {
              v254 = v259;
              if ( !v259 )
              {
                Pool = -1056964602;
                goto LABEL_866;
              }
            }
            Pool = StorRemoveChildAdapter(v254);
            goto LABEL_866;
          case 0x8Bu:
            v255 = v266;
            if ( !v266 )
            {
              Pool = -1056964602;
              goto LABEL_866;
            }
            RaidpPortGetAdapter(v4, &v258, &v259);
            if ( v258 )
            {
              v256 = v258;
            }
            else
            {
              v256 = v259;
              if ( !v259 )
              {
                Pool = -1056964602;
                goto LABEL_866;
              }
            }
            Pool = StorGetParentAdapterExtension(v256, (__int64)v255);
            goto LABEL_866;
          case 0x8Cu:
            if ( (unsigned int)v266 >= 0x1000000 || v268.LowPart >= 0x100 )
            {
              goto LABEL_37;
            }
            LODWORD(OutBufferSize) = (LOBYTE(v268.LowPart) >> 5) | (8 * ((32 * (_DWORD)v266) | v268.LowPart & 0x1F));
            Pool = RaidNvmeIceQueryNvmeCapabilities((__int64)&OutBufferSize, (void *)v269.QuadPart, v270.LowPart);
            goto LABEL_866;
          case 0x8Du:
            if ( (unsigned int)v266 >= 0x1000000 || v268.LowPart >= 0x100 )
            {
              goto LABEL_37;
            }
            LODWORD(OutBufferSize) = (LOBYTE(v268.LowPart) >> 5) | (8 * ((32 * (_DWORD)v266) | v268.LowPart & 0x1F));
            Pool = RaidNvmeIceConfigureExclusionRanges(
                     v4,
                     (__int64)&OutBufferSize,
                     v269.QuadPart,
                     v270.QuadPart,
                     v271.QuadPart);
            goto LABEL_866;
          case 0x8Eu:
            if ( (unsigned int)v266 >= 0x1000000 || v268.LowPart >= 0x100 )
            {
              goto LABEL_37;
            }
            LODWORD(OutBufferSize) = (LOBYTE(v268.LowPart) >> 5) | (8 * ((32 * (_DWORD)v266) | v268.LowPart & 0x1F));
            Pool = RaidNvmeIceEnableNvmeDevice(v4, (__int64)&OutBufferSize, v269.QuadPart, v270.QuadPart);
            goto LABEL_866;
          case 0x8Fu:
            v245 = v268.LowPart;
            v246 = v269;
            if ( !v266 || !v269.QuadPart )
            {
              goto LABEL_37;
            }
            v247 = RaidGetAssociatedXrb((__int64)v266);
            v248 = v245 - 1;
            if ( v248 )
            {
              if ( v248 == 1 )
              {
                *(_DWORD *)v246.QuadPart = *(unsigned __int16 *)(v247 + 808);
                Pool = 0;
                *(_DWORD *)(v246.QuadPart + 4) = *(unsigned __int16 *)(v247 + 810);
                *(_DWORD *)(v246.QuadPart + 8) = *(_DWORD *)(v247 + 880);
                *(_QWORD *)(v246.QuadPart + 16) = *(_QWORD *)(v247 + 832);
              }
            }
            else
            {
              Pool = 0;
              *(_DWORD *)v246.QuadPart = **(_DWORD **)(v247 + 792);
              *(_DWORD *)(v246.QuadPart + 4) = *(_DWORD *)(*(_QWORD *)(v247 + 792) + 4LL);
              *(_DWORD *)(v246.QuadPart + 8) = *(_DWORD *)(*(_QWORD *)(v247 + 792) + 8LL);
              *(_QWORD *)(v246.QuadPart + 16) = *(_QWORD *)(*(_QWORD *)(v247 + 792) + 16LL);
            }
            goto LABEL_866;
          case 0x90u:
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting() )
            {
              goto LABEL_862;
            }
            v234 = v269.QuadPart;
            v235 = v270.QuadPart;
            v236 = v271.LowPart;
            v237 = PreferredNode.LowPart;
            v238 = (__int64 *)v274;
            v239 = v276;
            v240 = v277;
            LODWORD(OutBufferSize) = NVMeIceMakeNvmePciAddress((int)v266, v268.LowPart);
            Pool = RaidNvmeIceIoStart((__int64)&OutBufferSize, v234, v235, v236, v237, v238, v239, (__int64)v240);
            goto LABEL_866;
          case 0x91u:
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting() )
            {
              goto LABEL_862;
            }
            v241 = v269.QuadPart;
            v242 = (int)v266;
            v243 = v268.LowPart;
            if ( v269.QuadPart )
            {
              if ( RaidGetAssociatedXrb(v269.QuadPart) )
              {
                LODWORD(OutBufferSize) = NVMeIceMakeNvmePciAddress(v242, v243);
                Pool = RaidNvmeIceIoComplete((__int64)&OutBufferSize, v241);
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
