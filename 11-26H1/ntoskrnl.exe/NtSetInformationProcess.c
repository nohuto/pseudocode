/*
 * XREFs of NtSetInformationProcess
 * Callers:
 *     DifNtSetInformationProcessWrapper
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwCheckSecurityLoggerAccess
 *     EtwSetProcessTelemetryCoverage
 *     EtwTraceProcessSetInPrivateMode
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExCpuSetResourceManagerAccessCheck
 *     ExEnableHandleExceptions
 *     ExEnableRaiseUMExceptionOnInvalidHandleClose
 *     ExFreePoolWithTag
 *     ExGetExtensionTable
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseExtensionTable
 *     ExReleaseRundownProtection_0
 *     ExSystemExceptionFilter
 *     Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline
 *     IoBoostThreadIoPriority
 *     IoRevokeHandlesForProcess
 *     KeBoostPriorityThread
 *     KeChangeMemoryAttributes
 *     KeDelayExecutionThread
 *     KeInitializeGate
 *     KeIsCoreIsolationMitigationPolicyEnforceable
 *     KeIsUserCetAllowed
 *     KeQueryPrimaryGroupProcess
 *     KeRecomputeCpuSetAffinityProcess
 *     KeSetAutoAlignmentProcess
 *     KeSetCheckStackExtentsProcess
 *     KeSetCpuSetsProcess
 *     KeSetDisableBoostProcess
 *     KeSetExecuteOptions
 *     KeSetPriorityAndQuantumProcess
 *     KeSynchronizeSecurityDomain
 *     KeVerifyGroupAffinity
 *     KiLeaveCriticalRegionUnsafe
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LpcRequestPort
 *     memset_0
 *     MmAllocateUserStack
 *     MmGetDefaultPagePriority
 *     MmGetMaximumUserAddress
 *     MmGetMinWsPagePriority
 *     MmProcessWorkingSetControl
 *     MmReleaseCommitForMemResetPages
 *     MmRemoveExecuteGrants
 *     MmSetCommitReleaseEligibility
 *     MmSetMemoryPriorityProcess
 *     MmValidateUserCallTarget
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObpSetDeviceMap
 *     ObReferenceObjectByHandle
 *     ObReferenceProcessHandleTable
 *     PfSnSetAltPrefetchParam
 *     PoSetProcessEnergyTrackingState
 *     ProbeForRead
 *     ProbeForWrite
 *     PsChargeProcessNonPagedPoolQuota
 *     PsGetNextProcessThread
 *     PsGetProcessServerSilo
 *     PsGetSessionId
 *     PsIsSystemWideMitigationOptionSet
 *     PsIumEnableOnDemandDebugWithResponse
 *     PspApplyCoreIsolationPolicy
 *     PspAssignCpuPartitionsToProcessByHandle
 *     PspAssignPrimaryToken
 *     PspCombineSecurityDomains
 *     PspEnableProcessOptionalXStateFeatures
 *     PspEnqueueProcessQosChangeNotification
 *     PspFreeUserFiberShadowStack
 *     PspGetNoChildProcessRestrictedPolicy
 *     PspGetRedirectionTrustPolicy
 *     PspLockProcessExclusive
 *     PspLockProcessSharedUnsafe
 *     PspLockUnlockProcessExclusive
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspSchedulerSharedDataRegionCreate
 *     PspSetNoChildProcessRestrictedPolicy
 *     PspSetProcessAffinitySafe
 *     PspSetProcessAffinityUpdateMode
 *     PspSetProcessDefaultHardErrorMode
 *     PspSetProcessForegroundBackgroundRequest
 *     PspSetProcessPriorityByClassIgnoreForegroundBoost
 *     PspSetProcessPriorityClass
 *     PspSetQuotaLimits
 *     PspSetRedirectionTrustPolicy
 *     PspSetupUserFiberShadowStack
 *     PspSynchronizeThreadIsolationDomains
 *     PspSyscallProviderOptIn
 *     PspUnlockProcessExclusive
 *     PspUnlockProcessSharedUnsafe
 *     PspUpdatePebForAffinityChange
 *     PsReferencePrimaryTokenWithTag
 *     PsReturnProcessNonPagedPoolQuota
 *     PsSetIoPriorityThread
 *     PsSetPagePriorityThread
 *     PsSetProcessFaultInformation
 *     PsSetProcessHandleTracingInformation
 *     PsSetProcessPowerThrottlingState
 *     RtlCopyFromUser
 *     RtlCopyToUserFromUser
 *     RtlCopyVolatileMemory
 *     RtlInsertDynamicUserFunctionTable
 *     RtlInterlockedSetClearBits
 *     RtlIsSandboxedToken
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     RtlRemoveDynamicUserFunctionTable
 *     RtlStringLengthFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     SeCaptureSubjectContextEx
 *     SeCheckPrivilegedObject
 *     SeCodeIntegritySetInformationProcess
 *     SeReleaseSubjectContext
 *     SeSetVirtualizationToken
 *     SeSinglePrivilegeCheck
 *     xKdEnumerateDebuggingDevices
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtSetInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength)
{
  size_t v4; // r13
  __int128 *v5; // r15
  HANDLE v7; // r10
  NTSTATUS v8; // edi
  struct _KTHREAD *CurrentThread; // rcx
  char PreviousMode; // r12
  __int64 v11; // rsi
  ULONG v12; // ecx
  char v13; // r14
  __int32 v14; // ebx
  __int32 v15; // ebx
  __int32 v16; // ebx
  __int32 v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  NTSTATUS result; // eax
  struct _KLOCK_ENTRIES *v23; // r9
  void *v24; // rax
  unsigned int v25; // r14d
  void *v26; // rbx
  unsigned __int64 v27; // rbx
  NTSTATUS v28; // esi
  PVOID v29; // rcx
  signed __int64 *v30; // roff
  signed __int64 v31; // r14
  int v32; // edx
  signed __int64 v33; // rax
  void *v34; // r14
  int v35; // eax
  int v36; // r14d
  struct _KTHREAD *n; // rdx
  struct _KTHREAD *v38; // rax
  struct _KTHREAD *v39; // rbx
  PVOID v40; // rcx
  int v41; // eax
  unsigned int v42; // ecx
  char v43; // si
  HANDLE v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // r8
  struct _KLOCK_ENTRIES *v47; // r9
  NTSTATUS v48; // eax
  NTSTATUS v49; // ebx
  __int32 v50; // ebx
  __int32 v51; // ebx
  __int32 v52; // ebx
  __int32 v53; // ebx
  int v54; // ebx
  int v55; // ebx
  int v56; // ebx
  void *v57; // rsi
  PVOID v58; // rbx
  void *ProcessServerSilo; // rax
  int v60; // eax
  _BOOL8 v61; // rbx
  __int64 v62; // rax
  bool v63; // zf
  unsigned __int64 v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // r8
  struct _KLOCK_ENTRIES *v68; // r9
  int v69; // ebx
  HANDLE v70; // rbx
  char v71; // al
  unsigned __int8 v72; // bl
  __int64 v73; // r13
  __int16 v74; // dx
  char v75; // al
  int SessionId; // eax
  __int32 v77; // ebx
  __int32 v78; // ebx
  __int32 v79; // ebx
  __int32 v80; // ebx
  int v81; // ebx
  int v82; // ebx
  int v83; // ebx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  unsigned int DefaultPagePriority; // eax
  __int64 v88; // r13
  int v89; // r8d
  volatile signed __int32 *v90; // r9
  signed __int32 v91; // eax
  signed __int32 v92; // edx
  PVOID v93; // rcx
  char *v94; // rax
  char *v95; // rbx
  unsigned __int64 v96; // r12
  size_t v97; // rax
  _DWORD *v98; // rbx
  __int64 v99; // r8
  unsigned int v100; // edx
  _KPROCESS *v101; // r9
  __int16 v102; // dx
  char v103; // al
  __int64 v104; // rax
  _QWORD *v105; // rdx
  PVOID m; // rcx
  _QWORD *v107; // r15
  __int64 v108; // r13
  __int64 v109; // rax
  __int64 v110; // r12
  __int64 v111; // r15
  __int64 v112; // r12
  unsigned __int64 v113; // rcx
  size_t v114; // r8
  __int64 v115; // rax
  unsigned int *v116; // r13
  unsigned int *v117; // r12
  int v118; // eax
  int v119; // eax
  unsigned int *v120; // r12
  int v121; // eax
  __int64 v122; // rcx
  __int64 v123; // r13
  int v124; // eax
  bool v125; // zf
  void *v126; // rcx
  int v127; // ebx
  unsigned int v128; // ebx
  __int64 v129; // rax
  volatile signed __int32 *v130; // r9
  signed __int32 v131; // eax
  __int64 v132; // r8
  signed __int32 v133; // edx
  KSPIN_LOCK *k; // rdi
  int v135; // eax
  int v136; // eax
  __int64 *v137; // rdx
  int v138; // eax
  int v139; // ebx
  char v140; // al
  char v141; // dl
  char v142; // r8
  __int64 v143; // rcx
  _KPROCESS *v144; // rbx
  __int16 v145; // dx
  char v146; // dl
  char v147; // r8
  unsigned __int64 v148; // rdx
  __int16 v149; // dx
  int v150; // ebx
  __int64 v151; // r13
  PVOID v152; // r8
  volatile signed __int32 *v153; // rax
  volatile signed __int32 *v154; // rcx
  __int16 v155; // dx
  char v156; // al
  __int64 v157; // rdx
  __int64 *v158; // rcx
  _DWORD *v159; // rcx
  __int32 v160; // ebx
  __int32 v161; // ebx
  __int32 v162; // ebx
  __int32 v163; // ebx
  int v164; // ebx
  int v165; // ebx
  int v166; // ebx
  HANDLE v167; // r15
  _KPROCESS *v168; // rdx
  __int64 v169; // rcx
  volatile signed __int32 *p_ThreadListHead; // rdx
  unsigned int v171; // ecx
  _LIST_ENTRY *v172; // r11
  _DWORD *p_IdealProcessorAssignmentBlock; // r10
  int v174; // edx
  unsigned __int64 v175; // rax
  __int64 v176; // r8
  struct _KLOCK_ENTRIES *v177; // r9
  char v178; // cl
  char v179; // al
  char v180; // cl
  BOOLEAN IsSandboxedToken; // bl
  int v182; // r11d
  int v183; // r8d
  int v184; // ecx
  volatile signed __int32 *v185; // r10
  int v186; // edx
  int v187; // eax
  bool v188; // zf
  int v189; // r9d
  int v190; // r10d
  volatile signed __int32 *v191; // rcx
  char v192; // r8
  int v193; // r9d
  __int64 v194; // rdx
  PVOID v195; // rcx
  PVOID v196; // rcx
  PVOID v197; // rdx
  PVOID v198; // rdx
  PVOID v199; // rcx
  __int64 v200; // rcx
  PVOID v201; // rdx
  int v202; // ecx
  int v203; // r8d
  int v204; // r9d
  volatile signed __int32 *v205; // rcx
  int v206; // edx
  int RedirectionTrustPolicy; // eax
  int v208; // ecx
  int v209; // edx
  unsigned int v210; // edx
  char v211; // cl
  signed __int64 v212; // rcx
  _QWORD *v213; // rax
  int NoChildProcessRestrictedPolicy; // eax
  int v215; // edx
  PVOID v216; // rcx
  int v217; // edx
  unsigned int v218; // ecx
  int v219; // esi
  int v220; // r8d
  int v221; // r10d
  int v222; // ebx
  int v223; // r11d
  int v224; // ecx
  int v225; // eax
  _LIST_ENTRY *v226; // r9
  struct _LIST_ENTRY *v227; // rdx
  int v228; // esi
  void *v229; // rbx
  unsigned int v230; // eax
  unsigned int v231; // eax
  _DWORD *v232; // rax
  void *v233; // rbx
  PVOID v234; // rcx
  _QWORD *v235; // rsi
  int v236; // ebx
  int v237; // ebx
  unsigned __int64 v238; // rax
  __int64 v239; // r8
  struct _KLOCK_ENTRIES *v240; // r9
  NTSTATUS v241; // eax
  int ULongFromUser; // eax
  _BOOL8 v243; // rbx
  int v244; // eax
  unsigned __int16 v245; // bx
  _EX_RUNDOWN_REF *v246; // rax
  _DWORD *Pool2; // rax
  __int32 v248; // ebx
  __int32 v249; // ebx
  __int32 v250; // ebx
  __int32 v251; // ebx
  int v252; // ebx
  int v253; // ebx
  int v254; // ebx
  char v255; // bl
  unsigned __int64 ExtensionTable; // rax
  unsigned __int64 v257; // rbx
  __int64 v258; // r8
  struct _KLOCK_ENTRIES *v259; // r9
  char UCharFromUser; // bl
  int v261; // ebx
  unsigned __int64 v262; // rax
  __int64 v263; // r8
  struct _KLOCK_ENTRIES *v264; // r9
  volatile void *v265; // rdx
  size_t v266; // rax
  _DWORD *v267; // rcx
  __int64 v268; // rax
  _KPROCESS *Process; // rcx
  struct _LIST_ENTRY *Blink; // rdx
  __int64 v271; // rbx
  __int64 *ReadyTime; // rax
  int v273; // edx
  int v274; // edx
  int v275; // eax
  int v276; // eax
  unsigned int v277; // eax
  char v278; // al
  unsigned int v279; // ecx
  int v280; // r8d
  int v281; // edx
  int v282; // r8d
  unsigned int v283; // ecx
  unsigned int v284; // ecx
  __int64 v285; // r8
  struct _KLOCK_ENTRIES *v286; // r9
  __int32 v287; // ebx
  __int32 v288; // ebx
  __int32 v289; // ebx
  __int32 v290; // ebx
  int v291; // ebx
  int v292; // ebx
  int v293; // ebx
  __int64 v294; // rcx
  HANDLE v295; // rbx
  NTSTATUS v296; // r15d
  char v297; // r8
  char v298; // al
  _EX_RUNDOWN_REF *v299; // rax
  _EX_RUNDOWN_REF *v300; // rbx
  __int64 v301; // rbx
  _KPROCESS *v302; // rax
  SIZE_T v303; // rdx
  SIZE_T v304; // rbx
  __int64 v305; // r15
  _OWORD *v306; // rax
  unsigned int i; // ebx
  unsigned int v308; // eax
  SIZE_T v309; // rbx
  _OWORD *v310; // rax
  unsigned int j; // ebx
  signed __int32 v312[8]; // [rsp+0h] [rbp-848h] BYREF
  char v313; // [rsp+40h] [rbp-808h]
  PVOID v314; // [rsp+48h] [rbp-800h] BYREF
  __int64 v315; // [rsp+50h] [rbp-7F8h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-7F0h]
  unsigned int v317; // [rsp+60h] [rbp-7E8h]
  struct _KTHREAD *v318; // [rsp+68h] [rbp-7E0h]
  char v319; // [rsp+70h] [rbp-7D8h] BYREF
  char v320; // [rsp+71h] [rbp-7D7h] BYREF
  char v321; // [rsp+72h] [rbp-7D6h] BYREF
  unsigned __int16 v322; // [rsp+74h] [rbp-7D4h] BYREF
  ULONG v323; // [rsp+78h] [rbp-7D0h]
  _OWORD *p_Lock; // [rsp+80h] [rbp-7C8h]
  int v325; // [rsp+88h] [rbp-7C0h]
  char v326[4]; // [rsp+8Ch] [rbp-7BCh] BYREF
  unsigned int v327; // [rsp+90h] [rbp-7B8h] BYREF
  int v328; // [rsp+98h] [rbp-7B0h] BYREF
  __int16 UShortFromUser; // [rsp+A0h] [rbp-7A8h] BYREF
  unsigned __int8 v330; // [rsp+A4h] [rbp-7A4h]
  char v331; // [rsp+A5h] [rbp-7A3h]
  char v332; // [rsp+A6h] [rbp-7A2h]
  char v333[5]; // [rsp+A7h] [rbp-7A1h] BYREF
  unsigned int v334; // [rsp+ACh] [rbp-79Ch] BYREF
  unsigned int v335; // [rsp+B0h] [rbp-798h] BYREF
  PVOID NextProcessThread; // [rsp+B8h] [rbp-790h]
  __int64 v337; // [rsp+C0h] [rbp-788h]
  signed int Destination; // [rsp+C8h] [rbp-780h] BYREF
  unsigned int v339; // [rsp+D0h] [rbp-778h] BYREF
  _DWORD *v340; // [rsp+D8h] [rbp-770h]
  _DWORD *v341; // [rsp+E0h] [rbp-768h]
  __int64 v342; // [rsp+E8h] [rbp-760h] BYREF
  __int64 v343; // [rsp+F0h] [rbp-758h] BYREF
  __int64 v344; // [rsp+F8h] [rbp-750h] BYREF
  __int64 v345; // [rsp+100h] [rbp-748h]
  __int64 v346; // [rsp+108h] [rbp-740h]
  __int64 v347; // [rsp+110h] [rbp-738h] BYREF
  unsigned int v348; // [rsp+118h] [rbp-730h] BYREF
  unsigned int v349; // [rsp+120h] [rbp-728h] BYREF
  unsigned int v350; // [rsp+128h] [rbp-720h] BYREF
  HANDLE v351; // [rsp+130h] [rbp-718h] BYREF
  volatile void *Address[2]; // [rsp+138h] [rbp-710h] BYREF
  volatile void *v353[2]; // [rsp+148h] [rbp-700h] BYREF
  int v354; // [rsp+184h] [rbp-6C4h]
  int v355[4]; // [rsp+268h] [rbp-5E0h] BYREF
  __int64 ULong64FromUser; // [rsp+278h] [rbp-5D0h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+280h] [rbp-5C8h] BYREF
  PVOID v358[2]; // [rsp+288h] [rbp-5C0h] BYREF
  unsigned int *v359; // [rsp+298h] [rbp-5B0h]
  char *v360; // [rsp+2A0h] [rbp-5A8h]
  PEX_RUNDOWN_REF RunRef[2]; // [rsp+2B0h] [rbp-598h]
  volatile void *v362[2]; // [rsp+2D0h] [rbp-578h] BYREF
  volatile void *Source[2]; // [rsp+2E0h] [rbp-568h] BYREF
  __int64 v364; // [rsp+2F0h] [rbp-558h]
  PVOID v365; // [rsp+2F8h] [rbp-550h] BYREF
  __int64 v366; // [rsp+300h] [rbp-548h] BYREF
  PVOID v367; // [rsp+308h] [rbp-540h]
  PVOID v368; // [rsp+310h] [rbp-538h] BYREF
  PVOID v369; // [rsp+318h] [rbp-530h] BYREF
  PVOID Object; // [rsp+320h] [rbp-528h] BYREF
  PVOID v371; // [rsp+328h] [rbp-520h] BYREF
  __int128 v372; // [rsp+330h] [rbp-518h] BYREF
  int v373; // [rsp+340h] [rbp-508h]
  BOOL v374; // [rsp+344h] [rbp-504h]
  int v375; // [rsp+348h] [rbp-500h]
  int v376; // [rsp+34Ch] [rbp-4FCh]
  void *v377; // [rsp+350h] [rbp-4F8h]
  __int64 v378; // [rsp+358h] [rbp-4F0h] BYREF
  unsigned int *v379; // [rsp+360h] [rbp-4E8h]
  _DWORD *v380; // [rsp+368h] [rbp-4E0h]
  __int64 v381; // [rsp+370h] [rbp-4D8h]
  __int64 v382; // [rsp+378h] [rbp-4D0h]
  __int64 v383; // [rsp+380h] [rbp-4C8h]
  __int64 v384; // [rsp+388h] [rbp-4C0h]
  unsigned int v385; // [rsp+390h] [rbp-4B8h]
  int v386; // [rsp+394h] [rbp-4B4h]
  int v387; // [rsp+398h] [rbp-4B0h]
  __int64 v388; // [rsp+3A0h] [rbp-4A8h] BYREF
  PVOID v389; // [rsp+3A8h] [rbp-4A0h]
  __int64 v390; // [rsp+3B0h] [rbp-498h] BYREF
  int v391; // [rsp+3B8h] [rbp-490h]
  int v392; // [rsp+3BCh] [rbp-48Ch]
  unsigned int v393; // [rsp+3C0h] [rbp-488h]
  int v394; // [rsp+3C4h] [rbp-484h]
  int v395; // [rsp+3C8h] [rbp-480h]
  __int128 v396; // [rsp+3D0h] [rbp-478h] BYREF
  __int128 v397; // [rsp+3E0h] [rbp-468h] BYREF
  __int64 v398; // [rsp+3F0h] [rbp-458h]
  __int128 v399; // [rsp+3F8h] [rbp-450h] BYREF
  __int128 v400; // [rsp+408h] [rbp-440h]
  _OWORD v401[2]; // [rsp+418h] [rbp-430h] BYREF
  __int128 v402; // [rsp+438h] [rbp-410h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+448h] [rbp-400h] BYREF
  __int64 v404; // [rsp+468h] [rbp-3E0h]
  void *v405; // [rsp+470h] [rbp-3D8h]
  void *v406; // [rsp+478h] [rbp-3D0h]
  struct _LIST_ENTRY *v407; // [rsp+480h] [rbp-3C8h]
  volatile void **v408; // [rsp+488h] [rbp-3C0h]
  __int128 v409; // [rsp+490h] [rbp-3B8h] BYREF
  __int64 v410; // [rsp+4A0h] [rbp-3A8h] BYREF
  int v411; // [rsp+4A8h] [rbp-3A0h]
  __int128 v412; // [rsp+4B0h] [rbp-398h] BYREF
  __int128 v413; // [rsp+4C0h] [rbp-388h] BYREF
  _OWORD v414[2]; // [rsp+4D0h] [rbp-378h] BYREF
  __int128 v415; // [rsp+4F0h] [rbp-358h] BYREF
  int v416; // [rsp+500h] [rbp-348h]
  _OWORD v417[3]; // [rsp+508h] [rbp-340h] BYREF
  _OWORD P[2]; // [rsp+538h] [rbp-310h] BYREF
  __int64 v419; // [rsp+558h] [rbp-2F0h]
  _DWORD v420[36]; // [rsp+560h] [rbp-2E8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v421; // [rsp+5F0h] [rbp-258h] BYREF
  char *v422; // [rsp+610h] [rbp-238h]
  int v423; // [rsp+618h] [rbp-230h]
  int v424; // [rsp+61Ch] [rbp-22Ch]
  __int64 *v425; // [rsp+620h] [rbp-228h]
  int v426; // [rsp+628h] [rbp-220h]
  int v427; // [rsp+62Ch] [rbp-21Ch]
  struct _EVENT_DATA_DESCRIPTOR v428; // [rsp+630h] [rbp-218h] BYREF
  char *v429; // [rsp+650h] [rbp-1F8h]
  int v430; // [rsp+658h] [rbp-1F0h]
  int v431; // [rsp+65Ch] [rbp-1ECh]
  __int64 *v432; // [rsp+660h] [rbp-1E8h]
  int v433; // [rsp+668h] [rbp-1E0h]
  int v434; // [rsp+66Ch] [rbp-1DCh]
  struct _EVENT_DATA_DESCRIPTOR v435; // [rsp+670h] [rbp-1D8h] BYREF
  char *v436; // [rsp+690h] [rbp-1B8h]
  int v437; // [rsp+698h] [rbp-1B0h]
  int v438; // [rsp+69Ch] [rbp-1ACh]
  __int64 *v439; // [rsp+6A0h] [rbp-1A8h]
  int v440; // [rsp+6A8h] [rbp-1A0h]
  int v441; // [rsp+6ACh] [rbp-19Ch]
  _BYTE v442[256]; // [rsp+6B0h] [rbp-198h] BYREF
  _BYTE v443[80]; // [rsp+7B0h] [rbp-98h] BYREF

  v4 = ProcessInformationLength;
  v5 = (__int128 *)ProcessInformation;
  v7 = ProcessHandle;
  Handle = ProcessHandle;
  NextProcessThread = ProcessInformation;
  v323 = ProcessInformationLength;
  v8 = 0;
  v314 = 0LL;
  Destination = 0;
  v412 = 0LL;
  v317 = 0;
  BugCheckParameter1 = 0LL;
  UShortFromUser = 0;
  v328 = 0;
  v326[0] = 0;
  v344 = 0LL;
  v358[0] = 0LL;
  v350 = 0;
  v355[0] = 0;
  v347 = 0LL;
  v339 = 0;
  LODWORD(v342) = 0;
  v413 = 0LL;
  v327 = 0;
  v322 = 0;
  CurrentThread = KeGetCurrentThread();
  v318 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v313 = PreviousMode;
  if ( PreviousMode )
  {
    if ( ProcessInformationClass == ProcessBasePriority )
    {
LABEL_3:
      v11 = 4LL;
      v12 = 4;
LABEL_43:
      v13 = 1;
      goto LABEL_44;
    }
    if ( ProcessInformationClass != ProcessEnableAlignmentFaultFixup
      && ProcessInformationClass != ProcessForegroundInformation
      && ProcessInformationClass != ProcessPriorityClass )
    {
      switch ( ProcessInformationClass )
      {
        case ProcessSubsystemProcess|ProcessInstrumentationCallback:
          v12 = 2;
LABEL_9:
          v11 = 4LL;
          goto LABEL_43;
        case ProcessAffinityMask:
          v12 = 8;
          goto LABEL_9;
        case ProcessIoPriority:
        case ProcessPagePriority:
          goto LABEL_3;
        case ProcessTlsInformation:
          v12 = 8;
          goto LABEL_9;
        case ProcessExceptionPort:
        case ProcessInstrumentationCallback:
        case ProcessThreadStackAllocation:
        case ProcessReserved1Information|ProcessHandleTracing:
        case ProcessReserved2Information|ProcessHandleTracing:
          goto LABEL_17;
        case ProcessAffinityUpdateMode:
        case ProcessMemoryAllocationMode:
          goto LABEL_3;
        case ProcessOwnerInformation:
        case ProcessDynamicFunctionTableInformation:
        case ProcessRevokeFileHandles:
        case ProcessMemoryExhaustion:
        case ProcessCommitReleaseInformation:
          goto LABEL_17;
        case ProcessInPrivate:
        case ProcessReserved1Information|ProcessExceptionPort:
          goto LABEL_36;
        case ProcessEnergyTrackingState|ProcessQuotaLimits:
          goto LABEL_17;
      }
      if ( ProcessInformationClass != (ProcessEnergyTrackingState|ProcessExceptionPort) )
      {
        if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessAccessToken) )
        {
          goto LABEL_3;
        }
        if ( ProcessInformationClass != (ProcessEnergyTrackingState|ProcessIoPortHandlers) )
        {
          if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) )
          {
            goto LABEL_36;
          }
          if ( ProcessInformationClass == (ProcessSubsystemProcess|ProcessHandleTracing) )
          {
            goto LABEL_3;
          }
          if ( ProcessInformationClass != (ProcessSubsystemProcess|ProcessIoPriority)
            && ProcessInformationClass != (ProcessInPrivate|ProcessHandleTracing)
            && ProcessInformationClass != (ProcessCommitReleaseInformation|ProcessInstrumentationCallback) )
          {
            v11 = 4LL;
            v12 = 4;
            if ( ProcessInformationClass == (ProcessSubsystemInformation|ProcessHandleTracing) )
            {
              v12 = 8;
            }
            goto LABEL_43;
          }
        }
LABEL_17:
        v12 = 8;
        goto LABEL_9;
      }
    }
LABEL_36:
    v13 = 1;
    v12 = 1;
    v11 = 4LL;
LABEL_44:
    ProbeForRead(ProcessInformation, ProcessInformationLength, v12);
    v7 = Handle;
    CurrentThread = v318;
    goto LABEL_46;
  }
  v11 = 4LL;
  v13 = 1;
LABEL_46:
  if ( ProcessInformationClass > ProcessHandleCheckingMode )
  {
    if ( ProcessInformationClass <= (ProcessSubsystemProcess|ProcessEnableAlignmentFaultFixup) )
    {
      if ( ProcessInformationClass == (ProcessSubsystemProcess|ProcessEnableAlignmentFaultFixup) )
      {
        if ( (_DWORD)v4 != 24 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        *(_OWORD *)Source = 0LL;
        v364 = 0LL;
        memset_0(v443, 0, 0x41uLL);
        if ( PreviousMode )
        {
          RtlCopyFromUser(Source, v5, 0x18uLL);
        }
        else
        {
          RtlCopyVolatileMemory(Source, v5, 0x18uLL);
        }
        v265 = Source[0];
        if ( PreviousMode )
        {
          v266 = RtlStringLengthFromUser((__int64)Source[0], (__int64)Source[0]);
          v265 = Source[0];
        }
        else
        {
          v266 = -1LL;
          do
          {
            ++v266;
          }
          while ( *((_BYTE *)Source[0] + v266) );
        }
        if ( v266 > 0x40 )
        {
          v266 = 64LL;
        }
        if ( PreviousMode )
        {
          RtlCopyFromUser(v443, v265, v266);
        }
        else
        {
          RtlCopyVolatileMemory(v443, v265, v266);
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)Handle,
                   0x220u,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v314,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        Source[0] = v443;
        v443[64] = 0;
        v49 = EtwSetProcessTelemetryCoverage((_KPROCESS *)v314, (__int64)Source);
        ObfDereferenceObjectWithTag(v314, 'yQsP');
        v267 = (_DWORD *)v5 + 3;
        if ( PreviousMode )
        {
          RtlWriteULongToUser(v267, SHIDWORD(Source[1]));
        }
        else
        {
          *v267 = HIDWORD(Source[1]);
        }
        if ( PreviousMode )
        {
          RtlWriteULongToUser((_DWORD *)v5 + 4, v364);
        }
        else
        {
          *((_DWORD *)v5 + 4) = v364;
        }
        return v49;
      }
      if ( ProcessInformationClass <= ProcessSubsystemProcess )
      {
        if ( ProcessInformationClass == ProcessSubsystemProcess )
        {
          v314 = 0LL;
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[4].IdealProcessorAssignmentBlock) & 8) != 0 )
          {
            v368 = 0LL;
            v49 = ObReferenceObjectByHandle(v7, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v368, 0LL);
            v314 = v368;
            if ( v49 >= 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v368 + 383, 0x40u);
              ObfDereferenceObject(v314);
            }
            return v49;
          }
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        if ( ProcessInformationClass != ProcessRevokeFileHandles )
        {
          switch ( ProcessInformationClass )
          {
            case ProcessWorkingSetControl:
              return MmProcessWorkingSetControl((ULONG_PTR)v7, v5, v4, PreviousMode);
            case ProcessCheckStackExtentsMode:
              if ( (_DWORD)v4 != 4 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              result = ObpReferenceObjectByHandleWithTag(
                         (ULONG_PTR)v7,
                         0x200u,
                         (__int64)PsProcessType,
                         PreviousMode,
                         'yQsP',
                         &v314,
                         0LL,
                         0LL);
              if ( result < 0 )
              {
                return result;
              }
              if ( PreviousMode )
              {
                ULongFromUser = RtlReadULongFromUser((unsigned int *)v5);
              }
              else
              {
                ULongFromUser = *(_DWORD *)v5;
              }
              v243 = ULongFromUser != 0;
              v374 = ULongFromUser != 0;
              if ( KeGetCurrentThread()->ApcState.Process == v314 )
              {
                v28 = STATUS_ACCESS_DENIED;
              }
              else if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
              {
                v28 = 0;
                KeSetCheckStackExtentsProcess((__int64)v314, v243);
                if ( !v243 && (*((_DWORD *)v314 + 124) & 0x20000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)v314 + 124, 0xFFFDFFFF);
                }
              }
              else
              {
                v28 = STATUS_PRIVILEGE_NOT_HELD;
              }
              goto LABEL_120;
            case ProcessMemoryExhaustion:
              if ( (_DWORD)v4 != 16 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( PreviousMode )
              {
                RtlCopyFromUser(&v413, v5, 0x10uLL);
              }
              else
              {
                RtlCopyVolatileMemory(&v413, v5, 0x10uLL);
              }
              if ( (_WORD)v413 == 1 && !DWORD1(v413) )
              {
                result = ObpReferenceObjectByHandleWithTag(
                           (ULONG_PTR)Handle,
                           0x200u,
                           (__int64)PsProcessType,
                           PreviousMode,
                           'yQsP',
                           &v314,
                           0LL,
                           0LL);
                if ( result >= 0 )
                {
                  if ( !DWORD1(v413) )
                  {
                    if ( *((_QWORD *)&v413 + 1) )
                    {
                      _InterlockedOr((volatile signed __int32 *)v314 + 125, 0x100u);
                    }
                    else
                    {
                      _InterlockedAnd((volatile signed __int32 *)v314 + 125, 0xFFFFFEFF);
                    }
                  }
                  goto LABEL_938;
                }
                return result;
              }
              return STATUS_INVALID_PARAMETER;
            case ProcessFaultInformation:
              ULong64FromUser = 0LL;
              if ( (_DWORD)v4 != 8 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              result = ObpReferenceObjectByHandleWithTag(
                         (ULONG_PTR)v7,
                         0x200u,
                         (__int64)PsProcessType,
                         PreviousMode,
                         'yQsP',
                         &v314,
                         0LL,
                         0LL);
              if ( result < 0 )
              {
                return result;
              }
              if ( PreviousMode )
              {
                ULong64FromUser = RtlReadULong64FromUser((__int64)v5);
              }
              else
              {
                RtlCopyVolatileMemory(&ULong64FromUser, v5, 8uLL);
              }
              v48 = PsSetProcessFaultInformation((__int64)v314, &ULong64FromUser);
              goto LABEL_140;
          }
          if ( ProcessInformationClass != ProcessCommitReleaseInformation )
          {
            if ( (unsigned int)(ProcessInformationClass - 66) > 1 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            if ( (v4 & 7) != 0 || (unsigned int)v4 > 0x100 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              RtlCopyFromUser(v442, v5, v4);
            }
            else
            {
              RtlCopyVolatileMemory(v442, v5, v4);
            }
            if ( ProcessInformationClass == ProcessReserved2Information )
            {
              result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
              if ( result < 0 )
              {
                return result;
              }
            }
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       0x2000u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v314,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            v48 = KeSetCpuSetsProcess(
                    (__int64)v314,
                    (unsigned int)v4 >> 3,
                    (__int64)v442,
                    ProcessInformationClass == ProcessReserved2Information,
                    ProcessInformationClass != ProcessReserved2Information);
            goto LABEL_140;
          }
          memset(v414, 0, sizeof(v414));
          if ( (_DWORD)v4 != 32 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v7,
                     0x2001u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v314,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          if ( PreviousMode )
          {
            RtlCopyFromUser(v414, v5, (unsigned int)v4);
          }
          else
          {
            RtlCopyVolatileMemory(v414, v5, (unsigned int)v4);
          }
          if ( LODWORD(v414[0]) != 3 )
          {
            v28 = STATUS_REVISION_MISMATCH;
            goto LABEL_120;
          }
          if ( !(DWORD1(v414[0]) >> 3)
            && *(_OWORD *)((char *)v414 + 8) == 0LL
            && (((DWORD1(v414[0]) >> 1) & 1) == 0 && (BYTE4(v414[0]) & 4) == 0 || (BYTE4(v414[0]) & 1) != 0) )
          {
            if ( ((DWORD1(v414[0]) >> 1) & 1) != 0 || (BYTE4(v414[0]) & 4) != 0 )
            {
              v241 = MmReleaseCommitForMemResetPages((__int64)v314, (DWORD1(v414[0]) >> 2) & 1);
            }
            else
            {
              v241 = MmSetCommitReleaseEligibility((__int64)v314, BYTE4(v414[0]) & 1);
            }
            v28 = v241;
            goto LABEL_120;
          }
          goto LABEL_100;
        }
        *(_OWORD *)v362 = 0LL;
        v98 = 0LL;
        v367 = 0LL;
        if ( PreviousMode )
        {
          HIDWORD(RunRef[0]) = 0;
          v244 = RtlReadULongFromUser((unsigned int *)v5);
          v245 = v244;
          LODWORD(RunRef[0]) = v244;
          v246 = (_EX_RUNDOWN_REF *)RtlReadULong64FromUser((__int64)v5 + 8);
          RunRef[1] = v246;
          *(_OWORD *)v362 = *(_OWORD *)RunRef;
          if ( !v245 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          ProbeForRead(v246, v245, 2u);
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(v362[0]), 'nIsP');
          v98 = Pool2;
          v367 = Pool2;
          if ( !Pool2 )
          {
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          RtlCopyFromUser(Pool2, v362[1], LOWORD(v362[0]));
          v362[1] = v98;
          v5 = (__int128 *)v362;
          v408 = v362;
        }
        v28 = ObpReferenceObjectByHandleWithTag(
                (ULONG_PTR)Handle,
                0x2000u,
                (__int64)PsProcessType,
                PreviousMode,
                'yQsP',
                &v314,
                0LL,
                0LL);
        if ( v28 >= 0 )
        {
          v28 = IoRevokeHandlesForProcess((__int64)v5, (_EX_RUNDOWN_REF *)v314);
          if ( v98 )
          {
            ExFreePoolWithTag(v98, 0);
          }
          goto LABEL_120;
        }
        v125 = v98 == 0LL;
        goto LABEL_321;
      }
      v248 = ProcessInformationClass - 70;
      if ( !v248 )
      {
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)v7,
                   0x200u,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v314,
                   0LL,
                   0LL);
        if ( result >= 0 )
        {
          EtwTraceProcessSetInPrivateMode((__int64)v314);
          _InterlockedOr((volatile signed __int32 *)v314 + 124, 0x80000000);
          goto LABEL_938;
        }
        return result;
      }
      v249 = v248 - 1;
      if ( !v249 )
      {
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          v261 = RtlReadULongFromUser((unsigned int *)v5);
        }
        else
        {
          v261 = *(_DWORD *)v5;
        }
        v375 = v261;
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)Handle,
                   0x200u,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v314,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v262 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v314);
        if ( !v262 )
        {
          goto LABEL_424;
        }
        ExEnableRaiseUMExceptionOnInvalidHandleClose(v262, v261, v263, v264);
LABEL_883:
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61);
        goto LABEL_135;
      }
      v250 = v249 - 1;
      if ( !v250 )
      {
        return PsIumEnableOnDemandDebugWithResponse((ULONG_PTR)v7, v5, v4);
      }
      v251 = v250 - 2;
      if ( !v251 )
      {
        if ( (_DWORD)v4 != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          UCharFromUser = RtlReadUCharFromUser((__int64)v5);
        }
        else
        {
          UCharFromUser = *(_BYTE *)v5;
        }
        v332 = UCharFromUser;
        if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x2000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v314,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            if ( UCharFromUser )
            {
              _InterlockedOr((volatile signed __int32 *)v314 + 383, 0x200u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)v314 + 383, 0xFFFFFDFF);
            }
            goto LABEL_938;
          }
          return result;
        }
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      v252 = v251 - 3;
      if ( !v252 )
      {
        v410 = 0LL;
        v411 = 0;
        if ( (_DWORD)v4 != 12 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          RtlCopyFromUser(&v410, v5, 0xCuLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v410, v5, 0xCuLL);
        }
        if ( (_DWORD)v410 != 1 || (v410 & 0xFFFFFFF800000000uLL) != 0 || (~HIDWORD(v410) & v411) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
        v257 = ExtensionTable;
        if ( (v410 & 0xFFFFFFFE00000000uLL) == 0 || ExtensionTable )
        {
          v28 = ObpReferenceObjectByHandleWithTag(
                  (ULONG_PTR)Handle,
                  0x2000u,
                  (__int64)PsProcessType,
                  PreviousMode,
                  'yQsP',
                  &v314,
                  0LL,
                  0LL);
          if ( v28 >= 0 )
          {
            if ( v257 )
            {
              v28 = guard_dispatch_icall_no_overrides((__int64)v314, &v410);
            }
            PsSetProcessPowerThrottlingState(v314, (__int64)&v410, v258, v259);
            ObfDereferenceObjectWithTag(v314, 'yQsP');
          }
          if ( v257 )
          {
            ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
          }
          return v28;
        }
        return STATUS_NOT_IMPLEMENTED;
      }
      v253 = v252 - 3;
      if ( !v253 )
      {
        result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
        if ( result < 0 )
        {
          return result;
        }
        if ( (_DWORD)v4 == 1 )
        {
          if ( PreviousMode )
          {
            v255 = RtlReadUCharFromUser((__int64)v5);
          }
          else
          {
            v255 = *(_BYTE *)v5;
          }
          v331 = v255;
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x2000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v314,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            if ( v255 )
            {
              _InterlockedOr((volatile signed __int32 *)v314 + 124, 0x8000000u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)v314 + 124, 0xF7FFFFFF);
            }
            KeRecomputeCpuSetAffinityProcess((__int64)v314);
            goto LABEL_938;
          }
          return result;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v254 = v253 - 2;
      if ( !v254 )
      {
        if ( (unsigned int)v4 < 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        memset_0(v420, 0, sizeof(v420));
        if ( (unsigned int)v4 >= 0x90 )
        {
          LODWORD(v4) = 144;
        }
        if ( PreviousMode )
        {
          RtlCopyFromUser(v420, v5, (unsigned int)v4);
        }
        else
        {
          RtlCopyVolatileMemory(v420, v5, (unsigned int)v4);
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)Handle,
                   0x200u,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v314,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v49 = PoSetProcessEnergyTrackingState(v314, v420);
        if ( v49 < 0 )
        {
          goto LABEL_858;
        }
        goto LABEL_855;
      }
      if ( v254 != 1 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      return STATUS_NOT_SUPPORTED;
    }
    if ( ProcessInformationClass <= (ProcessSubsystemProcess|ProcessHandleTracing) )
    {
      switch ( ProcessInformationClass )
      {
        case ProcessSubsystemProcess|ProcessHandleTracing:
          v415 = 0LL;
          v416 = 0;
          if ( (_DWORD)v4 != 20 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            RtlCopyFromUser(&v415, v5, 0x14uLL);
          }
          else
          {
            RtlCopyVolatileMemory(&v415, v5, 0x14uLL);
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x20u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v314,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v48 = PspSyscallProviderOptIn((__int64)v314, (__int64)&v415, v285, v286);
          goto LABEL_140;
        case ProcessEnergyTrackingState|ProcessBasePriority:
          goto LABEL_1108;
        case ProcessEnergyTrackingState|ProcessExceptionPort:
          return SeCodeIntegritySetInformationProcess((__int64)v7, 0x5Au, v5, v4);
        case ProcessEnergyTrackingState|ProcessAccessToken:
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            v277 = RtlReadULongFromUser((unsigned int *)v5);
            v350 = v277;
          }
          else
          {
            RtlCopyVolatileMemory(&v350, v5, 4uLL);
            v277 = v350;
          }
          if ( v277 >> 1 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x2000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v314,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v141 = v350 & 1;
          v142 = 1;
          goto LABEL_405;
        case ProcessEnergyTrackingState|ProcessIoPortHandlers:
          if ( (_DWORD)v4 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            BugCheckParameter1 = RtlReadULong64FromUser((__int64)v5);
          }
          else
          {
            RtlCopyVolatileMemory(&BugCheckParameter1, v5, 8uLL);
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x2000u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v314,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v49 = ObpReferenceObjectByHandleWithTag(
                  BugCheckParameter1,
                  0x1000u,
                  (__int64)PsProcessType,
                  PreviousMode,
                  'yQsP',
                  v358,
                  0LL,
                  0LL);
          if ( v49 >= 0 )
          {
            v49 = PspCombineSecurityDomains((PEPROCESS)v314, (signed __int32 *)v358[0]);
            ObfDereferenceObjectWithTag(v358[0], 'yQsP');
          }
          goto LABEL_858;
        case ProcessTelemetryIdInformation|ProcessHandleTracing:
LABEL_1108:
          if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) && !(_DWORD)v4
            || ProcessInformationClass == (ProcessTelemetryIdInformation|ProcessHandleTracing) && (unsigned int)v4 < 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = EtwCheckSecurityLoggerAccess((PS_PROTECTION *)KeGetCurrentThread()->ApcState.Process, PreviousMode);
          if ( result < 0 )
          {
            return result;
          }
          if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode)
            && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          v327 = 0;
          if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) )
          {
            v333[0] = 0;
            if ( PreviousMode )
            {
              v278 = RtlReadUCharFromUser((__int64)v5);
              v333[0] = v278;
            }
            else
            {
              RtlCopyVolatileMemory(v333, v5, 1uLL);
              v278 = v333[0];
            }
            v279 = (v327 & 0xFFFFFFFE | v278 & 1) ^ ((v327 & 0xFE | v278 & 1) ^ (unsigned __int8)v278) & 2;
            v327 = v279;
          }
          else if ( PreviousMode )
          {
            v279 = RtlReadULongFromUser((unsigned int *)v5);
            v327 = v279;
          }
          else
          {
            RtlCopyVolatileMemory(&v327, v5, 4uLL);
            v279 = v327;
          }
          if ( !(v279 >> 7) )
          {
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       0x2000u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v314,
                       0LL,
                       0LL);
            if ( result >= 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)v314 + 383, 0x4FE7FFFFu);
              v280 = (((v327 >> 2) & 1) << 19) | 0x100000;
              if ( (v327 & 8) == 0 )
              {
                v280 = ((v327 >> 2) & 1) << 19;
              }
              v281 = v280 | 0x20000000;
              if ( (v327 & 0x10) == 0 )
              {
                v281 = v280;
              }
              v282 = v281 | 0x10000000;
              if ( (v327 & 0x20) == 0 )
              {
                v282 = v281;
              }
              v283 = v282 | 0x80000000;
              if ( (v327 & 0x40) == 0 )
              {
                v283 = v282;
              }
              _InterlockedOr((volatile signed __int32 *)v314 + 383, v283);
              _InterlockedAnd((volatile signed __int32 *)v314 + 124, 0xFCFFFFFF);
              v284 = ((v327 & 1) << 24) | 0x2000000;
              if ( (v327 & 2) == 0 )
              {
                v284 = (v327 & 1) << 24;
              }
              _InterlockedOr((volatile signed __int32 *)v314 + 124, v284);
              goto LABEL_938;
            }
            return result;
          }
          return STATUS_INVALID_PARAMETER;
      }
      if ( ProcessInformationClass != (ProcessCommitReleaseInformation|ProcessHandleTracing) )
      {
        if ( ProcessInformationClass == (ProcessReserved1Information|ProcessHandleTracing) )
        {
          v399 = 0LL;
          v400 = 0LL;
          if ( v7 != (HANDLE)-1LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( PreviousMode != 1 )
          {
            return STATUS_UNSUCCESSFUL;
          }
          if ( (_DWORD)v4 != 32 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( KeIsUserCetAllowed() && _bittest((const signed __int32 *)&KeGetCurrentThread()->116, 0x14u) )
          {
            RtlCopyFromUser(&v399, v5, 0x20uLL);
            return PspSetupUserFiberShadowStack(v399, *((ULONG_PTR *)&v399 + 1), v400, (_QWORD *)v5 + 3);
          }
        }
        else
        {
          if ( ProcessInformationClass != (ProcessReserved2Information|ProcessHandleTracing) )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          v389 = 0LL;
          if ( v7 != (HANDLE)-1LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( PreviousMode != 1 )
          {
            return STATUS_UNSUCCESSFUL;
          }
          if ( (_DWORD)v4 != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( KeIsUserCetAllowed() && _bittest((const signed __int32 *)&KeGetCurrentThread()->116, 0x14u) )
          {
            v389 = (PVOID)RtlReadULong64FromUser((__int64)v5);
            return PspFreeUserFiberShadowStack(v389);
          }
        }
        return STATUS_NOT_SUPPORTED;
      }
      if ( (_DWORD)v4 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        v268 = RtlReadULong64FromUser((__int64)v5);
        v344 = v268;
      }
      else
      {
        RtlCopyVolatileMemory(&v344, v5, 8uLL);
        LODWORD(v268) = v344;
      }
      if ( (v268 & 0xFFFFFFFE) != 0 || Handle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      v314 = Process;
      Blink = Process[1].ProcessListEntry.Blink;
      if ( Blink )
      {
        v271 = 0LL;
        ReadyTime = (__int64 *)Process[1].ReadyTime;
        if ( ReadyTime )
        {
          v271 = *ReadyTime;
        }
        v273 = RtlReadULongFromUser((unsigned int *)&Blink[124]);
        v325 = v273;
        if ( (v344 & 1) != 0 )
        {
          v274 = v273 | 1;
        }
        else
        {
          v274 = v273 & 0xFFFFFFFE;
        }
        v325 = v274;
        RtlWriteULongToUser((_DWORD *)(*((_QWORD *)v314 + 92) + 1984LL), v274);
        if ( v271 )
        {
          v275 = RtlReadULongFromUser((unsigned int *)(v271 + 1140));
          v325 = v275;
          if ( (v344 & 1) != 0 )
          {
            v276 = v275 | 1;
          }
          else
          {
            v276 = v275 & 0xFFFFFFFE;
          }
          v325 = v276;
          RtlWriteULongToUser((_DWORD *)(v271 + 1140), v276);
        }
        return v8;
      }
      return STATUS_ACCESS_DENIED;
    }
    v287 = ProcessInformationClass - 101;
    if ( v287 )
    {
      v288 = v287 - 1;
      if ( v288 )
      {
        v289 = v288 - 3;
        if ( v289 )
        {
          v290 = v289 - 1;
          if ( !v290 )
          {
            return PfSnSetAltPrefetchParam((ULONG_PTR)v7, v5, (unsigned int)v4, PreviousMode);
          }
          v291 = v290 - 1;
          if ( !v291 )
          {
            if ( (unsigned int)v4 < 0x10 || (v4 & 7) != 0 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v314 = 0LL;
            v299 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, 'PpsP');
            v300 = v299;
            RunRef[0] = v299;
            if ( v299 )
            {
              if ( PreviousMode )
              {
                RtlCopyFromUser(v299, v5, v4);
              }
              else
              {
                RtlCopyVolatileMemory(v299, v5, v4);
              }
              if ( (unsigned int)(v4 - 8) >> 3 < HIDWORD(v300->Ptr) || (v300->Count & 0xFFFFFFFE) != 0 )
              {
                v28 = STATUS_INVALID_PARAMETER;
              }
              else
              {
                v369 = 0LL;
                v28 = ObReferenceObjectByHandle(Handle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v369, 0LL);
                v314 = v369;
                if ( v28 >= 0 )
                {
                  v28 = PspAssignCpuPartitionsToProcessByHandle(
                          (__int64)v369,
                          PreviousMode,
                          (__int64)&v300[1],
                          HIDWORD(v300->Ptr),
                          v300->Count & 1);
                }
              }
            }
            else
            {
              v28 = STATUS_INSUFFICIENT_RESOURCES;
            }
            if ( v300 )
            {
              ExFreePoolWithTag(v300, 0);
            }
            v29 = v314;
            if ( !v314 )
            {
              return v28;
            }
LABEL_92:
            ObfDereferenceObject(v29);
            return v28;
          }
          v292 = v291 - 1;
          if ( !v292 )
          {
            if ( (_DWORD)v4 != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              v328 = RtlReadULongFromUser((unsigned int *)v5);
            }
            else
            {
              RtlCopyVolatileMemory(&v328, v5, 4uLL);
            }
            if ( (_WORD)v328 && (v328 & 0xFFFC) == 0 )
            {
              v295 = Handle;
              result = ObpReferenceObjectByHandleWithTag(
                         (ULONG_PTR)Handle,
                         0x200u,
                         (__int64)PsProcessType,
                         PreviousMode,
                         'yQsP',
                         &v314,
                         0LL,
                         0LL);
              v296 = result;
              if ( result >= 0 )
              {
                v297 = v328;
                if ( (v328 & 1) != 0 && (unsigned int)dword_140E08560 > 5 )
                {
                  if ( (qword_140E08570 & 0x400000000000LL) == 0
                    || (v298 = 1, (qword_140E08578 & 0x400000000000LL) != qword_140E08578) )
                  {
                    v298 = 0;
                  }
                  if ( v298 )
                  {
                    v321 = HIBYTE(v328);
                    v436 = &v321;
                    v437 = 1;
                    v438 = 0;
                    v390 = 0x1000000LL;
                    v439 = &v390;
                    v440 = 8;
                    v441 = 0;
                    tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_140E08560,
                      (unsigned __int8 *)&word_140055876,
                      0LL,
                      0LL,
                      4u,
                      &v435);
                    v297 = v328;
                  }
                }
                if ( (v297 & 2) == 0
                  || (v296 = PspSetProcessPriorityClass(
                               (__int64)v314,
                               BYTE2(v328),
                               (unsigned __int64)v295,
                               PreviousMode),
                      v296 >= 0) )
                {
                  if ( (unsigned int)Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline()
                    || (v328 & 1) == 0 )
                  {
                    PspSetProcessPriorityByClassIgnoreForegroundBoost((__int64)v314);
                  }
                  else
                  {
                    PspSetProcessForegroundBackgroundRequest((__int64)v314, 1, 0);
                  }
                }
                ObfDereferenceObjectWithTag(v314, 'yQsP');
                return v296;
              }
              return result;
            }
            return STATUS_INVALID_PARAMETER;
          }
          v293 = v292 - 4;
          if ( !v293 )
          {
            if ( (_DWORD)v4 != 8 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v351 = 0LL;
            v49 = ObpReferenceObjectByHandleWithTag(
                    (ULONG_PTR)v7,
                    0x200u,
                    (__int64)PsProcessType,
                    PreviousMode,
                    'yQsP',
                    &v314,
                    0LL,
                    0LL);
            if ( v49 >= 0 )
            {
              v49 = PspSchedulerSharedDataRegionCreate((_KPROCESS *)v314, (__int64 *)&v351);
              if ( v49 >= 0 )
              {
                if ( PreviousMode )
                {
                  RtlWriteULong64ToUser(v5, (__int64)v351);
                }
                else
                {
                  *(_QWORD *)v5 = v351;
                }
                v351 = 0LL;
                v49 = 0;
              }
            }
            if ( v351 )
            {
              ObCloseHandle(v351, PreviousMode);
            }
            v234 = v314;
            if ( v314 )
            {
              goto LABEL_859;
            }
            return v49;
          }
          if ( v293 != 1 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( (_DWORD)v4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v294 = -1LL;
          if ( v7 == (HANDLE)-1LL )
          {
            LOBYTE(v294) = PreviousMode;
            KeChangeMemoryAttributes(v294);
            return 0;
          }
          return STATUS_NOT_SUPPORTED;
        }
        if ( (_DWORD)v4 != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          v301 = RtlReadULong64FromUser((__int64)v5);
        }
        else
        {
          v301 = *(_QWORD *)v5;
        }
        v404 = v301;
        if ( (~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & v301) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PreviousMode == 1 )
        {
          if ( Handle != (HANDLE)-1LL )
          {
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       0x200u,
                       (__int64)PsProcessType,
                       1,
                       'yQsP',
                       &v314,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            ObfDereferenceObjectWithTag(v314, 'yQsP');
            if ( v314 != KeGetCurrentThread()->ApcState.Process )
            {
              return STATUS_INVALID_PARAMETER;
            }
          }
          v302 = KeGetCurrentThread()->ApcState.Process;
          v314 = v302;
          if ( v302[1].ReadyTime )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( (v302[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0 )
          {
            return PspEnableProcessOptionalXStateFeatures(
                     (__int64)v314,
                     v301,
                     (__int64)ProcessInformation,
                     *(struct _KLOCK_ENTRIES **)&ProcessInformationLength);
          }
          return STATUS_NOT_SUPPORTED;
        }
        return STATUS_ACCESS_DENIED;
      }
      v334 = 0;
      *(_OWORD *)Address = 0LL;
      v314 = 0LL;
      if ( (_DWORD)v4 != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( !PreviousMode )
      {
        return STATUS_ACCESS_DENIED;
      }
      RtlCopyFromUser(Address, v5, 0x10uLL);
      if ( !LOWORD(Address[0]) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v303 = 24 * (unsigned int)LOWORD(Address[0]);
      if ( !Address[1] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v304 = (unsigned int)v303;
      ProbeForWrite(Address[1], v303, 8u);
      if ( WORD1(Address[0]) || HIDWORD(Address[0]) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v371 = 0LL;
      result = ObReferenceObjectByHandle(Handle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v371, 0LL);
      v314 = v371;
      if ( result < 0 )
      {
        return result;
      }
      v305 = 0LL;
      if ( v371 == KeGetCurrentThread()->ApcState.Process && (*((_DWORD *)v371 + 469) & 0x40000000) != 0 )
      {
        v28 = STATUS_ACCESS_DENIED;
      }
      else if ( (*((_DWORD *)v371 + 469) & 0x4000) != 0 )
      {
        v306 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v304, 'RAED');
        v305 = (__int64)v306;
        p_Lock = v306;
        if ( v306 )
        {
          RtlCopyFromUser(v306, Address[1], v304);
          v334 = 0;
          v28 = PspProcessDynamicEnforcedAddressRanges(
                  (_EX_RUNDOWN_REF *)v314,
                  (__int64 *)v314 + 242,
                  v305,
                  (unsigned __int16)Address[0],
                  &v334);
          LODWORD(Handle) = v28;
          for ( i = 0; ; ++i )
          {
            v317 = i;
            if ( i >= v334 )
            {
              break;
            }
            RtlWriteULongToUser((_DWORD *)Address[1] + 6 * i + 4, *(_DWORD *)(v305 + 24LL * i + 16));
          }
        }
        else
        {
          v28 = STATUS_NO_MEMORY;
        }
      }
      else
      {
        v28 = STATUS_NOT_SUPPORTED;
      }
    }
    else
    {
      v335 = 0;
      *(_OWORD *)v353 = 0LL;
      v314 = 0LL;
      if ( (_DWORD)v4 != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( !PreviousMode )
      {
        return STATUS_ACCESS_DENIED;
      }
      RtlCopyFromUser(v353, v5, 0x10uLL);
      if ( !LOWORD(v353[0]) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v308 = 16 * LOWORD(v353[0]);
      if ( !v353[1] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v309 = v308;
      ProbeForWrite(v353[1], v308, 8u);
      if ( WORD1(v353[0]) || HIDWORD(v353[0]) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v365 = 0LL;
      result = ObReferenceObjectByHandle(Handle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v365, 0LL);
      v314 = v365;
      if ( result < 0 )
      {
        return result;
      }
      v305 = 0LL;
      if ( v365 == KeGetCurrentThread()->ApcState.Process && (*((_DWORD *)v365 + 469) & 0x40000000) != 0 )
      {
        v28 = STATUS_ACCESS_DENIED;
      }
      else if ( (*((_DWORD *)v365 + 469) & 0x4000) != 0 )
      {
        v310 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v309, 'NHED');
        v305 = (__int64)v310;
        p_Lock = v310;
        if ( v310 )
        {
          RtlCopyFromUser(v310, v353[1], v309);
          v335 = 0;
          v28 = PspProcessDynamicEHContinuationTargets((ULONG_PTR)v314, v305, (unsigned __int16)v353[0], &v335);
          LODWORD(Handle) = v28;
          for ( j = 0; ; ++j )
          {
            v317 = j;
            if ( j >= v335 )
            {
              break;
            }
            RtlWriteULong64ToUser((_QWORD *)v353[1] + 2 * j + 1, *(_QWORD *)(16LL * j + v305 + 8));
          }
        }
        else
        {
          v28 = STATUS_NO_MEMORY;
        }
      }
      else
      {
        v28 = STATUS_NOT_SUPPORTED;
      }
    }
    if ( v314 )
    {
      ObfDereferenceObject(v314);
    }
    if ( !v305 )
    {
      return v28;
    }
    v126 = (void *)v305;
    goto LABEL_323;
  }
  if ( ProcessInformationClass == ProcessHandleCheckingMode )
  {
    if ( (_DWORD)v4 != 4 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode )
    {
      v237 = RtlReadULongFromUser((unsigned int *)v5);
    }
    else
    {
      v237 = *(_DWORD *)v5;
    }
    v373 = v237;
    if ( (v237 & 0xFFFFFFFE) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)Handle,
               0x200u,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v314,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    v238 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v314);
    if ( !v238 )
    {
      goto LABEL_424;
    }
    ExEnableHandleExceptions(v238, v237 & 1, v239, v240);
    goto LABEL_883;
  }
  p_Lock = &CurrentThread->Header.Lock;
  if ( ProcessInformationClass > ProcessSessionInformation )
  {
    if ( ProcessInformationClass <= ProcessInstrumentationCallback )
    {
      if ( ProcessInformationClass != ProcessInstrumentationCallback )
      {
        v77 = ProcessInformationClass - 25;
        if ( v77 )
        {
          v78 = v77 - 4;
          if ( !v78 )
          {
            if ( (_DWORD)v4 != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              v139 = RtlReadULongFromUser((unsigned int *)v5);
            }
            else
            {
              v139 = *(_DWORD *)v5;
            }
            v394 = v139;
            if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
            {
              result = ObpReferenceObjectByHandleWithTag(
                         (ULONG_PTR)Handle,
                         0x200u,
                         (__int64)PsProcessType,
                         PreviousMode,
                         'yQsP',
                         &v314,
                         0LL,
                         0LL);
              if ( result >= 0 )
              {
                if ( v139 )
                {
                  _InterlockedOr((volatile signed __int32 *)v314 + 125, 0x2000u);
                }
                else
                {
                  _InterlockedAnd((volatile signed __int32 *)v314 + 125, 0xFFFFDFFF);
                }
                goto LABEL_938;
              }
              return result;
            }
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          v79 = v78 - 2;
          if ( !v79 )
          {
            if ( (_DWORD)v4 != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)v7,
                       0x200u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v314,
                       0LL,
                       0LL);
            v28 = result;
            if ( result < 0 )
            {
              return result;
            }
            if ( PreviousMode )
            {
              v138 = RtlReadULongFromUser((unsigned int *)v5);
            }
            else
            {
              v138 = *(_DWORD *)v5;
            }
            v354 = v138;
            if ( v28 < 0 )
            {
              goto LABEL_120;
            }
            if ( (v138 & 0xFFFFFFFE) == 0 )
            {
              if ( (v138 & 1) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)v314 + 125, 0xFFFFFFFD);
              }
              else
              {
                _InterlockedOr((volatile signed __int32 *)v314 + 125, 2u);
              }
              goto LABEL_120;
            }
            goto LABEL_100;
          }
          v80 = v79 - 1;
          if ( !v80 )
          {
            v343 = 0LL;
            if ( !(_DWORD)v4 )
            {
              goto LABEL_368;
            }
            if ( (((_DWORD)v4 - 4) & 0xFFFFFFFB) != 0 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v135 = PreviousMode ? RtlReadULongFromUser((unsigned int *)v5) : *(_DWORD *)v5;
            LODWORD(v343) = v135;
            if ( (_DWORD)v4 == 8 )
            {
              v136 = PreviousMode ? RtlReadULongFromUser((unsigned int *)v5 + 1) : *((_DWORD *)v5 + 1);
              HIDWORD(v343) = v136;
              v135 = v343;
            }
            else
            {
              HIDWORD(v343) = 0;
            }
            if ( !v135 || (v135 & 0xFFFFFFF0) == 0 )
            {
LABEL_368:
              result = ObpReferenceObjectByHandleWithTag(
                         (ULONG_PTR)Handle,
                         0x200u,
                         (__int64)PsProcessType,
                         PreviousMode,
                         'yQsP',
                         &v314,
                         0LL,
                         0LL);
              if ( result < 0 )
              {
                return result;
              }
              if ( (_DWORD)v4 )
              {
                v137 = &v343;
              }
              else
              {
                v137 = 0LL;
              }
              v48 = PsSetProcessHandleTracingInformation((_EX_RUNDOWN_REF *)v314, (__int64)v137);
              goto LABEL_140;
            }
            return STATUS_INVALID_PARAMETER;
          }
          v81 = v80 - 1;
          if ( !v81 )
          {
            if ( (((_DWORD)v4 - 4) & 0xFFFFFFFB) != 0 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( (_DWORD)v4 == 4 )
            {
              if ( PreviousMode )
              {
                v128 = RtlReadULongFromUser((unsigned int *)v5);
              }
              else
              {
                v128 = *(_DWORD *)v5;
              }
              v393 = v128;
              v313 = 0;
            }
            else
            {
              if ( PreviousMode )
              {
                v129 = RtlReadULong64FromUser((__int64)v5);
                v128 = v129;
                v347 = v129;
              }
              else
              {
                RtlCopyVolatileMemory(&v347, v5, 8uLL);
                v128 = v347;
              }
              v313 = BYTE4(v347);
            }
            if ( v128 >= 4 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            if ( v128 >= 3
              && !SeCheckPrivilegedObject(
                    *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
                    (unsigned __int64)Handle,
                    0x200u,
                    PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       0x200u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v314,
                       0LL,
                       0LL);
            v28 = result;
            if ( result < 0 )
            {
              return result;
            }
            if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61) )
            {
              goto LABEL_119;
            }
            v88 = (__int64)v318;
            PspLockProcessExclusive((__int64)v314, (__int64)v318);
            v130 = (volatile signed __int32 *)v314;
            v131 = *((_DWORD *)v314 + 125);
            v132 = v128 << 27;
            do
            {
              v133 = v131;
              v131 = _InterlockedCompareExchange(v130 + 125, v132 | v131 & 0xC7FFFFFF, v131);
            }
            while ( v131 != v133 );
            v93 = v314;
            for ( k = (KSPIN_LOCK *)*((_QWORD *)v314 + 110); k != (KSPIN_LOCK *)((char *)v314 + 880); v93 = v314 )
            {
              if ( v313 == 1 && ((*((_DWORD *)k + 10) >> 9) & 7) < (int)v128 )
              {
                IoBoostThreadIoPriority(k - 175, v128, 0);
              }
              PsSetIoPriorityThread((LegacyAutoBoost *)(k - 175), v128, v132, (struct _SINGLE_LIST_ENTRY *)v130);
              k = (KSPIN_LOCK *)*k;
            }
            goto LABEL_354;
          }
          v82 = v81 - 1;
          if ( !v82 )
          {
            if ( (_DWORD)v4 != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( v7 == (HANDLE)-1LL )
            {
              if ( PreviousMode )
              {
                v127 = RtlReadULongFromUser((unsigned int *)v5);
              }
              else
              {
                v127 = *(_DWORD *)v5;
              }
              v392 = v127;
              v28 = KeSetExecuteOptions((__int64)KeGetCurrentThread()->ApcState.Process, v127);
              if ( v28 >= 0 && (v127 & 3) == 1 )
              {
                MmRemoveExecuteGrants();
              }
              return v28;
            }
            return STATUS_INVALID_PARAMETER;
          }
          v83 = v82 - 1;
          if ( v83 )
          {
            if ( v83 != 4 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            if ( (_DWORD)v4 != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              v339 = RtlReadULongFromUser((unsigned int *)v5);
            }
            else
            {
              RtlCopyVolatileMemory(&v339, v5, 4uLL);
            }
            DefaultPagePriority = MmGetDefaultPagePriority(v85, v84, v86);
            if ( v339 > DefaultPagePriority || v339 < (unsigned int)MmGetMinWsPagePriority() )
            {
              return STATUS_INVALID_PARAMETER;
            }
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       0x200u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v314,
                       0LL,
                       0LL);
            v28 = result;
            if ( result < 0 )
            {
              return result;
            }
            if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61) )
            {
              goto LABEL_119;
            }
            v88 = (__int64)v318;
            PspLockProcessExclusive((__int64)v314, (__int64)v318);
            v89 = v339 << 12;
            v90 = (volatile signed __int32 *)v314;
            v91 = *((_DWORD *)v314 + 124);
            do
            {
              v92 = v91;
              v91 = _InterlockedCompareExchange(v90 + 124, v89 | v91 & 0xFFFF8FFF, v91);
            }
            while ( v91 != v92 );
            v93 = v314;
            v94 = (char *)v314 + 880;
            v95 = (char *)*((_QWORD *)v314 + 110);
            while ( v95 != v94 )
            {
              PsSetPagePriorityThread((__int64)(v95 - 1400), v339);
              v95 = *(char **)v95;
              v93 = v314;
              v94 = (char *)v314 + 880;
            }
LABEL_354:
            PspUnlockProcessExclusive((__int64)v93, v88);
            goto LABEL_118;
          }
          memset(P, 0, sizeof(P));
          v419 = 0LL;
          v346 = 0LL;
          v345 = 0LL;
          if ( v7 != (HANDLE)-1LL )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( PreviousMode == 1 )
          {
            if ( (unsigned int)v4 < 0x28 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v96 = (unsigned int)(v4 - 16) / 0x18uLL;
            if ( (_DWORD)v4 - 16 != 24 * v96 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v97 = v4;
            p_Lock = (_OWORD *)v4;
            if ( (_DWORD)v4 == 40 )
            {
              v98 = P;
              v318 = (struct _KTHREAD *)P;
            }
            else
            {
              v98 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, 'slTP');
              v318 = (struct _KTHREAD *)v98;
              if ( !v98 )
              {
                return STATUS_INSUFFICIENT_RESOURCES;
              }
              v97 = (size_t)p_Lock;
            }
            v341 = v98;
            v340 = v98;
            RtlCopyFromUser(v98, v5, v97);
            if ( v98[1] < 2u && (*v98 & 0xFFFFFFFE) == 0 && (v99 = (unsigned int)v98[2], (_DWORD)v99) && v96 == v99 )
            {
              v100 = 0;
              v317 = 0;
              do
              {
                if ( v98[6 * v100 + 4] )
                {
                  goto LABEL_318;
                }
                v317 = ++v100;
              }
              while ( v100 < (unsigned int)v99 );
              v101 = KeGetCurrentThread()->ApcState.Process;
              v314 = v101;
              if ( (*v98 & 1) != 0 )
              {
                if ( !v101[1].ReadyTime )
                {
                  goto LABEL_318;
                }
                v102 = WORD2(v101[3].PerProcessorCycleTimes);
                if ( v102 == 332 || (v103 = 0, v102 == 452) )
                {
                  v103 = 1;
                }
                if ( !v103 )
                {
LABEL_318:
                  v28 = STATUS_INVALID_PARAMETER;
                  goto LABEL_320;
                }
                v323 = 1;
                v104 = 3LL;
              }
              else
              {
                v323 = 0;
                v11 = 8LL;
                v104 = 7LL;
              }
              v380 = v98 + 1;
              v379 = v98 + 2;
              v383 = v104;
              v384 = v104;
              v382 = v104;
              v381 = v11;
              p_Lock = v5;
              v317 = 0;
              v28 = 0;
              LODWORD(Handle) = 0;
              v105 = 0LL;
              for ( m = v101; ; m = v314 )
              {
                NextProcessThread = PsGetNextProcessThread((__int64)m, v105);
                v107 = NextProcessThread;
                if ( !NextProcessThread )
                {
                  break;
                }
                v108 = v317;
                if ( v317 >= *v379 )
                {
                  break;
                }
                if ( (*((_DWORD *)NextProcessThread + 29) & 0x400) == 0 )
                {
                  RunRef[0] = (PEX_RUNDOWN_REF)((char *)NextProcessThread + 1416);
                  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)NextProcessThread + 177) )
                  {
                    v109 = v107[30];
                    v337 = v109;
                    if ( v323 )
                    {
                      v110 = v109 + 8236;
                      v345 = v109 + 8236;
                      v111 = (unsigned int)RtlReadULongFromUser((unsigned int *)(v109 + 8236));
                    }
                    else
                    {
                      v110 = v109 + 88;
                      v345 = v109 + 88;
                      v111 = RtlReadULong64FromUser(v109 + 88);
                    }
                    v346 = v111;
                    if ( v111 )
                    {
                      if ( *v380 == 1 )
                      {
                        if ( v111 == v110 )
                        {
                          v111 = 0LL;
                          v346 = 0LL;
                          v112 = v108;
                        }
                        else
                        {
                          v112 = v317;
                          v113 = *(_QWORD *)&v98[6 * v317 + 6];
                          v114 = v381 * (unsigned int)v98[3];
                          if ( v114 )
                          {
                            if ( (v113 & v382) != 0 )
                            {
                              ExRaiseDatatypeMisalignment();
                            }
                            v115 = v383;
                          }
                          else
                          {
                            v115 = v384;
                          }
                          if ( v114 && (v115 & v111) != 0 )
                          {
                            ExRaiseDatatypeMisalignment();
                          }
                          RtlCopyToUserFromUser((volatile void *)v113, (volatile void *)v111, v114);
                          _InterlockedOr(v312, 0);
                        }
                        v116 = (unsigned int *)p_Lock + 6 * v112;
                        v360 = (char *)v116;
                        v117 = v116 + 4;
                        v359 = v116 + 4;
                        v118 = RtlReadULongFromUser(v116 + 4);
                        RtlWriteULongToUser(v116 + 4, v118 | 1);
                        if ( v323 )
                        {
                          RtlWriteULongToUser((_DWORD *)(v337 + 8236), v341[6 * v317 + 6]);
                        }
                        else
                        {
                          RtlWriteULong64ToUser((_QWORD *)(v337 + 88), *(_QWORD *)&v341[6 * v317 + 6]);
                        }
                        RtlWriteULong64ToUser((_QWORD *)v116 + 4, *((_QWORD *)NextProcessThread + 162));
                        RtlWriteULong64ToUser((_QWORD *)v116 + 3, v111);
                        v119 = RtlReadULongFromUser(v117);
                        RtlWriteULongToUser(v117, v119 ^ 3);
                        ++v317;
                      }
                      else
                      {
                        v359 = (unsigned int *)p_Lock + 6 * v317;
                        v120 = v359 + 4;
                        v360 = (char *)(v359 + 4);
                        v121 = RtlReadULongFromUser(v359 + 4);
                        RtlWriteULongToUser(v120, v121 | 1);
                        v122 = (unsigned int)v340[3];
                        v337 = 3 * v108;
                        if ( v323 )
                        {
                          v123 = (unsigned int)RtlReadULongFromUser((unsigned int *)(v111 + 4 * v122));
                          v345 = v123;
                          RtlWriteULongToUser((_DWORD *)(v111 + 4LL * (unsigned int)v340[3]), v341[2 * v337 + 6]);
                        }
                        else
                        {
                          v123 = RtlReadULong64FromUser(v111 + 8 * v122);
                          v345 = v123;
                          RtlWriteULong64ToUser(
                            (_QWORD *)(v111 + 8LL * (unsigned int)v340[3]),
                            *(_QWORD *)&v340[2 * v337 + 6]);
                        }
                        RtlWriteULong64ToUser((_QWORD *)v359 + 3, v123);
                        v124 = RtlReadULongFromUser(v120);
                        RtlWriteULongToUser(v120, v124 ^ 3);
                        ++v317;
                      }
                    }
                    ExReleaseRundownProtection_0(RunRef[0]);
                  }
                }
                v105 = NextProcessThread;
              }
              if ( NextProcessThread )
              {
                ObfDereferenceObjectWithTag(NextProcessThread, 'nEsP');
              }
            }
            else
            {
              v28 = STATUS_INFO_LENGTH_MISMATCH;
            }
LABEL_320:
            v125 = v98 == (_DWORD *)P;
LABEL_321:
            if ( v125 )
            {
              return v28;
            }
            v126 = v98;
LABEL_323:
            ExFreePoolWithTag(v126, 0);
            return v28;
          }
          return STATUS_UNSUCCESSFUL;
        }
        if ( (_DWORD)v4 != 1 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          v326[0] = RtlReadUCharFromUser((__int64)v5);
        }
        else
        {
          RtlCopyVolatileMemory(v326, v5, 1uLL);
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)Handle,
                   0x2000u,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v314,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        if ( (unsigned int)dword_140E08560 > 5 )
        {
          if ( (qword_140E08570 & 0x400000000000LL) == 0
            || (v140 = 1, (qword_140E08578 & 0x400000000000LL) != qword_140E08578) )
          {
            v140 = 0;
          }
          if ( v140 )
          {
            v320 = v326[0];
            v429 = &v320;
            v430 = 1;
            v431 = 0;
            v388 = 0x1000000LL;
            v432 = &v388;
            v433 = 8;
            v434 = 0;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E08560,
              (unsigned __int8 *)byte_140055813,
              0LL,
              0LL,
              4u,
              &v428);
          }
        }
        if ( (unsigned int)Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_938;
        }
        v141 = v326[0] != 0;
        v142 = 0;
LABEL_405:
        PspSetProcessForegroundBackgroundRequest((__int64)v314, v141, v142);
        goto LABEL_938;
      }
      memset(v417, 0, sizeof(v417));
      v409 = 0LL;
      if ( (((_DWORD)v4 - 8) & 0xFFFFFFF7) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( (_DWORD)v4 == 8 )
      {
        *(_QWORD *)&v409 = 0LL;
        if ( PreviousMode )
        {
          v143 = RtlReadULong64FromUser((__int64)v5);
        }
        else
        {
          v143 = *(_QWORD *)v5;
        }
        *((_QWORD *)&v409 + 1) = v143;
      }
      else
      {
        if ( PreviousMode )
        {
          RtlCopyFromUser(&v409, v5, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v409, v5, 0x10uLL);
        }
        v143 = *((_QWORD *)&v409 + 1);
      }
      if ( DWORD1(v409) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( (_DWORD)v409 )
      {
        return STATUS_UNKNOWN_REVISION;
      }
      if ( v143 != v143 << 16 >> 16 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)Handle,
                 0x200u,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &v314,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v144 = KeGetCurrentThread()->ApcState.Process;
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) && v314 != v144 )
      {
        goto LABEL_133;
      }
      if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61) )
      {
LABEL_424:
        v8 = STATUS_PROCESS_IS_TERMINATING;
        goto LABEL_135;
      }
      if ( !*((_QWORD *)v314 + 98) )
      {
        goto LABEL_431;
      }
      v145 = *((_WORD *)v314 + 886);
      if ( v145 == 332 || (v63 = v145 == 452, v146 = 0, v63) )
      {
        v146 = 1;
      }
      if ( v146 )
      {
        v147 = 1;
      }
      else
      {
LABEL_431:
        v147 = 0;
      }
      v148 = v144[1].ReadyTime;
      if ( v147 )
      {
        if ( v148 )
        {
          v155 = WORD2(v144[3].PerProcessorCycleTimes);
          if ( v155 == 332 || (v156 = 0, v155 == 452) )
          {
            v156 = 1;
          }
          if ( v156 )
          {
            KiStackAttachProcess((_KPROCESS *)v314, 0, (__int64)v417);
            if ( *((_QWORD *)&v409 + 1) < (unsigned __int64)MmGetMaximumUserAddress() )
            {
              v150 = 0;
              if ( *((_QWORD *)&v409 + 1)
                && !(unsigned int)MmValidateUserCallTarget(*((unsigned __int64 *)&v409 + 1), 1) )
              {
                v150 = -1073741811;
              }
              if ( v150 >= 0 )
              {
                v157 = 0LL;
                v158 = (__int64 *)*((_QWORD *)v314 + 98);
                if ( v158 )
                {
                  v157 = *v158;
                }
                v159 = (_DWORD *)(v157 + 1176);
                if ( PreviousMode )
                {
                  RtlWriteULongToUser(v159, SDWORD2(v409));
                }
                else
                {
                  *v159 = DWORD2(v409);
                }
              }
            }
            else
            {
              v150 = -1073741811;
            }
            KiUnstackDetachProcess((__int64)v417, 0);
            goto LABEL_467;
          }
        }
      }
      else
      {
        if ( !v148 )
        {
          goto LABEL_438;
        }
        v149 = WORD2(v144[3].PerProcessorCycleTimes);
        if ( v149 != 332 && v149 != 452 )
        {
          v13 = 0;
        }
        if ( !v13 )
        {
LABEL_438:
          v150 = 0;
          KiStackAttachProcess((_KPROCESS *)v314, 0, (__int64)v417);
          if ( *((_QWORD *)&v409 + 1) && !(unsigned int)MmValidateUserCallTarget(*((unsigned __int64 *)&v409 + 1), 0) )
          {
            v150 = -1073741811;
          }
          KiUnstackDetachProcess((__int64)v417, 0);
          if ( v150 >= 0 )
          {
            v151 = (__int64)v318;
            PspLockProcessExclusive((__int64)v314, (__int64)v318);
            *((_QWORD *)v314 + 45) = *((_QWORD *)&v409 + 1);
            v152 = v314;
            v153 = (volatile signed __int32 *)((char *)v314 + 880);
            v154 = (volatile signed __int32 *)*((_QWORD *)v314 + 110);
            while ( v154 != v153 )
            {
              if ( *((_QWORD *)&v409 + 1) )
              {
                _interlockedbittestandset(v154 - 350, 0x19u);
              }
              else
              {
                _interlockedbittestandreset(v154 - 350, 0x19u);
              }
              v154 = *(volatile signed __int32 **)v154;
              v152 = v314;
              v153 = (volatile signed __int32 *)((char *)v314 + 880);
            }
            PspUnlockProcessExclusive((__int64)v152, v151);
          }
          goto LABEL_467;
        }
      }
      v150 = -1073741637;
LABEL_467:
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61);
      v8 = v150;
      goto LABEL_135;
    }
    v160 = ProcessInformationClass - 41;
    if ( v160 )
    {
      v161 = v160 - 1;
      if ( !v161 )
      {
LABEL_850:
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)v7,
                   0x200u,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v314,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v49 = PsChargeProcessNonPagedPoolQuota((__int64)v314, 0x6028uLL);
        if ( v49 < 0 )
        {
          goto LABEL_858;
        }
        v232 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6028uLL, 'sWsP');
        v233 = v232;
        if ( !v232 )
        {
          v49 = STATUS_NO_MEMORY;
LABEL_857:
          PsReturnProcessNonPagedPoolQuota((ULONG_PTR)v314, 0x6028uLL);
          goto LABEL_858;
        }
        PsWatchEnabled = 1;
        *v232 = 0;
        *((_QWORD *)v232 + 1) = 0LL;
        KeInitializeGate((__int64)(v232 + 4), 0);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v314 + 88, (signed __int64)v233, 0LL) )
        {
          ExFreePoolWithTag(v233, 0);
          v49 = STATUS_PORT_ALREADY_SET;
          goto LABEL_857;
        }
LABEL_855:
        v49 = 0;
        goto LABEL_858;
      }
      v162 = v161 - 3;
      if ( !v162 )
      {
        v349 = 0;
        if ( v7 == (HANDLE)-1LL )
        {
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            v231 = RtlReadULongFromUser((unsigned int *)v5);
            v349 = v231;
          }
          else
          {
            RtlCopyVolatileMemory(&v349, v5, 4uLL);
            v231 = v349;
          }
          if ( !(v231 >> 2) )
          {
            return PspSetProcessAffinityUpdateMode((__int64)v318, (__int64)&v349);
          }
        }
        return STATUS_INVALID_PARAMETER;
      }
      v163 = v162 - 1;
      if ( !v163 )
      {
        v348 = 0;
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          v230 = RtlReadULongFromUser((unsigned int *)v5);
          v348 = v230;
        }
        else
        {
          RtlCopyVolatileMemory(&v348, v5, 4uLL);
          v230 = v348;
        }
        if ( !(v230 >> 1) )
        {
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x200u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v314,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            if ( (v348 & 1) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v314 + 125, 0x200000u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)v314 + 125, 0xFFDFFFFF);
            }
            goto LABEL_938;
          }
          return result;
        }
        return STATUS_INVALID_PARAMETER;
      }
      v164 = v163 - 2;
      if ( !v164 )
      {
        if ( (_DWORD)v4 == 4 )
        {
          if ( PreviousMode )
          {
            v228 = RtlReadULongFromUser((unsigned int *)v5);
          }
          else
          {
            v228 = *(_DWORD *)v5;
          }
          v395 = v228;
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x200u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v314,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v229 = (void *)PsReferencePrimaryTokenWithTag((__int64)v314, 0x746C6644u);
            SeSetVirtualizationToken((__int64)v229, v228);
            ObfDereferenceObject(v229);
            goto LABEL_938;
          }
          return result;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v165 = v164 - 1;
      if ( !v165 )
      {
        if ( (_DWORD)v4 != 8 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( v7 == (HANDLE)-1LL )
        {
          v227 = PreviousMode ? (struct _LIST_ENTRY *)RtlReadULong64FromUser((__int64)v5) : *(struct _LIST_ENTRY **)v5;
          v407 = v227;
          if ( ((unsigned __int8)v227 & 3) == 1 )
          {
            KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink = v227;
            return 0;
          }
        }
        return STATUS_INVALID_PARAMETER;
      }
      v166 = v165 - 3;
      if ( v166 )
      {
        if ( v166 != 1 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v372 = 0LL;
        if ( v7 != (HANDLE)-1LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( (_DWORD)v4 == 16 )
        {
          if ( PreviousMode )
          {
            RtlCopyFromUser(&v372, v5, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(&v372, v5, 0x10uLL);
          }
          if ( BYTE8(v372) )
          {
            return RtlRemoveDynamicUserFunctionTable(v372);
          }
          else
          {
            return RtlInsertDynamicUserFunctionTable(v372);
          }
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v315 = 0LL;
      if ( (_DWORD)v4 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        v315 = RtlReadULong64FromUser((__int64)v5);
      }
      else
      {
        RtlCopyVolatileMemory(&v315, v5, 8uLL);
      }
      v167 = Handle;
      if ( Handle != (HANDLE)-1LL && (_DWORD)v315 != 2 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v313 = 0;
      v168 = KeGetCurrentThread()->ApcState.Process;
      v314 = v168;
      v169 = (unsigned int)v315;
      if ( (int)v315 <= 8 )
      {
        if ( (_DWORD)v315 != 8 )
        {
          if ( (_DWORD)v315 != 1 )
          {
            if ( (_DWORD)v315 != 2 )
            {
              if ( (_DWORD)v315 == 3 )
              {
                if ( HIDWORD(v315) >> 2
                  || ((HIDWORD(v315) >> 1) & 1) == 0 && (v315 & 0x100000000LL) != 0
                  || ((HIDWORD(v315) >> 1) & 1) != 0 && (v315 & 0x100000000LL) == 0 )
                {
                  goto LABEL_599;
                }
                v175 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v314);
                if ( v175 )
                {
                  v28 = !ExEnableHandleExceptions(v175, v315 & 0x100000000LL, v176, v177) ? 0xC0000022 : 0;
                  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61);
                }
                else
                {
                  v28 = STATUS_PROCESS_IS_TERMINATING;
                }
                goto LABEL_819;
              }
              if ( (_DWORD)v315 != 4 )
              {
                if ( (_DWORD)v315 != 6 )
                {
                  if ( (_DWORD)v315 == 7 && (v315 & 0x800000000LL) == 0 && (v315 & 0x1000000000LL) == 0 )
                  {
                    if ( !(HIDWORD(v315) >> 5) )
                    {
                      if ( ((__int64)v168[4].ThreadListHead.Flink & 1) != 0 && (v315 & 0x400000000LL) != 0 )
                      {
                        _InterlockedOr((volatile signed __int32 *)&v168[4].ThreadListHead, 4u);
LABEL_616:
                        v28 = 0;
                        goto LABEL_819;
                      }
                      goto LABEL_606;
                    }
LABEL_599:
                    v28 = STATUS_INVALID_PARAMETER;
                    goto LABEL_819;
                  }
                  goto LABEL_673;
                }
                if ( HIDWORD(v315) >> 1 )
                {
                  goto LABEL_599;
                }
                p_ThreadListHead = (volatile signed __int32 *)&v168[4].ThreadListHead;
                if ( (v315 & 0x100000000LL) == 0 && (*p_ThreadListHead & 0x80u) != 0 )
                {
                  goto LABEL_606;
                }
                v28 = 0;
                if ( (v315 & 0x100000000LL) != 0 )
                {
                  _InterlockedOr(p_ThreadListHead, 0x80u);
                }
LABEL_819:
                if ( v313 != 1 )
                {
                  return v28;
                }
                goto LABEL_120;
              }
              v171 = HIDWORD(v315);
              if ( HIDWORD(v315) >> 4 )
              {
                goto LABEL_599;
              }
              if ( (v315 & 0x100000000LL) != 0 && (v315 & 0x200000000LL) != 0 )
              {
                v171 = HIDWORD(v315) & 0xFFFFFFFD;
                HIDWORD(v315) &= ~2u;
              }
              if ( (v171 & 4) != 0 && (v171 & 8) != 0 )
              {
                v171 &= ~8u;
                HIDWORD(v315) = v171;
              }
              v172 = &v168[4].ThreadListHead;
              if ( (v171 & 1) == 0 && ((__int64)v172->Flink & 0x1000) != 0 )
              {
                goto LABEL_606;
              }
              p_IdealProcessorAssignmentBlock = &v168[4].IdealProcessorAssignmentBlock;
              if ( ((v171 >> 2) & 1) == 0 && (*p_IdealProcessorAssignmentBlock & 2) != 0 )
              {
                goto LABEL_606;
              }
              v174 = (v171 >> 1) & 1;
              if ( !(v171 & 1 | v174) && ((__int64)v172->Flink & 0x2000) != 0 )
              {
                goto LABEL_606;
              }
              if ( !((v171 >> 2) & 1 | (v171 >> 3) & 1) && (*p_IdealProcessorAssignmentBlock & 4) != 0 )
              {
                goto LABEL_606;
              }
              if ( ((v171 & 1) != 0 || v174) && (*((_DWORD *)&v318->0 + 1) & 0x80u) != 0 )
              {
                v28 = STATUS_TOO_LATE;
                goto LABEL_819;
              }
              v28 = 0;
              if ( (v171 & 1) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)v314 + 468, 0x3000u);
              }
              else
              {
                if ( !v174 )
                {
                  goto LABEL_533;
                }
                _InterlockedOr((volatile signed __int32 *)v314 + 468, 0x2000u);
              }
              LOBYTE(v171) = BYTE4(v315);
LABEL_533:
              if ( (v171 & 4) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)v314 + 502, 6u);
              }
              else if ( (v171 & 8) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)v314 + 502, 4u);
              }
              goto LABEL_819;
            }
            v178 = BYTE4(v315);
            if ( HIDWORD(v315) >> 4 )
            {
              goto LABEL_599;
            }
            if ( (v315 & 0x100000000LL) == 0 )
            {
              goto LABEL_551;
            }
            if ( (v315 & 0x800000000LL) != 0 )
            {
              v178 = BYTE4(v315) & 0xF7;
              HIDWORD(v315) &= ~8u;
            }
            if ( (v178 & 1) == 0 )
            {
LABEL_551:
              if ( (v178 & 2) != 0 || (v178 & 4) != 0 )
              {
                goto LABEL_599;
              }
            }
            if ( !PsIsSystemWideMitigationOptionSet(9LL, 2LL) )
            {
              if ( v167 == (HANDLE)-1LL )
              {
                v179 = v313;
              }
              else
              {
                v28 = ObpReferenceObjectByHandleWithTag(
                        (ULONG_PTR)v167,
                        0x200u,
                        (__int64)PsProcessType,
                        PreviousMode,
                        'yQsP',
                        &v314,
                        0LL,
                        0LL);
                if ( v28 < 0 )
                {
                  goto LABEL_819;
                }
                v179 = 1;
                v313 = 1;
              }
              if ( !v179 || v314 == KeGetCurrentThread()->ApcState.Process )
              {
                if ( (v315 & 0x100000000LL) == 0 && (*((_DWORD *)v314 + 468) & 0x100) != 0 )
                {
                  goto LABEL_606;
                }
                if ( !(BYTE4(v315) & 1 | (HIDWORD(v315) >> 3) & 1) && (*((_DWORD *)v314 + 468) & 0x800) != 0 )
                {
                  goto LABEL_606;
                }
                if ( ((HIDWORD(v315) >> 1) & 1) != 0 && (*((_DWORD *)v314 + 468) & 0x300) == 0x100 )
                {
                  goto LABEL_606;
                }
                v189 = (HIDWORD(v315) >> 2) & 1;
                if ( v189 )
                {
                  if ( (*((_DWORD *)v314 + 468) & 0x500) == 0x100 )
                  {
                    goto LABEL_606;
                  }
                }
                if ( (v315 & 0x100000000LL) != 0 )
                {
                  v190 = 2304;
                }
                else
                {
                  v190 = 0;
                  if ( ((HIDWORD(v315) >> 3) & 1) != 0 )
                  {
                    v190 = 2048;
                  }
                }
                v183 = ((v315 & 0x200000000LL) == 0) << 9;
                v186 = v190 | 0x200;
                if ( ((HIDWORD(v315) >> 1) & 1) == 0 )
                {
                  v186 = v190;
                }
                if ( v189 )
                {
                  v186 |= 0x400u;
                }
                v185 = (volatile signed __int32 *)((char *)v314 + 1872);
                v187 = v183 | 0x400;
                v188 = v189 == 0;
              }
              else
              {
                v180 = 0;
                if ( (*((_DWORD *)v314 + 468) & 0x100) != 0 )
                {
                  memset(&SubjectContext, 0, sizeof(SubjectContext));
                  SeCaptureSubjectContextEx(0LL, (PEPROCESS)v314, &SubjectContext);
                  IsSandboxedToken = RtlIsSandboxedToken(&SubjectContext, 1);
                  SeReleaseSubjectContext(&SubjectContext);
                  if ( (RtlIsSandboxedToken(0LL, PreviousMode)
                     || !IsSandboxedToken
                     || (*((_DWORD *)v314 + 468) & 0x400) == 0)
                    && !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
                  {
                    goto LABEL_606;
                  }
                  v180 = 1;
                }
                if ( !v180
                  && (v315 & 0x800000000LL) == 0
                  && (v315 & 0x100000000LL) == 0
                  && (*((_DWORD *)v314 + 468) & 0x800) != 0 )
                {
LABEL_606:
                  v28 = STATUS_ACCESS_DENIED;
                  goto LABEL_819;
                }
                v182 = BYTE4(v315) & 1;
                v183 = v182 == 0 ? 0x900 : 0;
                v184 = v182 != 0 ? 0x900 : 0;
                if ( (v315 & 0x800000000LL) != 0 )
                {
                  v184 = (v182 << 8) | 0x800;
                }
                if ( (v315 & 0x200000000LL) != 0 )
                {
                  v184 |= 0x200u;
                }
                else
                {
                  v183 = v182 != 0 ? 512 : 2816;
                }
                v185 = (volatile signed __int32 *)((char *)v314 + 1872);
                v186 = v184 | 0x400;
                if ( ((HIDWORD(v315) >> 2) & 1) == 0 )
                {
                  v186 = v184;
                }
                v187 = v183 | 0x400;
                v188 = ((HIDWORD(v315) >> 2) & 1) == 0;
              }
              if ( v188 )
              {
                v183 = v187;
              }
              v191 = v185;
              goto LABEL_597;
            }
LABEL_673:
            v28 = STATUS_NOT_SUPPORTED;
            goto LABEL_819;
          }
          v192 = BYTE4(v315);
          if ( HIDWORD(v315) >> 4 )
          {
            goto LABEL_599;
          }
          v193 = (HIDWORD(v315) >> 1) & 1;
          if ( !v193 && ((__int64)v168[4].ThreadListHead.Flink & 0x10) != 0
            || (v315 & 0x100000000LL) == 0 && ((__int64)v168[4].ThreadListHead.Flink & 0x40) == 0
            || ((HIDWORD(v315) >> 3) & 1) == 0 && ((__int64)v168[4].ThreadListHead.Flink & 8) != 0 )
          {
            goto LABEL_606;
          }
          if ( ((HIDWORD(v315) >> 3) & 1) != 0 )
          {
            if ( !v193 )
            {
              v28 = STATUS_INVALID_PARAMETER_MIX;
              goto LABEL_819;
            }
          }
          else if ( !v193 )
          {
LABEL_612:
            if ( (v192 & 1) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)v314 + 468, 0xFFFFFFBF);
              v192 = BYTE4(v315);
            }
            if ( (v192 & 8) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v314 + 468, 8u);
            }
            goto LABEL_616;
          }
          _InterlockedOr((volatile signed __int32 *)&v168[4].ThreadListHead, 0x10u);
          v192 = BYTE4(v315);
          goto LABEL_612;
        }
        if ( HIDWORD(v315) >> 5 )
        {
          goto LABEL_599;
        }
        if ( (v315 & 0x100000000LL) != 0 && ((v315 & 0x800000000LL) != 0 || (v315 & 0x1000000000LL) != 0) )
        {
          HIDWORD(v315) &= 0xFFFFFFE7;
        }
        if ( (v315 & 0x200000000LL) != 0 && (v315 & 0x1000000000LL) != 0 )
        {
          HIDWORD(v315) &= ~0x10u;
        }
        if ( (v315 & 0x800000000LL) != 0 && (v315 & 0x1000000000LL) != 0
          || (BYTE4(v315) & 1) + ((HIDWORD(v315) >> 1) & 1) > 1 )
        {
          goto LABEL_599;
        }
        if ( (v315 & 0x100000000LL) == 0 )
        {
          if ( *((_BYTE *)v314 + 1528) == 8
            || !qword_140F09B20
            || (LOBYTE(v169) = 8, !(unsigned int)guard_dispatch_icall_no_overrides(v169)) )
          {
            if ( *((_BYTE *)v314 + 1529) == 8 )
            {
              goto LABEL_606;
            }
            if ( !qword_140F09B20 )
            {
              goto LABEL_606;
            }
            LOBYTE(v169) = 8;
            if ( !(unsigned int)guard_dispatch_icall_no_overrides(v169) )
            {
              goto LABEL_606;
            }
          }
        }
        v194 = HIDWORD(v315);
        if ( (v315 & 0x100000000LL) == 0 )
        {
          v194 = HIDWORD(v315) >> 1;
          if ( (v315 & 0x200000000LL) == 0 )
          {
            if ( qword_140F09B20 )
            {
              LOBYTE(v194) = 6;
              v195 = v314;
              LOBYTE(v195) = *((_BYTE *)v314 + 1528);
              if ( (unsigned int)guard_dispatch_icall_no_overrides((__int64)v195, v194) )
              {
                if ( qword_140F09B20 )
                {
                  LOBYTE(v194) = 6;
                  v196 = v314;
                  LOBYTE(v196) = *((_BYTE *)v314 + 1529);
                  if ( (unsigned int)guard_dispatch_icall_no_overrides((__int64)v196, v194) )
                  {
                    goto LABEL_606;
                  }
                }
              }
            }
          }
        }
        if ( (*((_DWORD *)v314 + 468) & 0x3000000) != 0 )
        {
          v194 = HIDWORD(v315);
          if ( (v315 & 0x1000000000LL) == 0
            && (v315 & 0x200000000LL) == 0
            && (v315 & 0x800000000LL) == 0
            && (v315 & 0x100000000LL) == 0 )
          {
            goto LABEL_606;
          }
        }
        if ( (v315 & 0x100000000LL) != 0 )
        {
          if ( qword_140F09B20 )
          {
            v197 = v314;
            LOBYTE(v197) = *((_BYTE *)v314 + 1528);
            LOBYTE(v169) = 8;
            if ( (unsigned int)guard_dispatch_icall_no_overrides(v169, v197) )
            {
              *((_BYTE *)v314 + 1528) = 8;
            }
          }
          if ( qword_140F09B20 )
          {
            v198 = v314;
            LOBYTE(v198) = *((_BYTE *)v314 + 1529);
            LOBYTE(v169) = 8;
            if ( (unsigned int)guard_dispatch_icall_no_overrides(v169, v198) )
            {
              *((_BYTE *)v314 + 1529) = 8;
            }
          }
        }
        else if ( (v315 & 0x200000000LL) != 0 )
        {
          if ( !qword_140F09B20 )
          {
            goto LABEL_606;
          }
          LOBYTE(v194) = 6;
          v199 = v314;
          LOBYTE(v199) = *((_BYTE *)v314 + 1528);
          if ( !(unsigned int)guard_dispatch_icall_no_overrides((__int64)v199, v194) )
          {
            goto LABEL_606;
          }
          if ( qword_140F09B20 )
          {
            v201 = v314;
            LOBYTE(v201) = *((_BYTE *)v314 + 1529);
            LOBYTE(v200) = 6;
            if ( (unsigned int)guard_dispatch_icall_no_overrides(v200, v201) )
            {
              *((_BYTE *)v314 + 1529) = 6;
            }
          }
        }
        v28 = 0;
        v202 = 0;
        if ( HIDWORD(v315) )
        {
          v202 = 0x800000;
        }
        v203 = ((v315 & 0x800000000LL) == 0) << 24;
        v204 = v202 | 0x1000000;
        if ( ((HIDWORD(v315) >> 3) & 1) == 0 )
        {
          v204 = v202;
        }
        if ( ((HIDWORD(v315) >> 4) & 1) != 0 )
        {
          v204 |= 0x2000000u;
        }
        else
        {
          v203 |= 0x2000000u;
        }
        v205 = (volatile signed __int32 *)((char *)v314 + 1872);
        v206 = v204;
LABEL_818:
        RtlInterlockedSetClearBits(v205, v206, v203);
        goto LABEL_819;
      }
      switch ( (_DWORD)v315 )
      {
        case 9:
          if ( HIDWORD(v315) >> 2 )
          {
            goto LABEL_599;
          }
          v226 = &v168[4].ThreadListHead;
          if ( (v315 & 0x100000000LL) == 0 && ((__int64)v226->Flink & 0x10000) != 0
            || (v315 & 0x100000000LL) == 0 && (v315 & 0x200000000LL) == 0 && ((__int64)v226->Flink & 0x20000) != 0 )
          {
            goto LABEL_606;
          }
          v28 = 0;
          if ( (v315 & 0x100000000LL) != 0 )
          {
            v206 = 0x10000;
            v203 = 0x20000;
          }
          else
          {
            if ( (v315 & 0x200000000LL) == 0 )
            {
              goto LABEL_819;
            }
            v206 = 0x20000;
            v203 = 0x10000;
          }
          v205 = (volatile signed __int32 *)v226;
          goto LABEL_818;
        case 0xA:
          v218 = HIDWORD(v315);
          if ( HIDWORD(v315) >> 5 )
          {
            goto LABEL_599;
          }
          if ( (v315 & 0x100000000LL) != 0 && (v315 & 0x800000000LL) != 0 )
          {
            v218 = HIDWORD(v315) & 0xFFFFFFF7;
            HIDWORD(v315) &= ~8u;
          }
          if ( (v218 & 2) != 0 && (v218 & 0x10) != 0 )
          {
            v218 &= ~0x10u;
            HIDWORD(v315) = v218;
          }
          v219 = v218 & 1;
          v220 = 0x80000;
          if ( (v218 & 1) == 0 && ((__int64)v168[4].ThreadListHead.Flink & 0x80000) != 0 )
          {
            goto LABEL_606;
          }
          v221 = (v218 >> 1) & 1;
          if ( !v221 && ((__int64)v168[4].ThreadListHead.Flink & 0x200000) != 0 )
          {
            goto LABEL_606;
          }
          v222 = (v218 >> 2) & 1;
          if ( !v222 && ((__int64)v168[4].ThreadListHead.Flink & 0x40000) != 0 )
          {
            goto LABEL_606;
          }
          v223 = (v218 >> 3) & 1;
          if ( !(v219 | v223) && ((__int64)v168[4].ThreadListHead.Flink & 0x100000) != 0 )
          {
            goto LABEL_606;
          }
          v224 = (v218 >> 4) & 1;
          if ( !(v221 | v224) && ((__int64)v168[4].ThreadListHead.Flink & 0x400000) != 0 )
          {
            goto LABEL_606;
          }
          if ( v219 )
          {
            v225 = 0x100000;
          }
          else
          {
            v220 = 0;
            v225 = 0;
            if ( v223 )
            {
              v220 = 0x100000;
            }
          }
          if ( v221 )
          {
            v220 |= 0x200000u;
            v225 |= 0x400000u;
          }
          else if ( v224 )
          {
            v220 |= 0x400000u;
          }
          v186 = v220 | 0x40000;
          if ( !v222 )
          {
            v186 = v220;
          }
          v191 = (volatile signed __int32 *)((char *)v314 + 1872);
          v183 = v225;
LABEL_597:
          RtlInterlockedSetClearBits(v191, v186, v183);
          goto LABEL_616;
        case 0xD:
          if ( !(HIDWORD(v315) >> 3) && ((v315 & 0x100000000LL) != 0 || (v315 & 0x400000000LL) == 0) )
          {
            if ( (v315 & 0x100000000LL) != 0 && (v315 & 0x200000000LL) != 0 )
            {
              HIDWORD(v315) &= ~2u;
            }
            NoChildProcessRestrictedPolicy = PspGetNoChildProcessRestrictedPolicy((__int64)v314);
            if ( ((v315 & 0x100000000LL) != 0 || (unsigned int)(NoChildProcessRestrictedPolicy - 1) > 1)
              && (((HIDWORD(v315) >> 2) & 1) == 0 || NoChildProcessRestrictedPolicy != 1) )
            {
              v215 = (HIDWORD(v315) >> 1) & 1;
              if ( BYTE4(v315) & 1 | v215 || NoChildProcessRestrictedPolicy != 3 )
              {
                if ( (v315 & 0x100000000LL) != 0 )
                {
                  v216 = v314;
                  if ( ((HIDWORD(v315) >> 2) & 1) != 0 )
                  {
                    v217 = 2;
                  }
                  else
                  {
                    v217 = 1;
                  }
                }
                else
                {
                  if ( !v215 )
                  {
                    goto LABEL_616;
                  }
                  v217 = 3;
                  v216 = v314;
                }
                PspSetNoChildProcessRestrictedPolicy((__int64)v216, v217);
                goto LABEL_616;
              }
            }
            goto LABEL_606;
          }
          goto LABEL_599;
        case 0xE:
          v211 = BYTE4(v315);
          if ( HIDWORD(v315) >> 5 )
          {
            goto LABEL_599;
          }
          if ( (v315 & 0x100000000LL) == 0 && ((__int64)v168[4].ThreadListHead.Flink & 0x40000000) != 0
            || (v315 & 0x200000000LL) == 0 && SLODWORD(v168[4].ThreadListHead.Flink) < 0
            || (v315 & 0x800000000LL) == 0 && (HIDWORD(v168[4].ThreadListHead.Flink) & 0x2000) != 0
            || (v315 & 0x400000000LL) == 0 && (HIDWORD(v168[4].ThreadListHead.Flink) & 0x1000) != 0
            || ((HIDWORD(v315) >> 4) & 1) == 0 && ((__int64)v168[4].IdealProcessorAssignmentBlock & 1) != 0 )
          {
            goto LABEL_606;
          }
          if ( ((HIDWORD(v315) >> 4) & 1) != 0 )
          {
            if ( !KeIsCoreIsolationMitigationPolicyEnforceable() )
            {
              goto LABEL_673;
            }
            v211 = BYTE4(v315);
          }
          if ( (v211 & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v314 + 468, 0x40000000u);
            v211 = BYTE4(v315);
          }
          if ( (v211 & 2) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v314 + 468, 0x80000000);
            _InterlockedOr((volatile signed __int32 *)v314 + 383, 0x200000u);
            v212 = _InterlockedIncrement64(&PsNextSecurityDomain);
            v213 = v314;
            *((_QWORD *)v314 + 236) = v212;
            v213[237] = v212;
            KeSynchronizeSecurityDomain((_KPROCESS *)v314);
            PspSynchronizeThreadIsolationDomains((__int64)v314);
            v211 = BYTE4(v315);
          }
          if ( (v211 & 4) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v314 + 469, 0x1000u);
            v211 = BYTE4(v315);
          }
          if ( (v211 & 8) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v314 + 469, 0x2000u);
            v211 = BYTE4(v315);
          }
          if ( (v211 & 0x10) != 0 )
          {
            PspApplyCoreIsolationPolicy((__int64)v314);
          }
          goto LABEL_616;
      }
      if ( (_DWORD)v315 != 15 )
      {
        if ( (_DWORD)v315 == 16 )
        {
          if ( !(HIDWORD(v315) >> 2) )
          {
            if ( (v315 & 0x100000000LL) != 0 && (v315 & 0x200000000LL) != 0 )
            {
              HIDWORD(v315) &= ~2u;
            }
            RedirectionTrustPolicy = PspGetRedirectionTrustPolicy((__int64)v314);
            if ( (v315 & 0x100000000LL) != 0 || RedirectionTrustPolicy != 1 )
            {
              v208 = (HIDWORD(v315) >> 1) & 1;
              if ( BYTE4(v315) & 1 | v208 || RedirectionTrustPolicy != 2 )
              {
                if ( (v315 & 0x100000000LL) != 0 )
                {
                  v209 = 1;
                }
                else
                {
                  if ( !v208 )
                  {
                    goto LABEL_616;
                  }
                  v209 = 2;
                }
                PspSetRedirectionTrustPolicy((__int64)v314, v209);
                goto LABEL_616;
              }
            }
            goto LABEL_606;
          }
          goto LABEL_599;
        }
        goto LABEL_673;
      }
      v210 = HIDWORD(v315);
      if ( HIDWORD(v315) >> 10 )
      {
        goto LABEL_599;
      }
      if ( (v315 & 0x1000000000LL) != 0 )
      {
        v210 = HIDWORD(v315) | 1;
        HIDWORD(v315) |= 1u;
      }
      if ( (v210 & 0x200) != 0 )
      {
        v210 |= 4u;
        HIDWORD(v315) = v210;
      }
      if ( (v210 & 0x40) != 0 )
      {
        v210 |= 0x20u;
        HIDWORD(v315) = v210;
      }
      if ( ((v210 >> 4) & 1) == 0 && (*((_DWORD *)v314 + 469) & 0x100000) != 0
        || (v210 & 1) == 0 && (*((_DWORD *)v314 + 469) & 0x4000) != 0
        || (v210 & 1) != 0 && (*((_DWORD *)v314 + 469) & 0x4000) == 0
        || (v210 & 0x200) != 0 && *((int *)v314 + 469) >= 0
        || ((v210 >> 2) & 1) == 0 && (*((_DWORD *)v314 + 469) & 0x20000) != 0
        || ((v210 >> 2) & 1) != 0 && (*((_DWORD *)v314 + 469) & 0x20000) == 0
        || (v210 & 0x40) == 0 && (*((_DWORD *)v314 + 469) & 0x400000) != 0
        || (v210 & 0x20) == 0 && (*((_DWORD *)v314 + 469) & 0x200000) != 0
        || (v210 & 0x100) == 0 && (*((_DWORD *)v314 + 469) & 0x40000000) != 0
        || (v210 & 2) != 0 && (*((_DWORD *)v314 + 469) & 0x8000) == 0
        || ((v210 >> 3) & 1) == 0 && (*((_DWORD *)v314 + 469) & 0x40000) != 0
        || ((v210 >> 3) & 1) != 0 && (*((_DWORD *)v314 + 469) & 0x40000) == 0
        || ((v210 >> 7) & 1) == 0 && (*((_DWORD *)v314 + 469) & 0x800000) != 0
        || ((v210 >> 7) & 1) != 0 && (*((_DWORD *)v314 + 469) & 0x800000) == 0 )
      {
        goto LABEL_606;
      }
      if ( ((v210 >> 4) & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v314 + 469, 0x100000u);
        LOWORD(v210) = WORD2(v315);
      }
      if ( (v210 & 0x200) == 0 && (v210 & 4) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)v314 + 469, 0x7FFFFFFFu);
        LOWORD(v210) = WORD2(v315);
      }
      if ( (v210 & 0x40) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v314 + 469, 0x200000u);
        _InterlockedOr((volatile signed __int32 *)v314 + 469, 0x400000u);
      }
      else
      {
        if ( (v210 & 0x20) == 0 )
        {
LABEL_732:
          if ( (v210 & 0x100) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v314 + 469, 0x40000000u);
            LOBYTE(v210) = BYTE4(v315);
          }
          if ( (v210 & 2) == 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)v314 + 469, 0xFFFF7FFF);
          }
          goto LABEL_616;
        }
        _InterlockedOr((volatile signed __int32 *)v314 + 469, 0x200000u);
      }
      LOWORD(v210) = WORD2(v315);
      goto LABEL_732;
    }
    v396 = 0LL;
    v397 = 0LL;
    v398 = 0LL;
    v366 = 0LL;
    if ( v7 != (HANDLE)-1LL )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v235 = 0LL;
    if ( (_DWORD)v4 == 40 )
    {
      if ( PreviousMode )
      {
        RtlCopyFromUser(&v396, v5, 0x28uLL);
        v235 = v5 + 2;
        v5 = &v396;
      }
      v236 = *(_DWORD *)v5;
      if ( *(_DWORD *)v5 > 0x40u || *((_DWORD *)v5 + 1) | *((_DWORD *)v5 + 2) | *((_DWORD *)v5 + 3) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      ++v5;
    }
    else
    {
      if ( (_DWORD)v4 != 24 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v236 = 0;
      if ( PreviousMode )
      {
        *(_QWORD *)&v397 = RtlReadULong64FromUser((__int64)v5);
        *((_QWORD *)&v397 + 1) = RtlReadULong64FromUser((__int64)v5 + 8);
        v235 = v5 + 1;
        v5 = &v397;
      }
    }
    if ( !*(_QWORD *)v5 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v366 = *(_QWORD *)v5;
    *((_QWORD *)v5 + 2) = 0LL;
    result = MmAllocateUserStack((unsigned __int64 *)v5 + 2, *((_QWORD *)v5 + 1), &v366, v236, 0);
    v49 = result;
    if ( result < 0 )
    {
      return result;
    }
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(v235, *((_QWORD *)v5 + 2));
    }
    return v49;
  }
  if ( ProcessInformationClass == ProcessSessionInformation )
  {
    if ( (_DWORD)v4 != 4 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode )
    {
      v355[0] = RtlReadULongFromUser((unsigned int *)v5);
    }
    else
    {
      RtlCopyVolatileMemory(v355, v5, 4uLL);
    }
    if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
    {
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)Handle,
                 0x204u,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &v314,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      SessionId = PsGetSessionId((__int64)v314);
      v49 = SessionId != v355[0] ? 0xC0000022 : 0;
      goto LABEL_858;
    }
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( ProcessInformationClass > ProcessIoPortHandlers )
  {
    v50 = ProcessInformationClass - 15;
    if ( v50 )
    {
      v51 = v50 - 1;
      if ( v51 )
      {
        v52 = v51 - 1;
        if ( v52 )
        {
          v53 = v52 - 1;
          if ( !v53 )
          {
            if ( (_DWORD)v4 != 2 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)v5);
            }
            else
            {
              RtlCopyVolatileMemory(&UShortFromUser, v5, 2uLL);
            }
            v70 = Handle;
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       0x200u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v314,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            v49 = PspSetProcessPriorityClass((__int64)v314, HIBYTE(UShortFromUser), (unsigned __int64)v70, PreviousMode);
            if ( v49 >= 0 )
            {
              if ( (unsigned int)dword_140E08560 > 5 )
              {
                if ( (qword_140E08570 & 0x400000000000LL) == 0
                  || (v71 = 1, (qword_140E08578 & 0x400000000000LL) != qword_140E08578) )
                {
                  v71 = 0;
                }
                if ( v71 )
                {
                  v319 = UShortFromUser;
                  v422 = &v319;
                  v423 = 1;
                  v424 = 0;
                  v378 = 0x1000000LL;
                  v425 = &v378;
                  v426 = 8;
                  v427 = 0;
                  tlgWriteTransfer_EtwWriteTransfer(
                    (__int64)&dword_140E08560,
                    (unsigned __int8 *)byte_1400557B8,
                    0LL,
                    0LL,
                    4u,
                    &v421);
                }
              }
              if ( (unsigned int)Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline() )
              {
                PspSetProcessPriorityByClassIgnoreForegroundBoost((__int64)v314);
              }
              else
              {
                PspSetProcessForegroundBackgroundRequest((__int64)v314, 1, 0);
              }
            }
            goto LABEL_858;
          }
          v54 = v53 - 1;
          if ( !v54 )
          {
            if ( (_DWORD)v4 != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              v69 = RtlReadULongFromUser((unsigned int *)v5);
            }
            else
            {
              v69 = *(_DWORD *)v5;
            }
            v391 = v69;
            if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              v28 = ObpReferenceObjectByHandleWithTag(
                      (ULONG_PTR)Handle,
                      0x200u,
                      (__int64)PsProcessType,
                      PreviousMode,
                      'yQsP',
                      &v314,
                      0LL,
                      0LL);
              if ( v28 < 0 )
              {
                return v28;
              }
              v40 = v314;
              if ( *((_QWORD *)v314 + 200) )
              {
                v28 = STATUS_ACCESS_DENIED;
                goto LABEL_121;
              }
              if ( v69 )
              {
                _InterlockedOr((volatile signed __int32 *)v314 + 125, 0x1000000u);
              }
              else
              {
                _InterlockedAnd((volatile signed __int32 *)v314 + 125, 0xFEFFFFFF);
              }
              goto LABEL_120;
            }
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          v55 = v54 - 2;
          if ( v55 )
          {
            v56 = v55 - 1;
            if ( v56 )
            {
              if ( v56 != 1 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              if ( (_DWORD)v4 != 8 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( PreviousMode )
              {
                v57 = (void *)RtlReadULong64FromUser((__int64)v5);
              }
              else
              {
                v57 = *(void **)v5;
              }
              v406 = v57;
              if ( !RtlIsSandboxedToken(0LL, PreviousMode) )
              {
                result = ObpReferenceObjectByHandleWithTag(
                           (ULONG_PTR)Handle,
                           0x200u,
                           (__int64)PsProcessType,
                           PreviousMode,
                           'yQsP',
                           &v314,
                           0LL,
                           0LL);
                if ( result < 0 )
                {
                  return result;
                }
                v58 = v314;
                ProcessServerSilo = (void *)PsGetProcessServerSilo((__int64)v314);
                v48 = ObpSetDeviceMap(ProcessServerSilo, (__int64)v58, v57, PreviousMode, 2, 0LL);
                goto LABEL_140;
              }
              return STATUS_ACCESS_DENIED;
            }
            if ( (_DWORD)v4 != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              v60 = RtlReadULongFromUser((unsigned int *)v5);
            }
            else
            {
              v60 = *(_DWORD *)v5;
            }
            v387 = v60;
            v61 = v60 != 0;
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       0x200u,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v314,
                       0LL,
                       0LL);
            v28 = result;
            if ( result < 0 )
            {
              return result;
            }
            if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61) )
            {
              goto LABEL_119;
            }
            KeSetDisableBoostProcess((__int64)v314, v61);
LABEL_118:
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61);
            goto LABEL_120;
          }
          if ( (_DWORD)v4 == 8 )
          {
            v412 = 0LL;
            if ( PreviousMode )
            {
              v62 = RtlReadULong64FromUser((__int64)v5);
              *(_QWORD *)&v412 = v62;
            }
            else
            {
              RtlCopyVolatileMemory(&v412, v5, 8uLL);
              v62 = v412;
            }
            v63 = v62 == 0;
          }
          else
          {
            if ( (_DWORD)v4 != 16 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              RtlCopyFromUser(&v412, v5, 0x10uLL);
            }
            else
            {
              RtlCopyVolatileMemory(&v412, v5, 0x10uLL);
            }
            v63 = !KeVerifyGroupAffinity((__int64)&v412, 0);
          }
          if ( v63 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x200u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v314,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v40 = v314;
          if ( (*((_DWORD *)v314 + 34) & 0x1000) != 0 )
          {
            v28 = STATUS_INVALID_PARAMETER;
            goto LABEL_121;
          }
          KeQueryPrimaryGroupProcess((__int64)v314, &v322);
          if ( (_DWORD)v4 != 8 )
          {
LABEL_180:
            v65 = (__int64)v318;
            --v318->KernelApcDisable;
            if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61) )
            {
              PspLockProcessSharedUnsafe((__int64)v314, v66, v67, v68);
              v28 = PspSetProcessAffinitySafe((struct _KPROCESS *)v314, 0, 0LL, (__int64)&v412, (int *)&v342);
              PspUnlockProcessSharedUnsafe((__int64)v314);
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61);
              if ( v28 >= 0 )
              {
                if ( (_DWORD)v342 )
                {
                  PspUpdatePebForAffinityChange(v65, (__int64)v314);
                }
                _InterlockedOr((volatile signed __int32 *)v314 + 124, 0x200000u);
              }
            }
            else
            {
              v28 = STATUS_PROCESS_IS_TERMINATING;
            }
            KiLeaveCriticalRegionUnsafe(v65);
            goto LABEL_120;
          }
          v64 = v412 & KeActiveProcessors.Bitmap[v322];
          if ( v64 == (_QWORD)v412 )
          {
            WORD4(v412) = v322;
            *(_QWORD *)&v412 = v64;
            goto LABEL_180;
          }
LABEL_100:
          v28 = STATUS_INVALID_PARAMETER;
LABEL_120:
          v40 = v314;
LABEL_121:
          ObfDereferenceObjectWithTag(v40, 'yQsP');
          return v28;
        }
        if ( (_DWORD)v4 == 1 )
        {
          if ( PreviousMode )
          {
            v72 = RtlReadUCharFromUser((__int64)v5);
          }
          else
          {
            v72 = *(_BYTE *)v5;
          }
          v330 = v72;
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x200u,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v314,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v73 = (__int64)v318;
            PspLockProcessExclusive((__int64)v314, (__int64)v318);
            if ( v72 )
            {
              *((_DWORD *)v314 + 226) |= 4u;
            }
            else
            {
              *((_DWORD *)v314 + 226) &= ~4u;
            }
            if ( *((_QWORD *)v314 + 98) )
            {
              v74 = *((_WORD *)v314 + 886);
              if ( v74 == 332 || (v75 = 0, v74 == 452) )
              {
                v75 = 1;
              }
              if ( v75 )
              {
                v72 = 1;
              }
            }
            KeSetAutoAlignmentProcess((__int64)v314, v72);
            PspUnlockProcessExclusive((__int64)v314, v73);
            goto LABEL_938;
          }
          return result;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)Handle,
                 0x200u,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &v314,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      ObfDereferenceObjectWithTag(v314, 'yQsP');
      return STATUS_NOT_IMPLEMENTED;
    }
    goto LABEL_850;
  }
  if ( ProcessInformationClass == ProcessIoPortHandlers )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)v7,
               0x200u,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v314,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    goto LABEL_139;
  }
  v14 = ProcessInformationClass - 1;
  if ( !v14 )
  {
    return PspSetQuotaLimits((ULONG_PTR)v7, v5, v4, PreviousMode);
  }
  v15 = v14 - 4;
  if ( !v15 )
  {
    if ( (_DWORD)v4 != 4 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode )
    {
      v41 = RtlReadULongFromUser((unsigned int *)v5);
      Destination = v41;
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, v5, 4uLL);
      v41 = Destination;
    }
    v42 = v41 & 0x80000000;
    if ( v41 < 0 )
    {
      v41 &= ~0x80000000;
      Destination = v41;
    }
    v43 = v42 != 0 ? 2 : 0;
    if ( (unsigned int)(v41 - 1) > 0x1E )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v44 = Handle;
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)Handle,
               0x200u,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v314,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    if ( Destination <= *((char *)v314 + 144)
      || SeCheckPrivilegedObject(
           *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
           (unsigned __int64)v44,
           0x200u,
           PreviousMode) )
    {
      KeSetPriorityAndQuantumProcess((__int64)v314, Destination, 0, 0, 0);
      MmSetMemoryPriorityProcess((__int64)v314, v43);
      PspEnqueueProcessQosChangeNotification((__int64)v314, v45, v46, v47);
      goto LABEL_135;
    }
LABEL_133:
    v8 = STATUS_PRIVILEGE_NOT_HELD;
LABEL_135:
    ObfDereferenceObjectWithTag(v314, 'yQsP');
    return v8;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( (_DWORD)v4 != 4 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode )
    {
      v36 = RtlReadULongFromUser((unsigned int *)v5);
    }
    else
    {
      v36 = *(_DWORD *)v5;
    }
    v386 = v36;
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)Handle,
               0x200u,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v314,
               0LL,
               0LL);
    v28 = result;
    if ( result < 0 )
    {
      return result;
    }
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v314 + 61) )
    {
      for ( n = 0LL; ; n = v39 )
      {
        v38 = (struct _KTHREAD *)PsGetNextProcessThread((__int64)v314, n);
        v39 = v38;
        if ( !v38 )
        {
          break;
        }
        KeBoostPriorityThread(v38, v36);
      }
      goto LABEL_118;
    }
LABEL_119:
    v28 = STATUS_PROCESS_IS_TERMINATING;
    goto LABEL_120;
  }
  v17 = v16 - 2;
  if ( !v17 )
  {
    if ( (_DWORD)v4 == 8 )
    {
      v25 = 0;
      if ( PreviousMode )
      {
        v26 = (void *)RtlReadULong64FromUser((__int64)v5);
      }
      else
      {
        v26 = *(void **)v5;
      }
      v377 = v26;
      goto LABEL_88;
    }
    if ( (_DWORD)v4 != 16 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode )
    {
      v26 = (void *)RtlReadULong64FromUser((__int64)v5);
    }
    else
    {
      v26 = *(void **)v5;
    }
    v377 = v26;
    if ( PreviousMode )
    {
      v25 = RtlReadULongFromUser((unsigned int *)v5 + 2);
    }
    else
    {
      v25 = *((_DWORD *)v5 + 2);
    }
    v385 = v25;
    if ( (v25 & 0xFFFFFFF8) == 0 )
    {
LABEL_88:
      if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        Object = 0LL;
        result = ObReferenceObjectByHandle(v26, 0, LpcPortObjectType, PreviousMode, &Object, 0LL);
        if ( result < 0 )
        {
          return result;
        }
        v27 = (unsigned __int64)Object;
        v337 = (__int64)Object;
        v28 = ObpReferenceObjectByHandleWithTag(
                (ULONG_PTR)Handle,
                0x800u,
                (__int64)PsProcessType,
                PreviousMode,
                'yQsP',
                &v314,
                0LL,
                0LL);
        if ( v28 < 0 )
        {
          v29 = (PVOID)v27;
          goto LABEL_92;
        }
        v341 = (_DWORD *)(v27 | v25);
        v30 = (signed __int64 *)((char *)v314 + 576);
        _m_prefetchw((char *)v314 + 576);
        v31 = *v30;
        do
        {
          v340 = (_DWORD *)v31;
          v32 = v31 & 7;
          if ( (_DWORD)v4 == 16 )
          {
            if ( PreviousMode )
            {
              RtlWriteULongToUser((_DWORD *)v5 + 2, v32);
            }
            else
            {
              *((_DWORD *)v5 + 2) = v32;
            }
          }
          else if ( (v31 & 7) != 0 )
          {
            ObfDereferenceObject((PVOID)v27);
            goto LABEL_100;
          }
          v33 = _InterlockedCompareExchange64((volatile signed __int64 *)v314 + 72, (signed __int64)v341, v31);
          v63 = v31 == v33;
          v31 = v33;
        }
        while ( !v63 );
        if ( v33 )
        {
          v34 = (void *)(v33 & 0xFFFFFFFFFFFFFFF8uLL);
          memset(v401, 0, sizeof(v401));
          v402 = 0LL;
          LODWORD(v401[0]) = 3145736;
          WORD2(v401[0]) = 13;
          *((_QWORD *)&v402 + 1) = *((_QWORD *)v314 + 58);
          while ( 1 )
          {
            v35 = LpcRequestPort((__int64)v34, v401);
            if ( v35 != -1073741801 && v35 != -1073741670 )
            {
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
          }
          PspLockUnlockProcessExclusive((__int64)v314, (__int64)v318);
          ObfDereferenceObject(v34);
        }
        v28 = 0;
        goto LABEL_120;
      }
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    return STATUS_INVALID_PARAMETER;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    if ( (_DWORD)v4 == 16 )
    {
      if ( PreviousMode )
      {
        v24 = (void *)RtlReadULong64FromUser((__int64)v5);
        CurrentThread = v318;
      }
      else
      {
        v24 = *(void **)v5;
      }
      v405 = v24;
      return PspAssignPrimaryToken((__int64)CurrentThread, PreviousMode, (ULONG_PTR)Handle, v24);
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)v7,
               0x220u,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v314,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    goto LABEL_139;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)v7,
               0x220u,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v314,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
LABEL_139:
    v48 = xKdEnumerateDebuggingDevices((__int64)v314, (__int64)v5, (unsigned int)v4);
LABEL_140:
    v49 = v48;
LABEL_858:
    v234 = v314;
LABEL_859:
    ObfDereferenceObjectWithTag(v234, 'yQsP');
    return v49;
  }
  if ( v20 != 1 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( (_DWORD)v4 != 4 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( PreviousMode )
  {
    v21 = RtlReadULongFromUser((unsigned int *)v5);
  }
  else
  {
    v21 = *(_DWORD *)v5;
  }
  v376 = v21;
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)Handle,
             0x200u,
             (__int64)PsProcessType,
             PreviousMode,
             'yQsP',
             &v314,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    PspSetProcessDefaultHardErrorMode((__int64)v314, (__int64)v318, v21, v23);
LABEL_938:
    ObfDereferenceObjectWithTag(v314, 'yQsP');
    return 0;
  }
  return result;
}
