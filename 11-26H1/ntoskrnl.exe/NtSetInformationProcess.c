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
  HANDLE v294; // rbx
  NTSTATUS v295; // r15d
  char v296; // r8
  char v297; // al
  _EX_RUNDOWN_REF *v298; // rax
  _EX_RUNDOWN_REF *v299; // rbx
  __int64 v300; // rbx
  _KPROCESS *v301; // rax
  SIZE_T v302; // rdx
  SIZE_T v303; // rbx
  __int64 v304; // r15
  _OWORD *v305; // rax
  unsigned int i; // ebx
  unsigned int v307; // eax
  SIZE_T v308; // rbx
  _OWORD *v309; // rax
  unsigned int j; // ebx
  signed __int32 v311[8]; // [rsp+0h] [rbp-848h] BYREF
  char v312; // [rsp+40h] [rbp-808h]
  PVOID v313; // [rsp+48h] [rbp-800h] BYREF
  __int64 v314; // [rsp+50h] [rbp-7F8h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-7F0h]
  unsigned int v316; // [rsp+60h] [rbp-7E8h]
  struct _KTHREAD *v317; // [rsp+68h] [rbp-7E0h]
  char v318; // [rsp+70h] [rbp-7D8h] BYREF
  char v319; // [rsp+71h] [rbp-7D7h] BYREF
  char v320; // [rsp+72h] [rbp-7D6h] BYREF
  unsigned __int16 v321; // [rsp+74h] [rbp-7D4h] BYREF
  ULONG v322; // [rsp+78h] [rbp-7D0h]
  _OWORD *p_Lock; // [rsp+80h] [rbp-7C8h]
  int v324; // [rsp+88h] [rbp-7C0h]
  char v325[4]; // [rsp+8Ch] [rbp-7BCh] BYREF
  unsigned int v326; // [rsp+90h] [rbp-7B8h] BYREF
  int v327; // [rsp+98h] [rbp-7B0h] BYREF
  __int16 UShortFromUser; // [rsp+A0h] [rbp-7A8h] BYREF
  unsigned __int8 v329; // [rsp+A4h] [rbp-7A4h]
  char v330; // [rsp+A5h] [rbp-7A3h]
  char v331; // [rsp+A6h] [rbp-7A2h]
  char v332[5]; // [rsp+A7h] [rbp-7A1h] BYREF
  unsigned int v333; // [rsp+ACh] [rbp-79Ch] BYREF
  unsigned int v334; // [rsp+B0h] [rbp-798h] BYREF
  PVOID NextProcessThread; // [rsp+B8h] [rbp-790h]
  __int64 v336; // [rsp+C0h] [rbp-788h]
  signed int Destination; // [rsp+C8h] [rbp-780h] BYREF
  unsigned int v338; // [rsp+D0h] [rbp-778h] BYREF
  _DWORD *v339; // [rsp+D8h] [rbp-770h]
  _DWORD *v340; // [rsp+E0h] [rbp-768h]
  __int64 v341; // [rsp+E8h] [rbp-760h] BYREF
  __int64 v342; // [rsp+F0h] [rbp-758h] BYREF
  __int64 v343; // [rsp+F8h] [rbp-750h] BYREF
  __int64 v344; // [rsp+100h] [rbp-748h]
  __int64 v345; // [rsp+108h] [rbp-740h]
  __int64 v346; // [rsp+110h] [rbp-738h] BYREF
  unsigned int v347; // [rsp+118h] [rbp-730h] BYREF
  unsigned int v348; // [rsp+120h] [rbp-728h] BYREF
  unsigned int v349; // [rsp+128h] [rbp-720h] BYREF
  HANDLE v350; // [rsp+130h] [rbp-718h] BYREF
  volatile void *Address[2]; // [rsp+138h] [rbp-710h] BYREF
  volatile void *v352[2]; // [rsp+148h] [rbp-700h] BYREF
  int v353; // [rsp+184h] [rbp-6C4h]
  int v354[4]; // [rsp+268h] [rbp-5E0h] BYREF
  __int64 ULong64FromUser; // [rsp+278h] [rbp-5D0h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+280h] [rbp-5C8h] BYREF
  PVOID v357[2]; // [rsp+288h] [rbp-5C0h] BYREF
  unsigned int *v358; // [rsp+298h] [rbp-5B0h]
  char *v359; // [rsp+2A0h] [rbp-5A8h]
  PEX_RUNDOWN_REF RunRef[2]; // [rsp+2B0h] [rbp-598h]
  volatile void *v361[2]; // [rsp+2D0h] [rbp-578h] BYREF
  volatile void *Source[2]; // [rsp+2E0h] [rbp-568h] BYREF
  __int64 v363; // [rsp+2F0h] [rbp-558h]
  PVOID v364; // [rsp+2F8h] [rbp-550h] BYREF
  __int64 v365; // [rsp+300h] [rbp-548h] BYREF
  PVOID v366; // [rsp+308h] [rbp-540h]
  PVOID v367; // [rsp+310h] [rbp-538h] BYREF
  PVOID v368; // [rsp+318h] [rbp-530h] BYREF
  PVOID Object; // [rsp+320h] [rbp-528h] BYREF
  PVOID v370; // [rsp+328h] [rbp-520h] BYREF
  __int128 v371; // [rsp+330h] [rbp-518h] BYREF
  int v372; // [rsp+340h] [rbp-508h]
  BOOL v373; // [rsp+344h] [rbp-504h]
  int v374; // [rsp+348h] [rbp-500h]
  int v375; // [rsp+34Ch] [rbp-4FCh]
  void *v376; // [rsp+350h] [rbp-4F8h]
  __int64 v377; // [rsp+358h] [rbp-4F0h] BYREF
  unsigned int *v378; // [rsp+360h] [rbp-4E8h]
  _DWORD *v379; // [rsp+368h] [rbp-4E0h]
  __int64 v380; // [rsp+370h] [rbp-4D8h]
  __int64 v381; // [rsp+378h] [rbp-4D0h]
  __int64 v382; // [rsp+380h] [rbp-4C8h]
  __int64 v383; // [rsp+388h] [rbp-4C0h]
  unsigned int v384; // [rsp+390h] [rbp-4B8h]
  int v385; // [rsp+394h] [rbp-4B4h]
  int v386; // [rsp+398h] [rbp-4B0h]
  __int64 v387; // [rsp+3A0h] [rbp-4A8h] BYREF
  PVOID v388; // [rsp+3A8h] [rbp-4A0h]
  __int64 v389; // [rsp+3B0h] [rbp-498h] BYREF
  int v390; // [rsp+3B8h] [rbp-490h]
  int v391; // [rsp+3BCh] [rbp-48Ch]
  unsigned int v392; // [rsp+3C0h] [rbp-488h]
  int v393; // [rsp+3C4h] [rbp-484h]
  int v394; // [rsp+3C8h] [rbp-480h]
  __int128 v395; // [rsp+3D0h] [rbp-478h] BYREF
  __int128 v396; // [rsp+3E0h] [rbp-468h] BYREF
  __int64 v397; // [rsp+3F0h] [rbp-458h]
  __int128 v398; // [rsp+3F8h] [rbp-450h] BYREF
  __int128 v399; // [rsp+408h] [rbp-440h]
  _OWORD v400[2]; // [rsp+418h] [rbp-430h] BYREF
  __int128 v401; // [rsp+438h] [rbp-410h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+448h] [rbp-400h] BYREF
  __int64 v403; // [rsp+468h] [rbp-3E0h]
  void *v404; // [rsp+470h] [rbp-3D8h]
  void *v405; // [rsp+478h] [rbp-3D0h]
  struct _LIST_ENTRY *v406; // [rsp+480h] [rbp-3C8h]
  volatile void **v407; // [rsp+488h] [rbp-3C0h]
  __int128 v408; // [rsp+490h] [rbp-3B8h] BYREF
  __int64 v409; // [rsp+4A0h] [rbp-3A8h] BYREF
  int v410; // [rsp+4A8h] [rbp-3A0h]
  __int128 v411; // [rsp+4B0h] [rbp-398h] BYREF
  __int128 v412; // [rsp+4C0h] [rbp-388h] BYREF
  _OWORD v413[2]; // [rsp+4D0h] [rbp-378h] BYREF
  __int128 v414; // [rsp+4F0h] [rbp-358h] BYREF
  int v415; // [rsp+500h] [rbp-348h]
  _OWORD v416[3]; // [rsp+508h] [rbp-340h] BYREF
  _OWORD P[2]; // [rsp+538h] [rbp-310h] BYREF
  __int64 v418; // [rsp+558h] [rbp-2F0h]
  _DWORD v419[36]; // [rsp+560h] [rbp-2E8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v420; // [rsp+5F0h] [rbp-258h] BYREF
  char *v421; // [rsp+610h] [rbp-238h]
  int v422; // [rsp+618h] [rbp-230h]
  int v423; // [rsp+61Ch] [rbp-22Ch]
  __int64 *v424; // [rsp+620h] [rbp-228h]
  int v425; // [rsp+628h] [rbp-220h]
  int v426; // [rsp+62Ch] [rbp-21Ch]
  struct _EVENT_DATA_DESCRIPTOR v427; // [rsp+630h] [rbp-218h] BYREF
  char *v428; // [rsp+650h] [rbp-1F8h]
  int v429; // [rsp+658h] [rbp-1F0h]
  int v430; // [rsp+65Ch] [rbp-1ECh]
  __int64 *v431; // [rsp+660h] [rbp-1E8h]
  int v432; // [rsp+668h] [rbp-1E0h]
  int v433; // [rsp+66Ch] [rbp-1DCh]
  struct _EVENT_DATA_DESCRIPTOR v434; // [rsp+670h] [rbp-1D8h] BYREF
  char *v435; // [rsp+690h] [rbp-1B8h]
  int v436; // [rsp+698h] [rbp-1B0h]
  int v437; // [rsp+69Ch] [rbp-1ACh]
  __int64 *v438; // [rsp+6A0h] [rbp-1A8h]
  int v439; // [rsp+6A8h] [rbp-1A0h]
  int v440; // [rsp+6ACh] [rbp-19Ch]
  _BYTE v441[256]; // [rsp+6B0h] [rbp-198h] BYREF
  _BYTE v442[80]; // [rsp+7B0h] [rbp-98h] BYREF

  v4 = ProcessInformationLength;
  v5 = (__int128 *)ProcessInformation;
  v7 = ProcessHandle;
  Handle = ProcessHandle;
  NextProcessThread = ProcessInformation;
  v322 = ProcessInformationLength;
  v8 = 0;
  v313 = 0LL;
  Destination = 0;
  v411 = 0LL;
  v316 = 0;
  BugCheckParameter1 = 0LL;
  UShortFromUser = 0;
  v327 = 0;
  v325[0] = 0;
  v343 = 0LL;
  v357[0] = 0LL;
  v349 = 0;
  v354[0] = 0;
  v346 = 0LL;
  v338 = 0;
  LODWORD(v341) = 0;
  v412 = 0LL;
  v326 = 0;
  v321 = 0;
  CurrentThread = KeGetCurrentThread();
  v317 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v312 = PreviousMode;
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
    CurrentThread = v317;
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
        v363 = 0LL;
        memset_0(v442, 0, 0x41uLL);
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
          v266 = RtlStringLengthFromUser((__int64)Source[0]);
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
          RtlCopyFromUser(v442, v265, v266);
        }
        else
        {
          RtlCopyVolatileMemory(v442, v265, v266);
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)Handle,
                   544,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v313,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        Source[0] = v442;
        v442[64] = 0;
        v49 = EtwSetProcessTelemetryCoverage((_KPROCESS *)v313, (__int64)Source);
        ObfDereferenceObjectWithTag(v313, 'yQsP');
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
          RtlWriteULongToUser((_DWORD *)v5 + 4, v363);
        }
        else
        {
          *((_DWORD *)v5 + 4) = v363;
        }
        return v49;
      }
      if ( ProcessInformationClass <= ProcessSubsystemProcess )
      {
        if ( ProcessInformationClass == ProcessSubsystemProcess )
        {
          v313 = 0LL;
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[4].IdealProcessorAssignmentBlock) & 8) != 0 )
          {
            v367 = 0LL;
            v49 = ObReferenceObjectByHandle(v7, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v367, 0LL);
            v313 = v367;
            if ( v49 >= 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v367 + 383, 0x40u);
              ObfDereferenceObject(v313);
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
                         512,
                         (__int64)PsProcessType,
                         PreviousMode,
                         'yQsP',
                         &v313,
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
              v373 = ULongFromUser != 0;
              if ( KeGetCurrentThread()->ApcState.Process == v313 )
              {
                v28 = STATUS_ACCESS_DENIED;
              }
              else if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
              {
                v28 = 0;
                KeSetCheckStackExtentsProcess((__int64)v313, v243);
                if ( !v243 && (*((_DWORD *)v313 + 124) & 0x20000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)v313 + 124, 0xFFFDFFFF);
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
                RtlCopyFromUser(&v412, v5, 0x10uLL);
              }
              else
              {
                RtlCopyVolatileMemory(&v412, v5, 0x10uLL);
              }
              if ( (_WORD)v412 == 1 && !DWORD1(v412) )
              {
                result = ObpReferenceObjectByHandleWithTag(
                           (ULONG_PTR)Handle,
                           512,
                           (__int64)PsProcessType,
                           PreviousMode,
                           'yQsP',
                           &v313,
                           0LL,
                           0LL);
                if ( result >= 0 )
                {
                  if ( !DWORD1(v412) )
                  {
                    if ( *((_QWORD *)&v412 + 1) )
                    {
                      _InterlockedOr((volatile signed __int32 *)v313 + 125, 0x100u);
                    }
                    else
                    {
                      _InterlockedAnd((volatile signed __int32 *)v313 + 125, 0xFFFFFEFF);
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
                         512,
                         (__int64)PsProcessType,
                         PreviousMode,
                         'yQsP',
                         &v313,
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
              v48 = PsSetProcessFaultInformation((__int64)v313, &ULong64FromUser);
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
              RtlCopyFromUser(v441, v5, v4);
            }
            else
            {
              RtlCopyVolatileMemory(v441, v5, v4);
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
                       0x2000,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v313,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            v48 = KeSetCpuSetsProcess(
                    (__int64)v313,
                    (unsigned int)v4 >> 3,
                    (__int64)v441,
                    ProcessInformationClass == ProcessReserved2Information,
                    ProcessInformationClass != ProcessReserved2Information);
            goto LABEL_140;
          }
          memset(v413, 0, sizeof(v413));
          if ( (_DWORD)v4 != 32 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)v7,
                     8193,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v313,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          if ( PreviousMode )
          {
            RtlCopyFromUser(v413, v5, (unsigned int)v4);
          }
          else
          {
            RtlCopyVolatileMemory(v413, v5, (unsigned int)v4);
          }
          if ( LODWORD(v413[0]) != 3 )
          {
            v28 = STATUS_REVISION_MISMATCH;
            goto LABEL_120;
          }
          if ( !(DWORD1(v413[0]) >> 3)
            && *(_OWORD *)((char *)v413 + 8) == 0LL
            && (((DWORD1(v413[0]) >> 1) & 1) == 0 && (BYTE4(v413[0]) & 4) == 0 || (BYTE4(v413[0]) & 1) != 0) )
          {
            if ( ((DWORD1(v413[0]) >> 1) & 1) != 0 || (BYTE4(v413[0]) & 4) != 0 )
            {
              v241 = MmReleaseCommitForMemResetPages((__int64)v313, (DWORD1(v413[0]) >> 2) & 1);
            }
            else
            {
              v241 = MmSetCommitReleaseEligibility((__int64)v313, BYTE4(v413[0]) & 1);
            }
            v28 = v241;
            goto LABEL_120;
          }
          goto LABEL_100;
        }
        *(_OWORD *)v361 = 0LL;
        v98 = 0LL;
        v366 = 0LL;
        if ( PreviousMode )
        {
          HIDWORD(RunRef[0]) = 0;
          v244 = RtlReadULongFromUser((unsigned int *)v5);
          v245 = v244;
          LODWORD(RunRef[0]) = v244;
          v246 = (_EX_RUNDOWN_REF *)RtlReadULong64FromUser((__int64)v5 + 8);
          RunRef[1] = v246;
          *(_OWORD *)v361 = *(_OWORD *)RunRef;
          if ( !v245 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          ProbeForRead(v246, v245, 2u);
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(v361[0]), 'nIsP');
          v98 = Pool2;
          v366 = Pool2;
          if ( !Pool2 )
          {
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          RtlCopyFromUser(Pool2, v361[1], LOWORD(v361[0]));
          v361[1] = v98;
          v5 = (__int128 *)v361;
          v407 = v361;
        }
        v28 = ObpReferenceObjectByHandleWithTag(
                (ULONG_PTR)Handle,
                0x2000,
                (__int64)PsProcessType,
                PreviousMode,
                'yQsP',
                &v313,
                0LL,
                0LL);
        if ( v28 >= 0 )
        {
          v28 = IoRevokeHandlesForProcess((__int64)v5, (_EX_RUNDOWN_REF *)v313);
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
                   512,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v313,
                   0LL,
                   0LL);
        if ( result >= 0 )
        {
          EtwTraceProcessSetInPrivateMode((__int64)v313);
          _InterlockedOr((volatile signed __int32 *)v313 + 124, 0x80000000);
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
        v374 = v261;
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)Handle,
                   512,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v313,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v262 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v313);
        if ( !v262 )
        {
          goto LABEL_424;
        }
        ExEnableRaiseUMExceptionOnInvalidHandleClose(v262, v261, v263, v264);
LABEL_883:
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61);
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
        v331 = UCharFromUser;
        if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x2000,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v313,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            if ( UCharFromUser )
            {
              _InterlockedOr((volatile signed __int32 *)v313 + 383, 0x200u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)v313 + 383, 0xFFFFFDFF);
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
        v409 = 0LL;
        v410 = 0;
        if ( (_DWORD)v4 != 12 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          RtlCopyFromUser(&v409, v5, 0xCuLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v409, v5, 0xCuLL);
        }
        if ( (_DWORD)v409 != 1 || (v409 & 0xFFFFFFF800000000uLL) != 0 || (~HIDWORD(v409) & v410) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
        v257 = ExtensionTable;
        if ( (v409 & 0xFFFFFFFE00000000uLL) == 0 || ExtensionTable )
        {
          v28 = ObpReferenceObjectByHandleWithTag(
                  (ULONG_PTR)Handle,
                  0x2000,
                  (__int64)PsProcessType,
                  PreviousMode,
                  'yQsP',
                  &v313,
                  0LL,
                  0LL);
          if ( v28 >= 0 )
          {
            if ( v257 )
            {
              v28 = guard_dispatch_icall_no_overrides((__int64)v313, &v409);
            }
            PsSetProcessPowerThrottlingState(v313, (__int64)&v409, v258, v259);
            ObfDereferenceObjectWithTag(v313, 'yQsP');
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
          v330 = v255;
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     0x2000,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v313,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            if ( v255 )
            {
              _InterlockedOr((volatile signed __int32 *)v313 + 124, 0x8000000u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)v313 + 124, 0xF7FFFFFF);
            }
            KeRecomputeCpuSetAffinityProcess((__int64)v313);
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
        memset_0(v419, 0, sizeof(v419));
        if ( (unsigned int)v4 >= 0x90 )
        {
          LODWORD(v4) = 144;
        }
        if ( PreviousMode )
        {
          RtlCopyFromUser(v419, v5, (unsigned int)v4);
        }
        else
        {
          RtlCopyVolatileMemory(v419, v5, (unsigned int)v4);
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)Handle,
                   512,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v313,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v49 = PoSetProcessEnergyTrackingState(v313, v419);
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
          v414 = 0LL;
          v415 = 0;
          if ( (_DWORD)v4 != 20 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            RtlCopyFromUser(&v414, v5, 0x14uLL);
          }
          else
          {
            RtlCopyVolatileMemory(&v414, v5, 0x14uLL);
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     32,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v313,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v48 = PspSyscallProviderOptIn((__int64)v313, (__int64)&v414, v285, v286);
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
            v349 = v277;
          }
          else
          {
            RtlCopyVolatileMemory(&v349, v5, 4uLL);
            v277 = v349;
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
                     0x2000,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v313,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v141 = v349 & 1;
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
                     0x2000,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v313,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v49 = ObpReferenceObjectByHandleWithTag(
                  BugCheckParameter1,
                  4096,
                  (__int64)PsProcessType,
                  PreviousMode,
                  'yQsP',
                  v357,
                  0LL,
                  0LL);
          if ( v49 >= 0 )
          {
            v49 = PspCombineSecurityDomains((PEPROCESS)v313, (signed __int32 *)v357[0]);
            ObfDereferenceObjectWithTag(v357[0], 'yQsP');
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
          v326 = 0;
          if ( ProcessInformationClass == (ProcessEnergyTrackingState|ProcessBasePriority) )
          {
            v332[0] = 0;
            if ( PreviousMode )
            {
              v278 = RtlReadUCharFromUser((__int64)v5);
              v332[0] = v278;
            }
            else
            {
              RtlCopyVolatileMemory(v332, v5, 1uLL);
              v278 = v332[0];
            }
            v279 = (v326 & 0xFFFFFFFE | v278 & 1) ^ ((v326 & 0xFE | v278 & 1) ^ (unsigned __int8)v278) & 2;
            v326 = v279;
          }
          else if ( PreviousMode )
          {
            v279 = RtlReadULongFromUser((unsigned int *)v5);
            v326 = v279;
          }
          else
          {
            RtlCopyVolatileMemory(&v326, v5, 4uLL);
            v279 = v326;
          }
          if ( !(v279 >> 7) )
          {
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       0x2000,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v313,
                       0LL,
                       0LL);
            if ( result >= 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)v313 + 383, 0x4FE7FFFFu);
              v280 = (((v326 >> 2) & 1) << 19) | 0x100000;
              if ( (v326 & 8) == 0 )
              {
                v280 = ((v326 >> 2) & 1) << 19;
              }
              v281 = v280 | 0x20000000;
              if ( (v326 & 0x10) == 0 )
              {
                v281 = v280;
              }
              v282 = v281 | 0x10000000;
              if ( (v326 & 0x20) == 0 )
              {
                v282 = v281;
              }
              v283 = v282 | 0x80000000;
              if ( (v326 & 0x40) == 0 )
              {
                v283 = v282;
              }
              _InterlockedOr((volatile signed __int32 *)v313 + 383, v283);
              _InterlockedAnd((volatile signed __int32 *)v313 + 124, 0xFCFFFFFF);
              v284 = ((v326 & 1) << 24) | 0x2000000;
              if ( (v326 & 2) == 0 )
              {
                v284 = (v326 & 1) << 24;
              }
              _InterlockedOr((volatile signed __int32 *)v313 + 124, v284);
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
          v398 = 0LL;
          v399 = 0LL;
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
            RtlCopyFromUser(&v398, v5, 0x20uLL);
            return PspSetupUserFiberShadowStack(v398, *((ULONG_PTR *)&v398 + 1), v399, (_QWORD *)v5 + 3);
          }
        }
        else
        {
          if ( ProcessInformationClass != (ProcessReserved2Information|ProcessHandleTracing) )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          v388 = 0LL;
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
            v388 = (PVOID)RtlReadULong64FromUser((__int64)v5);
            return PspFreeUserFiberShadowStack(v388);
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
        v343 = v268;
      }
      else
      {
        RtlCopyVolatileMemory(&v343, v5, 8uLL);
        LODWORD(v268) = v343;
      }
      if ( (v268 & 0xFFFFFFFE) != 0 || Handle != (HANDLE)-1LL )
      {
        return STATUS_INVALID_PARAMETER;
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      v313 = Process;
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
        v324 = v273;
        if ( (v343 & 1) != 0 )
        {
          v274 = v273 | 1;
        }
        else
        {
          v274 = v273 & 0xFFFFFFFE;
        }
        v324 = v274;
        RtlWriteULongToUser((_DWORD *)(*((_QWORD *)v313 + 92) + 1984LL), v274);
        if ( v271 )
        {
          v275 = RtlReadULongFromUser((unsigned int *)(v271 + 1140));
          v324 = v275;
          if ( (v343 & 1) != 0 )
          {
            v276 = v275 | 1;
          }
          else
          {
            v276 = v275 & 0xFFFFFFFE;
          }
          v324 = v276;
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
            v313 = 0LL;
            v298 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, 'PpsP');
            v299 = v298;
            RunRef[0] = v298;
            if ( v298 )
            {
              if ( PreviousMode )
              {
                RtlCopyFromUser(v298, v5, v4);
              }
              else
              {
                RtlCopyVolatileMemory(v298, v5, v4);
              }
              if ( (unsigned int)(v4 - 8) >> 3 < HIDWORD(v299->Ptr) || (v299->Count & 0xFFFFFFFE) != 0 )
              {
                v28 = STATUS_INVALID_PARAMETER;
              }
              else
              {
                v368 = 0LL;
                v28 = ObReferenceObjectByHandle(Handle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v368, 0LL);
                v313 = v368;
                if ( v28 >= 0 )
                {
                  v28 = PspAssignCpuPartitionsToProcessByHandle(
                          (__int64)v368,
                          PreviousMode,
                          (__int64)&v299[1],
                          HIDWORD(v299->Ptr),
                          v299->Count & 1);
                }
              }
            }
            else
            {
              v28 = STATUS_INSUFFICIENT_RESOURCES;
            }
            if ( v299 )
            {
              ExFreePoolWithTag(v299, 0);
            }
            v29 = v313;
            if ( !v313 )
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
              v327 = RtlReadULongFromUser((unsigned int *)v5);
            }
            else
            {
              RtlCopyVolatileMemory(&v327, v5, 4uLL);
            }
            if ( (_WORD)v327 && (v327 & 0xFFFC) == 0 )
            {
              v294 = Handle;
              result = ObpReferenceObjectByHandleWithTag(
                         (ULONG_PTR)Handle,
                         512,
                         (__int64)PsProcessType,
                         PreviousMode,
                         'yQsP',
                         &v313,
                         0LL,
                         0LL);
              v295 = result;
              if ( result >= 0 )
              {
                v296 = v327;
                if ( (v327 & 1) != 0 && (unsigned int)dword_140E08560 > 5 )
                {
                  if ( (qword_140E08570 & 0x400000000000LL) == 0
                    || (v297 = 1, (qword_140E08578 & 0x400000000000LL) != qword_140E08578) )
                  {
                    v297 = 0;
                  }
                  if ( v297 )
                  {
                    v320 = HIBYTE(v327);
                    v435 = &v320;
                    v436 = 1;
                    v437 = 0;
                    v389 = 0x1000000LL;
                    v438 = &v389;
                    v439 = 8;
                    v440 = 0;
                    tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_140E08560,
                      (unsigned __int8 *)&word_140055876,
                      0LL,
                      0LL,
                      4u,
                      &v434);
                    v296 = v327;
                  }
                }
                if ( (v296 & 2) == 0
                  || (v295 = PspSetProcessPriorityClass(
                               (__int64)v313,
                               BYTE2(v327),
                               (unsigned __int64)v294,
                               PreviousMode),
                      v295 >= 0) )
                {
                  if ( (unsigned int)Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline()
                    || (v327 & 1) == 0 )
                  {
                    PspSetProcessPriorityByClassIgnoreForegroundBoost((__int64)v313);
                  }
                  else
                  {
                    PspSetProcessForegroundBackgroundRequest((__int64)v313, 1, 0);
                  }
                }
                ObfDereferenceObjectWithTag(v313, 'yQsP');
                return v295;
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
            v350 = 0LL;
            v49 = ObpReferenceObjectByHandleWithTag(
                    (ULONG_PTR)v7,
                    512,
                    (__int64)PsProcessType,
                    PreviousMode,
                    'yQsP',
                    &v313,
                    0LL,
                    0LL);
            if ( v49 >= 0 )
            {
              v49 = PspSchedulerSharedDataRegionCreate((_KPROCESS *)v313, (__int64 *)&v350);
              if ( v49 >= 0 )
              {
                if ( PreviousMode )
                {
                  RtlWriteULong64ToUser(v5, (__int64)v350);
                }
                else
                {
                  *(_QWORD *)v5 = v350;
                }
                v350 = 0LL;
                v49 = 0;
              }
            }
            if ( v350 )
            {
              ObCloseHandle(v350, PreviousMode);
            }
            v234 = v313;
            if ( v313 )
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
          if ( v7 == (HANDLE)-1LL )
          {
            KeChangeMemoryAttributes();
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
          v300 = RtlReadULong64FromUser((__int64)v5);
        }
        else
        {
          v300 = *(_QWORD *)v5;
        }
        v403 = v300;
        if ( (~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & v300) != 0 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( PreviousMode == 1 )
        {
          if ( Handle != (HANDLE)-1LL )
          {
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       512,
                       (__int64)PsProcessType,
                       1,
                       'yQsP',
                       &v313,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            ObfDereferenceObjectWithTag(v313, 'yQsP');
            if ( v313 != KeGetCurrentThread()->ApcState.Process )
            {
              return STATUS_INVALID_PARAMETER;
            }
          }
          v301 = KeGetCurrentThread()->ApcState.Process;
          v313 = v301;
          if ( v301[1].ReadyTime )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( (v301[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0 )
          {
            return PspEnableProcessOptionalXStateFeatures(
                     (__int64)v313,
                     v300,
                     (__int64)ProcessInformation,
                     *(struct _KLOCK_ENTRIES **)&ProcessInformationLength);
          }
          return STATUS_NOT_SUPPORTED;
        }
        return STATUS_ACCESS_DENIED;
      }
      v333 = 0;
      *(_OWORD *)Address = 0LL;
      v313 = 0LL;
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
      v302 = 24 * (unsigned int)LOWORD(Address[0]);
      if ( !Address[1] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v303 = (unsigned int)v302;
      ProbeForWrite(Address[1], v302, 8u);
      if ( WORD1(Address[0]) || HIDWORD(Address[0]) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v370 = 0LL;
      result = ObReferenceObjectByHandle(Handle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v370, 0LL);
      v313 = v370;
      if ( result < 0 )
      {
        return result;
      }
      v304 = 0LL;
      if ( v370 == KeGetCurrentThread()->ApcState.Process && (*((_DWORD *)v370 + 469) & 0x40000000) != 0 )
      {
        v28 = STATUS_ACCESS_DENIED;
      }
      else if ( (*((_DWORD *)v370 + 469) & 0x4000) != 0 )
      {
        v305 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v303, 'RAED');
        v304 = (__int64)v305;
        p_Lock = v305;
        if ( v305 )
        {
          RtlCopyFromUser(v305, Address[1], v303);
          v333 = 0;
          v28 = PspProcessDynamicEnforcedAddressRanges(
                  (_EX_RUNDOWN_REF *)v313,
                  (__int64 *)v313 + 242,
                  v304,
                  (unsigned __int16)Address[0],
                  &v333);
          LODWORD(Handle) = v28;
          for ( i = 0; ; ++i )
          {
            v316 = i;
            if ( i >= v333 )
            {
              break;
            }
            RtlWriteULongToUser((_DWORD *)Address[1] + 6 * i + 4, *(_DWORD *)(v304 + 24LL * i + 16));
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
      v334 = 0;
      *(_OWORD *)v352 = 0LL;
      v313 = 0LL;
      if ( (_DWORD)v4 != 16 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( !PreviousMode )
      {
        return STATUS_ACCESS_DENIED;
      }
      RtlCopyFromUser(v352, v5, 0x10uLL);
      if ( !LOWORD(v352[0]) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v307 = 16 * LOWORD(v352[0]);
      if ( !v352[1] )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v308 = v307;
      ProbeForWrite(v352[1], v307, 8u);
      if ( WORD1(v352[0]) || HIDWORD(v352[0]) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v364 = 0LL;
      result = ObReferenceObjectByHandle(Handle, 0x200u, (POBJECT_TYPE)PsProcessType, PreviousMode, &v364, 0LL);
      v313 = v364;
      if ( result < 0 )
      {
        return result;
      }
      v304 = 0LL;
      if ( v364 == KeGetCurrentThread()->ApcState.Process && (*((_DWORD *)v364 + 469) & 0x40000000) != 0 )
      {
        v28 = STATUS_ACCESS_DENIED;
      }
      else if ( (*((_DWORD *)v364 + 469) & 0x4000) != 0 )
      {
        v309 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v308, 'NHED');
        v304 = (__int64)v309;
        p_Lock = v309;
        if ( v309 )
        {
          RtlCopyFromUser(v309, v352[1], v308);
          v334 = 0;
          v28 = PspProcessDynamicEHContinuationTargets((ULONG_PTR)v313, v304, (unsigned __int16)v352[0], &v334);
          LODWORD(Handle) = v28;
          for ( j = 0; ; ++j )
          {
            v316 = j;
            if ( j >= v334 )
            {
              break;
            }
            RtlWriteULong64ToUser((_QWORD *)v352[1] + 2 * j + 1, *(_QWORD *)(16LL * j + v304 + 8));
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
    if ( v313 )
    {
      ObfDereferenceObject(v313);
    }
    if ( !v304 )
    {
      return v28;
    }
    v126 = (void *)v304;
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
    v372 = v237;
    if ( (v237 & 0xFFFFFFFE) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)Handle,
               512,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v313,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    v238 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v313);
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
            v393 = v139;
            if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
            {
              result = ObpReferenceObjectByHandleWithTag(
                         (ULONG_PTR)Handle,
                         512,
                         (__int64)PsProcessType,
                         PreviousMode,
                         'yQsP',
                         &v313,
                         0LL,
                         0LL);
              if ( result >= 0 )
              {
                if ( v139 )
                {
                  _InterlockedOr((volatile signed __int32 *)v313 + 125, 0x2000u);
                }
                else
                {
                  _InterlockedAnd((volatile signed __int32 *)v313 + 125, 0xFFFFDFFF);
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
                       512,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v313,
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
            v353 = v138;
            if ( v28 < 0 )
            {
              goto LABEL_120;
            }
            if ( (v138 & 0xFFFFFFFE) == 0 )
            {
              if ( (v138 & 1) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)v313 + 125, 0xFFFFFFFD);
              }
              else
              {
                _InterlockedOr((volatile signed __int32 *)v313 + 125, 2u);
              }
              goto LABEL_120;
            }
            goto LABEL_100;
          }
          v80 = v79 - 1;
          if ( !v80 )
          {
            v342 = 0LL;
            if ( !(_DWORD)v4 )
            {
              goto LABEL_368;
            }
            if ( (((_DWORD)v4 - 4) & 0xFFFFFFFB) != 0 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v135 = PreviousMode ? RtlReadULongFromUser((unsigned int *)v5) : *(_DWORD *)v5;
            LODWORD(v342) = v135;
            if ( (_DWORD)v4 == 8 )
            {
              v136 = PreviousMode ? RtlReadULongFromUser((unsigned int *)v5 + 1) : *((_DWORD *)v5 + 1);
              HIDWORD(v342) = v136;
              v135 = v342;
            }
            else
            {
              HIDWORD(v342) = 0;
            }
            if ( !v135 || (v135 & 0xFFFFFFF0) == 0 )
            {
LABEL_368:
              result = ObpReferenceObjectByHandleWithTag(
                         (ULONG_PTR)Handle,
                         512,
                         (__int64)PsProcessType,
                         PreviousMode,
                         'yQsP',
                         &v313,
                         0LL,
                         0LL);
              if ( result < 0 )
              {
                return result;
              }
              if ( (_DWORD)v4 )
              {
                v137 = &v342;
              }
              else
              {
                v137 = 0LL;
              }
              v48 = PsSetProcessHandleTracingInformation((_EX_RUNDOWN_REF *)v313, (__int64)v137);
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
              v392 = v128;
              v312 = 0;
            }
            else
            {
              if ( PreviousMode )
              {
                v129 = RtlReadULong64FromUser((__int64)v5);
                v128 = v129;
                v346 = v129;
              }
              else
              {
                RtlCopyVolatileMemory(&v346, v5, 8uLL);
                v128 = v346;
              }
              v312 = BYTE4(v346);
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
                       512,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v313,
                       0LL,
                       0LL);
            v28 = result;
            if ( result < 0 )
            {
              return result;
            }
            if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61) )
            {
              goto LABEL_119;
            }
            v88 = (__int64)v317;
            PspLockProcessExclusive((__int64)v313, (__int64)v317);
            v130 = (volatile signed __int32 *)v313;
            v131 = *((_DWORD *)v313 + 125);
            v132 = v128 << 27;
            do
            {
              v133 = v131;
              v131 = _InterlockedCompareExchange(v130 + 125, v132 | v131 & 0xC7FFFFFF, v131);
            }
            while ( v131 != v133 );
            v93 = v313;
            for ( k = (KSPIN_LOCK *)*((_QWORD *)v313 + 110); k != (KSPIN_LOCK *)((char *)v313 + 880); v93 = v313 )
            {
              if ( v312 == 1 && ((*((_DWORD *)k + 10) >> 9) & 7) < (int)v128 )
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
              v391 = v127;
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
              v338 = RtlReadULongFromUser((unsigned int *)v5);
            }
            else
            {
              RtlCopyVolatileMemory(&v338, v5, 4uLL);
            }
            DefaultPagePriority = MmGetDefaultPagePriority(v85, v84, v86);
            if ( v338 > DefaultPagePriority || v338 < (unsigned int)MmGetMinWsPagePriority() )
            {
              return STATUS_INVALID_PARAMETER;
            }
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       512,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v313,
                       0LL,
                       0LL);
            v28 = result;
            if ( result < 0 )
            {
              return result;
            }
            if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61) )
            {
              goto LABEL_119;
            }
            v88 = (__int64)v317;
            PspLockProcessExclusive((__int64)v313, (__int64)v317);
            v89 = v338 << 12;
            v90 = (volatile signed __int32 *)v313;
            v91 = *((_DWORD *)v313 + 124);
            do
            {
              v92 = v91;
              v91 = _InterlockedCompareExchange(v90 + 124, v89 | v91 & 0xFFFF8FFF, v91);
            }
            while ( v91 != v92 );
            v93 = v313;
            v94 = (char *)v313 + 880;
            v95 = (char *)*((_QWORD *)v313 + 110);
            while ( v95 != v94 )
            {
              PsSetPagePriorityThread((__int64)(v95 - 1400), v338);
              v95 = *(char **)v95;
              v93 = v313;
              v94 = (char *)v313 + 880;
            }
LABEL_354:
            PspUnlockProcessExclusive((__int64)v93, v88);
            goto LABEL_118;
          }
          memset(P, 0, sizeof(P));
          v418 = 0LL;
          v345 = 0LL;
          v344 = 0LL;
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
              v317 = (struct _KTHREAD *)P;
            }
            else
            {
              v98 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, 'slTP');
              v317 = (struct _KTHREAD *)v98;
              if ( !v98 )
              {
                return STATUS_INSUFFICIENT_RESOURCES;
              }
              v97 = (size_t)p_Lock;
            }
            v340 = v98;
            v339 = v98;
            RtlCopyFromUser(v98, v5, v97);
            if ( v98[1] < 2u && (*v98 & 0xFFFFFFFE) == 0 && (v99 = (unsigned int)v98[2], (_DWORD)v99) && v96 == v99 )
            {
              v100 = 0;
              v316 = 0;
              do
              {
                if ( v98[6 * v100 + 4] )
                {
                  goto LABEL_318;
                }
                v316 = ++v100;
              }
              while ( v100 < (unsigned int)v99 );
              v101 = KeGetCurrentThread()->ApcState.Process;
              v313 = v101;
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
                v322 = 1;
                v104 = 3LL;
              }
              else
              {
                v322 = 0;
                v11 = 8LL;
                v104 = 7LL;
              }
              v379 = v98 + 1;
              v378 = v98 + 2;
              v382 = v104;
              v383 = v104;
              v381 = v104;
              v380 = v11;
              p_Lock = v5;
              v316 = 0;
              v28 = 0;
              LODWORD(Handle) = 0;
              v105 = 0LL;
              for ( m = v101; ; m = v313 )
              {
                NextProcessThread = PsGetNextProcessThread((__int64)m, v105);
                v107 = NextProcessThread;
                if ( !NextProcessThread )
                {
                  break;
                }
                v108 = v316;
                if ( v316 >= *v378 )
                {
                  break;
                }
                if ( (*((_DWORD *)NextProcessThread + 29) & 0x400) == 0 )
                {
                  RunRef[0] = (PEX_RUNDOWN_REF)((char *)NextProcessThread + 1416);
                  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)NextProcessThread + 177) )
                  {
                    v109 = v107[30];
                    v336 = v109;
                    if ( v322 )
                    {
                      v110 = v109 + 8236;
                      v344 = v109 + 8236;
                      v111 = (unsigned int)RtlReadULongFromUser((unsigned int *)(v109 + 8236));
                    }
                    else
                    {
                      v110 = v109 + 88;
                      v344 = v109 + 88;
                      v111 = RtlReadULong64FromUser(v109 + 88);
                    }
                    v345 = v111;
                    if ( v111 )
                    {
                      if ( *v379 == 1 )
                      {
                        if ( v111 == v110 )
                        {
                          v111 = 0LL;
                          v345 = 0LL;
                          v112 = v108;
                        }
                        else
                        {
                          v112 = v316;
                          v113 = *(_QWORD *)&v98[6 * v316 + 6];
                          v114 = v380 * (unsigned int)v98[3];
                          if ( v114 )
                          {
                            if ( (v113 & v381) != 0 )
                            {
                              ExRaiseDatatypeMisalignment();
                            }
                            v115 = v382;
                          }
                          else
                          {
                            v115 = v383;
                          }
                          if ( v114 && (v115 & v111) != 0 )
                          {
                            ExRaiseDatatypeMisalignment();
                          }
                          RtlCopyToUserFromUser((volatile void *)v113, (volatile void *)v111, v114);
                          _InterlockedOr(v311, 0);
                        }
                        v116 = (unsigned int *)p_Lock + 6 * v112;
                        v359 = (char *)v116;
                        v117 = v116 + 4;
                        v358 = v116 + 4;
                        v118 = RtlReadULongFromUser(v116 + 4);
                        RtlWriteULongToUser(v116 + 4, v118 | 1);
                        if ( v322 )
                        {
                          RtlWriteULongToUser((_DWORD *)(v336 + 8236), v340[6 * v316 + 6]);
                        }
                        else
                        {
                          RtlWriteULong64ToUser((_QWORD *)(v336 + 88), *(_QWORD *)&v340[6 * v316 + 6]);
                        }
                        RtlWriteULong64ToUser((_QWORD *)v116 + 4, *((_QWORD *)NextProcessThread + 162));
                        RtlWriteULong64ToUser((_QWORD *)v116 + 3, v111);
                        v119 = RtlReadULongFromUser(v117);
                        RtlWriteULongToUser(v117, v119 ^ 3);
                        ++v316;
                      }
                      else
                      {
                        v358 = (unsigned int *)p_Lock + 6 * v316;
                        v120 = v358 + 4;
                        v359 = (char *)(v358 + 4);
                        v121 = RtlReadULongFromUser(v358 + 4);
                        RtlWriteULongToUser(v120, v121 | 1);
                        v122 = (unsigned int)v339[3];
                        v336 = 3 * v108;
                        if ( v322 )
                        {
                          v123 = (unsigned int)RtlReadULongFromUser((unsigned int *)(v111 + 4 * v122));
                          v344 = v123;
                          RtlWriteULongToUser((_DWORD *)(v111 + 4LL * (unsigned int)v339[3]), v340[2 * v336 + 6]);
                        }
                        else
                        {
                          v123 = RtlReadULong64FromUser(v111 + 8 * v122);
                          v344 = v123;
                          RtlWriteULong64ToUser(
                            (_QWORD *)(v111 + 8LL * (unsigned int)v339[3]),
                            *(_QWORD *)&v339[2 * v336 + 6]);
                        }
                        RtlWriteULong64ToUser((_QWORD *)v358 + 3, v123);
                        v124 = RtlReadULongFromUser(v120);
                        RtlWriteULongToUser(v120, v124 ^ 3);
                        ++v316;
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
          v325[0] = RtlReadUCharFromUser((__int64)v5);
        }
        else
        {
          RtlCopyVolatileMemory(v325, v5, 1uLL);
        }
        result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)Handle,
                   0x2000,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v313,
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
            v319 = v325[0];
            v428 = &v319;
            v429 = 1;
            v430 = 0;
            v387 = 0x1000000LL;
            v431 = &v387;
            v432 = 8;
            v433 = 0;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E08560,
              (unsigned __int8 *)byte_140055813,
              0LL,
              0LL,
              4u,
              &v427);
          }
        }
        if ( (unsigned int)Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_938;
        }
        v141 = v325[0] != 0;
        v142 = 0;
LABEL_405:
        PspSetProcessForegroundBackgroundRequest((__int64)v313, v141, v142);
        goto LABEL_938;
      }
      memset(v416, 0, sizeof(v416));
      v408 = 0LL;
      if ( (((_DWORD)v4 - 8) & 0xFFFFFFF7) != 0 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( (_DWORD)v4 == 8 )
      {
        *(_QWORD *)&v408 = 0LL;
        if ( PreviousMode )
        {
          v143 = RtlReadULong64FromUser((__int64)v5);
        }
        else
        {
          v143 = *(_QWORD *)v5;
        }
        *((_QWORD *)&v408 + 1) = v143;
      }
      else
      {
        if ( PreviousMode )
        {
          RtlCopyFromUser(&v408, v5, 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v408, v5, 0x10uLL);
        }
        v143 = *((_QWORD *)&v408 + 1);
      }
      if ( DWORD1(v408) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( (_DWORD)v408 )
      {
        return STATUS_UNKNOWN_REVISION;
      }
      if ( v143 != v143 << 16 >> 16 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)Handle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &v313,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v144 = KeGetCurrentThread()->ApcState.Process;
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) && v313 != v144 )
      {
        goto LABEL_133;
      }
      if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61) )
      {
LABEL_424:
        v8 = STATUS_PROCESS_IS_TERMINATING;
        goto LABEL_135;
      }
      if ( !*((_QWORD *)v313 + 98) )
      {
        goto LABEL_431;
      }
      v145 = *((_WORD *)v313 + 886);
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
            KiStackAttachProcess((_KPROCESS *)v313, 0, (__int64)v416);
            if ( *((_QWORD *)&v408 + 1) < (unsigned __int64)MmGetMaximumUserAddress() )
            {
              v150 = 0;
              if ( *((_QWORD *)&v408 + 1)
                && !(unsigned int)MmValidateUserCallTarget(*((unsigned __int64 *)&v408 + 1), 1) )
              {
                v150 = -1073741811;
              }
              if ( v150 >= 0 )
              {
                v157 = 0LL;
                v158 = (__int64 *)*((_QWORD *)v313 + 98);
                if ( v158 )
                {
                  v157 = *v158;
                }
                v159 = (_DWORD *)(v157 + 1176);
                if ( PreviousMode )
                {
                  RtlWriteULongToUser(v159, SDWORD2(v408));
                }
                else
                {
                  *v159 = DWORD2(v408);
                }
              }
            }
            else
            {
              v150 = -1073741811;
            }
            KiUnstackDetachProcess((__int64)v416, 0);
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
          KiStackAttachProcess((_KPROCESS *)v313, 0, (__int64)v416);
          if ( *((_QWORD *)&v408 + 1) && !(unsigned int)MmValidateUserCallTarget(*((unsigned __int64 *)&v408 + 1), 0) )
          {
            v150 = -1073741811;
          }
          KiUnstackDetachProcess((__int64)v416, 0);
          if ( v150 >= 0 )
          {
            v151 = (__int64)v317;
            PspLockProcessExclusive((__int64)v313, (__int64)v317);
            *((_QWORD *)v313 + 45) = *((_QWORD *)&v408 + 1);
            v152 = v313;
            v153 = (volatile signed __int32 *)((char *)v313 + 880);
            v154 = (volatile signed __int32 *)*((_QWORD *)v313 + 110);
            while ( v154 != v153 )
            {
              if ( *((_QWORD *)&v408 + 1) )
              {
                _interlockedbittestandset(v154 - 350, 0x19u);
              }
              else
              {
                _interlockedbittestandreset(v154 - 350, 0x19u);
              }
              v154 = *(volatile signed __int32 **)v154;
              v152 = v313;
              v153 = (volatile signed __int32 *)((char *)v313 + 880);
            }
            PspUnlockProcessExclusive((__int64)v152, v151);
          }
          goto LABEL_467;
        }
      }
      v150 = -1073741637;
LABEL_467:
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61);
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
                   512,
                   (__int64)PsProcessType,
                   PreviousMode,
                   'yQsP',
                   &v313,
                   0LL,
                   0LL);
        if ( result < 0 )
        {
          return result;
        }
        v49 = PsChargeProcessNonPagedPoolQuota((__int64)v313, 0x6028uLL);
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
          PsReturnProcessNonPagedPoolQuota((ULONG_PTR)v313, 0x6028uLL);
          goto LABEL_858;
        }
        PsWatchEnabled = 1;
        *v232 = 0;
        *((_QWORD *)v232 + 1) = 0LL;
        KeInitializeGate((__int64)(v232 + 4), 0);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v313 + 88, (signed __int64)v233, 0LL) )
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
        v348 = 0;
        if ( v7 == (HANDLE)-1LL )
        {
          if ( (_DWORD)v4 != 4 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            v231 = RtlReadULongFromUser((unsigned int *)v5);
            v348 = v231;
          }
          else
          {
            RtlCopyVolatileMemory(&v348, v5, 4uLL);
            v231 = v348;
          }
          if ( !(v231 >> 2) )
          {
            return PspSetProcessAffinityUpdateMode((__int64)v317, (__int64)&v348);
          }
        }
        return STATUS_INVALID_PARAMETER;
      }
      v163 = v162 - 1;
      if ( !v163 )
      {
        v347 = 0;
        if ( (_DWORD)v4 != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( PreviousMode )
        {
          v230 = RtlReadULongFromUser((unsigned int *)v5);
          v347 = v230;
        }
        else
        {
          RtlCopyVolatileMemory(&v347, v5, 4uLL);
          v230 = v347;
        }
        if ( !(v230 >> 1) )
        {
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     512,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v313,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            if ( (v347 & 1) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v313 + 125, 0x200000u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)v313 + 125, 0xFFDFFFFF);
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
          v394 = v228;
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     512,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v313,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v229 = (void *)PsReferencePrimaryTokenWithTag((__int64)v313, 0x746C6644u);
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
          v406 = v227;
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
        v371 = 0LL;
        if ( v7 != (HANDLE)-1LL )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( (_DWORD)v4 == 16 )
        {
          if ( PreviousMode )
          {
            RtlCopyFromUser(&v371, v5, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(&v371, v5, 0x10uLL);
          }
          if ( BYTE8(v371) )
          {
            return RtlRemoveDynamicUserFunctionTable(v371);
          }
          else
          {
            return RtlInsertDynamicUserFunctionTable(v371);
          }
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      v314 = 0LL;
      if ( (_DWORD)v4 != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode )
      {
        v314 = RtlReadULong64FromUser((__int64)v5);
      }
      else
      {
        RtlCopyVolatileMemory(&v314, v5, 8uLL);
      }
      v167 = Handle;
      if ( Handle != (HANDLE)-1LL && (_DWORD)v314 != 2 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v312 = 0;
      v168 = KeGetCurrentThread()->ApcState.Process;
      v313 = v168;
      v169 = (unsigned int)v314;
      if ( (int)v314 <= 8 )
      {
        if ( (_DWORD)v314 != 8 )
        {
          if ( (_DWORD)v314 != 1 )
          {
            if ( (_DWORD)v314 != 2 )
            {
              if ( (_DWORD)v314 == 3 )
              {
                if ( HIDWORD(v314) >> 2
                  || ((HIDWORD(v314) >> 1) & 1) == 0 && (v314 & 0x100000000LL) != 0
                  || ((HIDWORD(v314) >> 1) & 1) != 0 && (v314 & 0x100000000LL) == 0 )
                {
                  goto LABEL_599;
                }
                v175 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v313);
                if ( v175 )
                {
                  v28 = !ExEnableHandleExceptions(v175, v314 & 0x100000000LL, v176, v177) ? 0xC0000022 : 0;
                  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61);
                }
                else
                {
                  v28 = STATUS_PROCESS_IS_TERMINATING;
                }
                goto LABEL_819;
              }
              if ( (_DWORD)v314 != 4 )
              {
                if ( (_DWORD)v314 != 6 )
                {
                  if ( (_DWORD)v314 == 7 && (v314 & 0x800000000LL) == 0 && (v314 & 0x1000000000LL) == 0 )
                  {
                    if ( !(HIDWORD(v314) >> 5) )
                    {
                      if ( ((__int64)v168[4].ThreadListHead.Flink & 1) != 0 && (v314 & 0x400000000LL) != 0 )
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
                if ( HIDWORD(v314) >> 1 )
                {
                  goto LABEL_599;
                }
                p_ThreadListHead = (volatile signed __int32 *)&v168[4].ThreadListHead;
                if ( (v314 & 0x100000000LL) == 0 && (*p_ThreadListHead & 0x80u) != 0 )
                {
                  goto LABEL_606;
                }
                v28 = 0;
                if ( (v314 & 0x100000000LL) != 0 )
                {
                  _InterlockedOr(p_ThreadListHead, 0x80u);
                }
LABEL_819:
                if ( v312 != 1 )
                {
                  return v28;
                }
                goto LABEL_120;
              }
              v171 = HIDWORD(v314);
              if ( HIDWORD(v314) >> 4 )
              {
                goto LABEL_599;
              }
              if ( (v314 & 0x100000000LL) != 0 && (v314 & 0x200000000LL) != 0 )
              {
                v171 = HIDWORD(v314) & 0xFFFFFFFD;
                HIDWORD(v314) &= ~2u;
              }
              if ( (v171 & 4) != 0 && (v171 & 8) != 0 )
              {
                v171 &= ~8u;
                HIDWORD(v314) = v171;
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
              if ( ((v171 & 1) != 0 || v174) && (*((_DWORD *)&v317->0 + 1) & 0x80u) != 0 )
              {
                v28 = STATUS_TOO_LATE;
                goto LABEL_819;
              }
              v28 = 0;
              if ( (v171 & 1) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)v313 + 468, 0x3000u);
              }
              else
              {
                if ( !v174 )
                {
                  goto LABEL_533;
                }
                _InterlockedOr((volatile signed __int32 *)v313 + 468, 0x2000u);
              }
              LOBYTE(v171) = BYTE4(v314);
LABEL_533:
              if ( (v171 & 4) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)v313 + 502, 6u);
              }
              else if ( (v171 & 8) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)v313 + 502, 4u);
              }
              goto LABEL_819;
            }
            v178 = BYTE4(v314);
            if ( HIDWORD(v314) >> 4 )
            {
              goto LABEL_599;
            }
            if ( (v314 & 0x100000000LL) == 0 )
            {
              goto LABEL_551;
            }
            if ( (v314 & 0x800000000LL) != 0 )
            {
              v178 = BYTE4(v314) & 0xF7;
              HIDWORD(v314) &= ~8u;
            }
            if ( (v178 & 1) == 0 )
            {
LABEL_551:
              if ( (v178 & 2) != 0 || (v178 & 4) != 0 )
              {
                goto LABEL_599;
              }
            }
            if ( !PsIsSystemWideMitigationOptionSet() )
            {
              if ( v167 == (HANDLE)-1LL )
              {
                v179 = v312;
              }
              else
              {
                v28 = ObpReferenceObjectByHandleWithTag(
                        (ULONG_PTR)v167,
                        512,
                        (__int64)PsProcessType,
                        PreviousMode,
                        'yQsP',
                        &v313,
                        0LL,
                        0LL);
                if ( v28 < 0 )
                {
                  goto LABEL_819;
                }
                v179 = 1;
                v312 = 1;
              }
              if ( !v179 || v313 == KeGetCurrentThread()->ApcState.Process )
              {
                if ( (v314 & 0x100000000LL) == 0 && (*((_DWORD *)v313 + 468) & 0x100) != 0 )
                {
                  goto LABEL_606;
                }
                if ( !(BYTE4(v314) & 1 | (HIDWORD(v314) >> 3) & 1) && (*((_DWORD *)v313 + 468) & 0x800) != 0 )
                {
                  goto LABEL_606;
                }
                if ( ((HIDWORD(v314) >> 1) & 1) != 0 && (*((_DWORD *)v313 + 468) & 0x300) == 0x100 )
                {
                  goto LABEL_606;
                }
                v189 = (HIDWORD(v314) >> 2) & 1;
                if ( v189 )
                {
                  if ( (*((_DWORD *)v313 + 468) & 0x500) == 0x100 )
                  {
                    goto LABEL_606;
                  }
                }
                if ( (v314 & 0x100000000LL) != 0 )
                {
                  v190 = 2304;
                }
                else
                {
                  v190 = 0;
                  if ( ((HIDWORD(v314) >> 3) & 1) != 0 )
                  {
                    v190 = 2048;
                  }
                }
                v183 = ((v314 & 0x200000000LL) == 0) << 9;
                v186 = v190 | 0x200;
                if ( ((HIDWORD(v314) >> 1) & 1) == 0 )
                {
                  v186 = v190;
                }
                if ( v189 )
                {
                  v186 |= 0x400u;
                }
                v185 = (volatile signed __int32 *)((char *)v313 + 1872);
                v187 = v183 | 0x400;
                v188 = v189 == 0;
              }
              else
              {
                v180 = 0;
                if ( (*((_DWORD *)v313 + 468) & 0x100) != 0 )
                {
                  memset(&SubjectContext, 0, sizeof(SubjectContext));
                  SeCaptureSubjectContextEx(0LL, (PEPROCESS)v313, &SubjectContext);
                  IsSandboxedToken = RtlIsSandboxedToken(&SubjectContext, 1);
                  SeReleaseSubjectContext(&SubjectContext);
                  if ( (RtlIsSandboxedToken(0LL, PreviousMode)
                     || !IsSandboxedToken
                     || (*((_DWORD *)v313 + 468) & 0x400) == 0)
                    && !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
                  {
                    goto LABEL_606;
                  }
                  v180 = 1;
                }
                if ( !v180
                  && (v314 & 0x800000000LL) == 0
                  && (v314 & 0x100000000LL) == 0
                  && (*((_DWORD *)v313 + 468) & 0x800) != 0 )
                {
LABEL_606:
                  v28 = STATUS_ACCESS_DENIED;
                  goto LABEL_819;
                }
                v182 = BYTE4(v314) & 1;
                v183 = v182 == 0 ? 0x900 : 0;
                v184 = v182 != 0 ? 0x900 : 0;
                if ( (v314 & 0x800000000LL) != 0 )
                {
                  v184 = (v182 << 8) | 0x800;
                }
                if ( (v314 & 0x200000000LL) != 0 )
                {
                  v184 |= 0x200u;
                }
                else
                {
                  v183 = v182 != 0 ? 512 : 2816;
                }
                v185 = (volatile signed __int32 *)((char *)v313 + 1872);
                v186 = v184 | 0x400;
                if ( ((HIDWORD(v314) >> 2) & 1) == 0 )
                {
                  v186 = v184;
                }
                v187 = v183 | 0x400;
                v188 = ((HIDWORD(v314) >> 2) & 1) == 0;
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
          v192 = BYTE4(v314);
          if ( HIDWORD(v314) >> 4 )
          {
            goto LABEL_599;
          }
          v193 = (HIDWORD(v314) >> 1) & 1;
          if ( !v193 && ((__int64)v168[4].ThreadListHead.Flink & 0x10) != 0
            || (v314 & 0x100000000LL) == 0 && ((__int64)v168[4].ThreadListHead.Flink & 0x40) == 0
            || ((HIDWORD(v314) >> 3) & 1) == 0 && ((__int64)v168[4].ThreadListHead.Flink & 8) != 0 )
          {
            goto LABEL_606;
          }
          if ( ((HIDWORD(v314) >> 3) & 1) != 0 )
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
              _InterlockedAnd((volatile signed __int32 *)v313 + 468, 0xFFFFFFBF);
              v192 = BYTE4(v314);
            }
            if ( (v192 & 8) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v313 + 468, 8u);
            }
            goto LABEL_616;
          }
          _InterlockedOr((volatile signed __int32 *)&v168[4].ThreadListHead, 0x10u);
          v192 = BYTE4(v314);
          goto LABEL_612;
        }
        if ( HIDWORD(v314) >> 5 )
        {
          goto LABEL_599;
        }
        if ( (v314 & 0x100000000LL) != 0 && ((v314 & 0x800000000LL) != 0 || (v314 & 0x1000000000LL) != 0) )
        {
          HIDWORD(v314) &= 0xFFFFFFE7;
        }
        if ( (v314 & 0x200000000LL) != 0 && (v314 & 0x1000000000LL) != 0 )
        {
          HIDWORD(v314) &= ~0x10u;
        }
        if ( (v314 & 0x800000000LL) != 0 && (v314 & 0x1000000000LL) != 0
          || (BYTE4(v314) & 1) + ((HIDWORD(v314) >> 1) & 1) > 1 )
        {
          goto LABEL_599;
        }
        if ( (v314 & 0x100000000LL) == 0 )
        {
          if ( *((_BYTE *)v313 + 1528) == 8
            || !qword_140F09B20
            || (LOBYTE(v169) = 8, !(unsigned int)guard_dispatch_icall_no_overrides(v169)) )
          {
            if ( *((_BYTE *)v313 + 1529) == 8 )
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
        v194 = HIDWORD(v314);
        if ( (v314 & 0x100000000LL) == 0 )
        {
          v194 = HIDWORD(v314) >> 1;
          if ( (v314 & 0x200000000LL) == 0 )
          {
            if ( qword_140F09B20 )
            {
              LOBYTE(v194) = 6;
              v195 = v313;
              LOBYTE(v195) = *((_BYTE *)v313 + 1528);
              if ( (unsigned int)guard_dispatch_icall_no_overrides((__int64)v195, v194) )
              {
                if ( qword_140F09B20 )
                {
                  LOBYTE(v194) = 6;
                  v196 = v313;
                  LOBYTE(v196) = *((_BYTE *)v313 + 1529);
                  if ( (unsigned int)guard_dispatch_icall_no_overrides((__int64)v196, v194) )
                  {
                    goto LABEL_606;
                  }
                }
              }
            }
          }
        }
        if ( (*((_DWORD *)v313 + 468) & 0x3000000) != 0 )
        {
          v194 = HIDWORD(v314);
          if ( (v314 & 0x1000000000LL) == 0
            && (v314 & 0x200000000LL) == 0
            && (v314 & 0x800000000LL) == 0
            && (v314 & 0x100000000LL) == 0 )
          {
            goto LABEL_606;
          }
        }
        if ( (v314 & 0x100000000LL) != 0 )
        {
          if ( qword_140F09B20 )
          {
            v197 = v313;
            LOBYTE(v197) = *((_BYTE *)v313 + 1528);
            LOBYTE(v169) = 8;
            if ( (unsigned int)guard_dispatch_icall_no_overrides(v169, v197) )
            {
              *((_BYTE *)v313 + 1528) = 8;
            }
          }
          if ( qword_140F09B20 )
          {
            v198 = v313;
            LOBYTE(v198) = *((_BYTE *)v313 + 1529);
            LOBYTE(v169) = 8;
            if ( (unsigned int)guard_dispatch_icall_no_overrides(v169, v198) )
            {
              *((_BYTE *)v313 + 1529) = 8;
            }
          }
        }
        else if ( (v314 & 0x200000000LL) != 0 )
        {
          if ( !qword_140F09B20 )
          {
            goto LABEL_606;
          }
          LOBYTE(v194) = 6;
          v199 = v313;
          LOBYTE(v199) = *((_BYTE *)v313 + 1528);
          if ( !(unsigned int)guard_dispatch_icall_no_overrides((__int64)v199, v194) )
          {
            goto LABEL_606;
          }
          if ( qword_140F09B20 )
          {
            v201 = v313;
            LOBYTE(v201) = *((_BYTE *)v313 + 1529);
            LOBYTE(v200) = 6;
            if ( (unsigned int)guard_dispatch_icall_no_overrides(v200, v201) )
            {
              *((_BYTE *)v313 + 1529) = 6;
            }
          }
        }
        v28 = 0;
        v202 = 0;
        if ( HIDWORD(v314) )
        {
          v202 = 0x800000;
        }
        v203 = ((v314 & 0x800000000LL) == 0) << 24;
        v204 = v202 | 0x1000000;
        if ( ((HIDWORD(v314) >> 3) & 1) == 0 )
        {
          v204 = v202;
        }
        if ( ((HIDWORD(v314) >> 4) & 1) != 0 )
        {
          v204 |= 0x2000000u;
        }
        else
        {
          v203 |= 0x2000000u;
        }
        v205 = (volatile signed __int32 *)((char *)v313 + 1872);
        v206 = v204;
LABEL_818:
        RtlInterlockedSetClearBits(v205, v206, v203);
        goto LABEL_819;
      }
      switch ( (_DWORD)v314 )
      {
        case 9:
          if ( HIDWORD(v314) >> 2 )
          {
            goto LABEL_599;
          }
          v226 = &v168[4].ThreadListHead;
          if ( (v314 & 0x100000000LL) == 0 && ((__int64)v226->Flink & 0x10000) != 0
            || (v314 & 0x100000000LL) == 0 && (v314 & 0x200000000LL) == 0 && ((__int64)v226->Flink & 0x20000) != 0 )
          {
            goto LABEL_606;
          }
          v28 = 0;
          if ( (v314 & 0x100000000LL) != 0 )
          {
            v206 = 0x10000;
            v203 = 0x20000;
          }
          else
          {
            if ( (v314 & 0x200000000LL) == 0 )
            {
              goto LABEL_819;
            }
            v206 = 0x20000;
            v203 = 0x10000;
          }
          v205 = (volatile signed __int32 *)v226;
          goto LABEL_818;
        case 0xA:
          v218 = HIDWORD(v314);
          if ( HIDWORD(v314) >> 5 )
          {
            goto LABEL_599;
          }
          if ( (v314 & 0x100000000LL) != 0 && (v314 & 0x800000000LL) != 0 )
          {
            v218 = HIDWORD(v314) & 0xFFFFFFF7;
            HIDWORD(v314) &= ~8u;
          }
          if ( (v218 & 2) != 0 && (v218 & 0x10) != 0 )
          {
            v218 &= ~0x10u;
            HIDWORD(v314) = v218;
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
          v191 = (volatile signed __int32 *)((char *)v313 + 1872);
          v183 = v225;
LABEL_597:
          RtlInterlockedSetClearBits(v191, v186, v183);
          goto LABEL_616;
        case 0xD:
          if ( !(HIDWORD(v314) >> 3) && ((v314 & 0x100000000LL) != 0 || (v314 & 0x400000000LL) == 0) )
          {
            if ( (v314 & 0x100000000LL) != 0 && (v314 & 0x200000000LL) != 0 )
            {
              HIDWORD(v314) &= ~2u;
            }
            NoChildProcessRestrictedPolicy = PspGetNoChildProcessRestrictedPolicy((__int64)v313);
            if ( ((v314 & 0x100000000LL) != 0 || (unsigned int)(NoChildProcessRestrictedPolicy - 1) > 1)
              && (((HIDWORD(v314) >> 2) & 1) == 0 || NoChildProcessRestrictedPolicy != 1) )
            {
              v215 = (HIDWORD(v314) >> 1) & 1;
              if ( BYTE4(v314) & 1 | v215 || NoChildProcessRestrictedPolicy != 3 )
              {
                if ( (v314 & 0x100000000LL) != 0 )
                {
                  v216 = v313;
                  if ( ((HIDWORD(v314) >> 2) & 1) != 0 )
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
                  v216 = v313;
                }
                PspSetNoChildProcessRestrictedPolicy((__int64)v216, v217);
                goto LABEL_616;
              }
            }
            goto LABEL_606;
          }
          goto LABEL_599;
        case 0xE:
          v211 = BYTE4(v314);
          if ( HIDWORD(v314) >> 5 )
          {
            goto LABEL_599;
          }
          if ( (v314 & 0x100000000LL) == 0 && ((__int64)v168[4].ThreadListHead.Flink & 0x40000000) != 0
            || (v314 & 0x200000000LL) == 0 && SLODWORD(v168[4].ThreadListHead.Flink) < 0
            || (v314 & 0x800000000LL) == 0 && (HIDWORD(v168[4].ThreadListHead.Flink) & 0x2000) != 0
            || (v314 & 0x400000000LL) == 0 && (HIDWORD(v168[4].ThreadListHead.Flink) & 0x1000) != 0
            || ((HIDWORD(v314) >> 4) & 1) == 0 && ((__int64)v168[4].IdealProcessorAssignmentBlock & 1) != 0 )
          {
            goto LABEL_606;
          }
          if ( ((HIDWORD(v314) >> 4) & 1) != 0 )
          {
            if ( !KeIsCoreIsolationMitigationPolicyEnforceable() )
            {
              goto LABEL_673;
            }
            v211 = BYTE4(v314);
          }
          if ( (v211 & 1) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v313 + 468, 0x40000000u);
            v211 = BYTE4(v314);
          }
          if ( (v211 & 2) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v313 + 468, 0x80000000);
            _InterlockedOr((volatile signed __int32 *)v313 + 383, 0x200000u);
            v212 = _InterlockedIncrement64(&PsNextSecurityDomain);
            v213 = v313;
            *((_QWORD *)v313 + 236) = v212;
            v213[237] = v212;
            KeSynchronizeSecurityDomain((_KPROCESS *)v313);
            PspSynchronizeThreadIsolationDomains((__int64)v313);
            v211 = BYTE4(v314);
          }
          if ( (v211 & 4) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v313 + 469, 0x1000u);
            v211 = BYTE4(v314);
          }
          if ( (v211 & 8) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v313 + 469, 0x2000u);
            v211 = BYTE4(v314);
          }
          if ( (v211 & 0x10) != 0 )
          {
            PspApplyCoreIsolationPolicy((__int64)v313);
          }
          goto LABEL_616;
      }
      if ( (_DWORD)v314 != 15 )
      {
        if ( (_DWORD)v314 == 16 )
        {
          if ( !(HIDWORD(v314) >> 2) )
          {
            if ( (v314 & 0x100000000LL) != 0 && (v314 & 0x200000000LL) != 0 )
            {
              HIDWORD(v314) &= ~2u;
            }
            RedirectionTrustPolicy = PspGetRedirectionTrustPolicy((__int64)v313);
            if ( (v314 & 0x100000000LL) != 0 || RedirectionTrustPolicy != 1 )
            {
              v208 = (HIDWORD(v314) >> 1) & 1;
              if ( BYTE4(v314) & 1 | v208 || RedirectionTrustPolicy != 2 )
              {
                if ( (v314 & 0x100000000LL) != 0 )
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
                PspSetRedirectionTrustPolicy((__int64)v313, v209);
                goto LABEL_616;
              }
            }
            goto LABEL_606;
          }
          goto LABEL_599;
        }
        goto LABEL_673;
      }
      v210 = HIDWORD(v314);
      if ( HIDWORD(v314) >> 10 )
      {
        goto LABEL_599;
      }
      if ( (v314 & 0x1000000000LL) != 0 )
      {
        v210 = HIDWORD(v314) | 1;
        HIDWORD(v314) |= 1u;
      }
      if ( (v210 & 0x200) != 0 )
      {
        v210 |= 4u;
        HIDWORD(v314) = v210;
      }
      if ( (v210 & 0x40) != 0 )
      {
        v210 |= 0x20u;
        HIDWORD(v314) = v210;
      }
      if ( ((v210 >> 4) & 1) == 0 && (*((_DWORD *)v313 + 469) & 0x100000) != 0
        || (v210 & 1) == 0 && (*((_DWORD *)v313 + 469) & 0x4000) != 0
        || (v210 & 1) != 0 && (*((_DWORD *)v313 + 469) & 0x4000) == 0
        || (v210 & 0x200) != 0 && *((int *)v313 + 469) >= 0
        || ((v210 >> 2) & 1) == 0 && (*((_DWORD *)v313 + 469) & 0x20000) != 0
        || ((v210 >> 2) & 1) != 0 && (*((_DWORD *)v313 + 469) & 0x20000) == 0
        || (v210 & 0x40) == 0 && (*((_DWORD *)v313 + 469) & 0x400000) != 0
        || (v210 & 0x20) == 0 && (*((_DWORD *)v313 + 469) & 0x200000) != 0
        || (v210 & 0x100) == 0 && (*((_DWORD *)v313 + 469) & 0x40000000) != 0
        || (v210 & 2) != 0 && (*((_DWORD *)v313 + 469) & 0x8000) == 0
        || ((v210 >> 3) & 1) == 0 && (*((_DWORD *)v313 + 469) & 0x40000) != 0
        || ((v210 >> 3) & 1) != 0 && (*((_DWORD *)v313 + 469) & 0x40000) == 0
        || ((v210 >> 7) & 1) == 0 && (*((_DWORD *)v313 + 469) & 0x800000) != 0
        || ((v210 >> 7) & 1) != 0 && (*((_DWORD *)v313 + 469) & 0x800000) == 0 )
      {
        goto LABEL_606;
      }
      if ( ((v210 >> 4) & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v313 + 469, 0x100000u);
        LOWORD(v210) = WORD2(v314);
      }
      if ( (v210 & 0x200) == 0 && (v210 & 4) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)v313 + 469, 0x7FFFFFFFu);
        LOWORD(v210) = WORD2(v314);
      }
      if ( (v210 & 0x40) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v313 + 469, 0x200000u);
        _InterlockedOr((volatile signed __int32 *)v313 + 469, 0x400000u);
      }
      else
      {
        if ( (v210 & 0x20) == 0 )
        {
LABEL_732:
          if ( (v210 & 0x100) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v313 + 469, 0x40000000u);
            LOBYTE(v210) = BYTE4(v314);
          }
          if ( (v210 & 2) == 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)v313 + 469, 0xFFFF7FFF);
          }
          goto LABEL_616;
        }
        _InterlockedOr((volatile signed __int32 *)v313 + 469, 0x200000u);
      }
      LOWORD(v210) = WORD2(v314);
      goto LABEL_732;
    }
    v395 = 0LL;
    v396 = 0LL;
    v397 = 0LL;
    v365 = 0LL;
    if ( v7 != (HANDLE)-1LL )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v235 = 0LL;
    if ( (_DWORD)v4 == 40 )
    {
      if ( PreviousMode )
      {
        RtlCopyFromUser(&v395, v5, 0x28uLL);
        v235 = v5 + 2;
        v5 = &v395;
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
        *(_QWORD *)&v396 = RtlReadULong64FromUser((__int64)v5);
        *((_QWORD *)&v396 + 1) = RtlReadULong64FromUser((__int64)v5 + 8);
        v235 = v5 + 1;
        v5 = &v396;
      }
    }
    if ( !*(_QWORD *)v5 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v365 = *(_QWORD *)v5;
    *((_QWORD *)v5 + 2) = 0LL;
    result = MmAllocateUserStack((unsigned __int64 *)v5 + 2, *((_QWORD *)v5 + 1), &v365, v236, 0);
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
      v354[0] = RtlReadULongFromUser((unsigned int *)v5);
    }
    else
    {
      RtlCopyVolatileMemory(v354, v5, 4uLL);
    }
    if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
    {
      result = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)Handle,
                 516,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &v313,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      SessionId = PsGetSessionId((__int64)v313);
      v49 = SessionId != v354[0] ? 0xC0000022 : 0;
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
                       512,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v313,
                       0LL,
                       0LL);
            if ( result < 0 )
            {
              return result;
            }
            v49 = PspSetProcessPriorityClass((__int64)v313, HIBYTE(UShortFromUser), (unsigned __int64)v70, PreviousMode);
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
                  v318 = UShortFromUser;
                  v421 = &v318;
                  v422 = 1;
                  v423 = 0;
                  v377 = 0x1000000LL;
                  v424 = &v377;
                  v425 = 8;
                  v426 = 0;
                  tlgWriteTransfer_EtwWriteTransfer(
                    (__int64)&dword_140E08560,
                    (unsigned __int8 *)byte_1400557B8,
                    0LL,
                    0LL,
                    4u,
                    &v420);
                }
              }
              if ( (unsigned int)Feature_ForegroundBoost_ApiRemoval__private_IsEnabledDeviceUsageNoInline() )
              {
                PspSetProcessPriorityByClassIgnoreForegroundBoost((__int64)v313);
              }
              else
              {
                PspSetProcessForegroundBackgroundRequest((__int64)v313, 1, 0);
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
            v390 = v69;
            if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              v28 = ObpReferenceObjectByHandleWithTag(
                      (ULONG_PTR)Handle,
                      512,
                      (__int64)PsProcessType,
                      PreviousMode,
                      'yQsP',
                      &v313,
                      0LL,
                      0LL);
              if ( v28 < 0 )
              {
                return v28;
              }
              v40 = v313;
              if ( *((_QWORD *)v313 + 200) )
              {
                v28 = STATUS_ACCESS_DENIED;
                goto LABEL_121;
              }
              if ( v69 )
              {
                _InterlockedOr((volatile signed __int32 *)v313 + 125, 0x1000000u);
              }
              else
              {
                _InterlockedAnd((volatile signed __int32 *)v313 + 125, 0xFEFFFFFF);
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
              v405 = v57;
              if ( !RtlIsSandboxedToken(0LL, PreviousMode) )
              {
                result = ObpReferenceObjectByHandleWithTag(
                           (ULONG_PTR)Handle,
                           512,
                           (__int64)PsProcessType,
                           PreviousMode,
                           'yQsP',
                           &v313,
                           0LL,
                           0LL);
                if ( result < 0 )
                {
                  return result;
                }
                v58 = v313;
                ProcessServerSilo = (void *)PsGetProcessServerSilo((__int64)v313);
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
            v386 = v60;
            v61 = v60 != 0;
            result = ObpReferenceObjectByHandleWithTag(
                       (ULONG_PTR)Handle,
                       512,
                       (__int64)PsProcessType,
                       PreviousMode,
                       'yQsP',
                       &v313,
                       0LL,
                       0LL);
            v28 = result;
            if ( result < 0 )
            {
              return result;
            }
            if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61) )
            {
              goto LABEL_119;
            }
            KeSetDisableBoostProcess((__int64)v313, v61);
LABEL_118:
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61);
            goto LABEL_120;
          }
          if ( (_DWORD)v4 == 8 )
          {
            v411 = 0LL;
            if ( PreviousMode )
            {
              v62 = RtlReadULong64FromUser((__int64)v5);
              *(_QWORD *)&v411 = v62;
            }
            else
            {
              RtlCopyVolatileMemory(&v411, v5, 8uLL);
              v62 = v411;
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
              RtlCopyFromUser(&v411, v5, 0x10uLL);
            }
            else
            {
              RtlCopyVolatileMemory(&v411, v5, 0x10uLL);
            }
            v63 = !KeVerifyGroupAffinity((__int64)&v411, 0);
          }
          if ( v63 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     512,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v313,
                     0LL,
                     0LL);
          if ( result < 0 )
          {
            return result;
          }
          v40 = v313;
          if ( (*((_DWORD *)v313 + 34) & 0x1000) != 0 )
          {
            v28 = STATUS_INVALID_PARAMETER;
            goto LABEL_121;
          }
          KeQueryPrimaryGroupProcess((__int64)v313, &v321);
          if ( (_DWORD)v4 != 8 )
          {
LABEL_180:
            v65 = (__int64)v317;
            --v317->KernelApcDisable;
            if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61) )
            {
              PspLockProcessSharedUnsafe((__int64)v313, v66, v67, v68);
              v28 = PspSetProcessAffinitySafe((struct _KPROCESS *)v313, 0, 0LL, (__int64)&v411, (int *)&v341);
              PspUnlockProcessSharedUnsafe((__int64)v313);
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61);
              if ( v28 >= 0 )
              {
                if ( (_DWORD)v341 )
                {
                  PspUpdatePebForAffinityChange(v65, (__int64)v313);
                }
                _InterlockedOr((volatile signed __int32 *)v313 + 124, 0x200000u);
              }
            }
            else
            {
              v28 = STATUS_PROCESS_IS_TERMINATING;
            }
            KiLeaveCriticalRegionUnsafe(v65);
            goto LABEL_120;
          }
          v64 = v411 & KeActiveProcessors.Bitmap[v321];
          if ( v64 == (_QWORD)v411 )
          {
            WORD4(v411) = v321;
            *(_QWORD *)&v411 = v64;
            goto LABEL_180;
          }
LABEL_100:
          v28 = STATUS_INVALID_PARAMETER;
LABEL_120:
          v40 = v313;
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
          v329 = v72;
          result = ObpReferenceObjectByHandleWithTag(
                     (ULONG_PTR)Handle,
                     512,
                     (__int64)PsProcessType,
                     PreviousMode,
                     'yQsP',
                     &v313,
                     0LL,
                     0LL);
          if ( result >= 0 )
          {
            v73 = (__int64)v317;
            PspLockProcessExclusive((__int64)v313, (__int64)v317);
            if ( v72 )
            {
              *((_DWORD *)v313 + 226) |= 4u;
            }
            else
            {
              *((_DWORD *)v313 + 226) &= ~4u;
            }
            if ( *((_QWORD *)v313 + 98) )
            {
              v74 = *((_WORD *)v313 + 886);
              if ( v74 == 332 || (v75 = 0, v74 == 452) )
              {
                v75 = 1;
              }
              if ( v75 )
              {
                v72 = 1;
              }
            }
            KeSetAutoAlignmentProcess((__int64)v313, v72);
            PspUnlockProcessExclusive((__int64)v313, v73);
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
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'yQsP',
                 &v313,
                 0LL,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      ObfDereferenceObjectWithTag(v313, 'yQsP');
      return STATUS_NOT_IMPLEMENTED;
    }
    goto LABEL_850;
  }
  if ( ProcessInformationClass == ProcessIoPortHandlers )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)v7,
               512,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v313,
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
               512,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v313,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    if ( Destination <= *((char *)v313 + 144)
      || SeCheckPrivilegedObject(
           *(_QWORD *)&SeIncreaseBasePriorityPrivilege,
           (unsigned __int64)v44,
           0x200u,
           PreviousMode) )
    {
      KeSetPriorityAndQuantumProcess((__int64)v313, Destination, 0, 0, 0);
      MmSetMemoryPriorityProcess((__int64)v313, v43);
      PspEnqueueProcessQosChangeNotification((__int64)v313, v45, v46, v47);
      goto LABEL_135;
    }
LABEL_133:
    v8 = STATUS_PRIVILEGE_NOT_HELD;
LABEL_135:
    ObfDereferenceObjectWithTag(v313, 'yQsP');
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
    v385 = v36;
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)Handle,
               512,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v313,
               0LL,
               0LL);
    v28 = result;
    if ( result < 0 )
    {
      return result;
    }
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v313 + 61) )
    {
      for ( n = 0LL; ; n = v39 )
      {
        v38 = (struct _KTHREAD *)PsGetNextProcessThread((__int64)v313, n);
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
      v376 = v26;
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
    v376 = v26;
    if ( PreviousMode )
    {
      v25 = RtlReadULongFromUser((unsigned int *)v5 + 2);
    }
    else
    {
      v25 = *((_DWORD *)v5 + 2);
    }
    v384 = v25;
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
        v336 = (__int64)Object;
        v28 = ObpReferenceObjectByHandleWithTag(
                (ULONG_PTR)Handle,
                2048,
                (__int64)PsProcessType,
                PreviousMode,
                'yQsP',
                &v313,
                0LL,
                0LL);
        if ( v28 < 0 )
        {
          v29 = (PVOID)v27;
          goto LABEL_92;
        }
        v340 = (_DWORD *)(v27 | v25);
        v30 = (signed __int64 *)((char *)v313 + 576);
        _m_prefetchw((char *)v313 + 576);
        v31 = *v30;
        do
        {
          v339 = (_DWORD *)v31;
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
          v33 = _InterlockedCompareExchange64((volatile signed __int64 *)v313 + 72, (signed __int64)v340, v31);
          v63 = v31 == v33;
          v31 = v33;
        }
        while ( !v63 );
        if ( v33 )
        {
          v34 = (void *)(v33 & 0xFFFFFFFFFFFFFFF8uLL);
          memset(v400, 0, sizeof(v400));
          v401 = 0LL;
          LODWORD(v400[0]) = 3145736;
          WORD2(v400[0]) = 13;
          *((_QWORD *)&v401 + 1) = *((_QWORD *)v313 + 58);
          while ( 1 )
          {
            v35 = LpcRequestPort((__int64)v34, v400);
            if ( v35 != -1073741801 && v35 != -1073741670 )
            {
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
          }
          PspLockUnlockProcessExclusive((__int64)v313, (__int64)v317);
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
        CurrentThread = v317;
      }
      else
      {
        v24 = *(void **)v5;
      }
      v404 = v24;
      return PspAssignPrimaryToken((__int64)CurrentThread, PreviousMode, (ULONG_PTR)Handle, v24);
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)v7,
               544,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v313,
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
               544,
               (__int64)PsProcessType,
               PreviousMode,
               'yQsP',
               &v313,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
LABEL_139:
    v48 = xKdEnumerateDebuggingDevices((__int64)v313, (__int64)v5, (unsigned int)v4);
LABEL_140:
    v49 = v48;
LABEL_858:
    v234 = v313;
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
  v375 = v21;
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)Handle,
             512,
             (__int64)PsProcessType,
             PreviousMode,
             'yQsP',
             &v313,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    PspSetProcessDefaultHardErrorMode((__int64)v313, (__int64)v317, v21, v23);
LABEL_938:
    ObfDereferenceObjectWithTag(v313, 'yQsP');
    return 0;
  }
  return result;
}
