/*
 * XREFs of NtfsMountVolume
 * Callers:
 *     NtfsCommonFileSystemControl
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     EfsNotifyVolumeMount
 *     Feature_TelemetryForNTFSLogFailure__private_IsEnabledDeviceUsageNoInline
 *     Feature_TelemetryForNTFSLogFailure__private_IsEnabledPreCheck
 *     Feature_TelemetryForNTFSLogReplay__private_IsEnabledDeviceUsageNoInline
 *     IoPerfInitializeEntityData
 *     IoPerfPrintTimeInterval
 *     McTemplateK0jmztzzzzzqjqtzdti_EtwWriteTransfer
 *     McTemplateK0jmztzzzzzqjqtziiiidiiiiiutduui_EtwWriteTransfer
 *     McTemplateK0jmztzzzzzqjqtzpxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable
 *     NtfsCatchCorruptionExceptionFilter
 *     NtfsCheckFileRecord
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointVolume
 *     NtfsCheckSecurityFragmentation
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsCloseAttributesFromRestart
 *     NtfsComputeTrimLimitsForVolume
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFillVcbVolumeName
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 *     NtfsForEachVcb
 *     NtfsGetNextChildScb
 *     NtfsGetTrueSectorsPerCluster
 *     NtfsGetVolumeInformation
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeClusterAllocation
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeDevice
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeMftViewCounts
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializePerVolumeTelemetry
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeRecordAllocation
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeRestartTable
 *     NtfsInitializeSecurityFile
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsInitializeUsnJournal
 *     NtfsIsBootSectorNtfs
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapStream
 *     NtfsMarkQuotaCorrupt
 *     NtfsOpenRootDirectory
 *     NtfsOpenSystemFile
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformPrefetch
 *     NtfsPinMappedData
 *     NtfsPinStream
 *     NtfsPostSpecial
 *     NtfsPostVcbIsCorrupt
 *     NtfsPreloadAllocationInternal
 *     NtfsProcessAttachedCorruptions
 *     NtfsPurgeCacheSection
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReadBootSector
 *     NtfsReadMftRecord
 *     NtfsReallocateReservedCompressionBuffers
 *     NtfsReallocateReservedUsaBuffer
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRepairGetVolumeId
 *     NtfsRestartVolume
 *     NtfsScanMftBitmap
 *     NtfsSendVolumeCorruptionActionEvent
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetCcFileSizes
 *     NtfsSetIrpContextVcb
 *     NtfsSetVcbCorruptionHandlingFlags
 *     NtfsSetVcbShortNameCreationFlag
 *     NtfsSetVcbTieringVolumeFlags
 *     NtfsSetVolumeInformationFlags
 *     NtfsShutdownVolume
 *     NtfsStartLogFile
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSynchronizeBootSectors
 *     NtfsTelemetryFailedLogOnMount
 *     NtfsTelemetryFailedMount
 *     NtfsTelemetryFillVcbMountGuid
 *     NtfsTelemetryFillVcbVolumeState
 *     NtfsTelemetryGuard
 *     NtfsTelemetryMount
 *     NtfsTriggerSpotVerify
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateDisableLastAccessValue
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateOatVersion
 *     NtfsUpdateProjectedCorruptionState
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeSecurity
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 *     TxfSetupTxfRmcbForFcb
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, PIRP Irp, char **a3, _MDL *a4)
{
  __int64 v6; // r13
  NTSTATUS ActivityIdIrp; // eax
  unsigned __int8 *Data4; // rcx
  LPCGUID ActivityIdThread; // rax
  int v10; // r15d
  unsigned int v11; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v13; // rdx
  char *v15; // rdi
  __int64 v16; // rdx
  void *v17; // rbx
  int BootSector; // r15d
  unsigned int v19; // r8d
  _QWORD *v20; // r13
  int v21; // ebx
  unsigned __int8 v22; // cl
  int v23; // eax
  unsigned int v24; // ecx
  int v25; // r8d
  char v26; // cl
  __int64 v27; // rdx
  int v28; // edx
  unsigned int v29; // r8d
  unsigned int v30; // ecx
  int v31; // eax
  unsigned int v32; // eax
  int v33; // ecx
  int v34; // r8d
  char v35; // r9
  int v36; // edx
  unsigned int v37; // eax
  unsigned int v38; // ecx
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  const void **v45; // rbx
  __int64 v46; // rax
  PVOID v47; // rax
  unsigned int v48; // edx
  unsigned int v49; // r9d
  __int64 v50; // r13
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  unsigned int v54; // r8d
  __int64 v55; // rcx
  ULONG v56; // edx
  unsigned __int64 v57; // r15
  char *v58; // rbx
  __int64 v59; // rcx
  unsigned int v60; // r15d
  unsigned int v61; // eax
  unsigned int v62; // ecx
  unsigned int v63; // ebx
  unsigned int v64; // edx
  unsigned int v65; // r8d
  unsigned int v66; // r13d
  unsigned int v67; // r9d
  __int64 v68; // rbx
  char v69; // bl
  __int64 v70; // rcx
  char *v71; // rcx
  __int64 v72; // r8
  char v73; // dl
  ULONG v74; // edx
  unsigned int v75; // eax
  unsigned int v76; // ecx
  unsigned int v77; // edx
  unsigned int v78; // ebx
  unsigned int v79; // r8d
  __int64 v80; // r15
  PVOID v81; // rcx
  int v82; // r9d
  int v83; // eax
  unsigned int v84; // ebx
  NTSTATUS Status; // edx
  signed __int64 v86; // rdx
  __int64 v87; // rax
  __int64 v88; // r8
  signed __int64 v89; // rdx
  __int64 v90; // rax
  int v91; // ecx
  signed __int64 v92; // r9
  signed __int64 v93; // r8
  __int64 v94; // rax
  int v95; // r8d
  signed __int64 v96; // rdx
  signed __int64 v97; // rcx
  unsigned __int64 v98; // rdx
  unsigned int v99; // r15d
  unsigned int v100; // eax
  unsigned int v101; // r8d
  unsigned int v102; // ecx
  unsigned int v103; // r9d
  unsigned int v104; // edx
  unsigned int v105; // r10d
  __int64 v106; // r13
  __int64 v107; // rbx
  _MDL *v108; // rax
  __int64 v109; // rbx
  _MDL *v110; // rax
  _CC_FILE_SIZES *v111; // rbx
  _CC_FILE_SIZES *NextChildScb; // rax
  _FILE_OBJECT *QuadPart; // rcx
  int v114; // ecx
  __int64 v115; // r8
  __int64 v116; // rax
  __int64 v117; // rax
  __int64 v118; // rax
  unsigned int v119; // eax
  unsigned int v120; // ecx
  unsigned int v121; // ebx
  unsigned int v122; // edx
  PVOID v123; // rcx
  __int64 v124; // r13
  _MDL *v125; // rbx
  char *v126; // r13
  ULONG v127; // edx
  int v128; // ebx
  __int64 v129; // rbx
  unsigned int v130; // ecx
  PVOID v131; // rax
  __int64 v132; // rbx
  __int64 v133; // rax
  LARGE_INTEGER v134; // r11
  const wchar_t *v135; // rcx
  int v136; // r13d
  int v137; // ecx
  const wchar_t *v138; // rcx
  const wchar_t *v139; // rcx
  const wchar_t *v140; // rcx
  const WCHAR *v141; // rcx
  const wchar_t *v142; // rcx
  __int64 v143; // rax
  __int64 v144; // rbx
  int v145; // ebx
  __int64 v146; // rdx
  __int64 v147; // r9
  __int64 v148; // r8
  signed __int64 v149; // r8
  __int64 v150; // rax
  signed __int64 v151; // rcx
  __int64 v152; // rax
  int v153; // r8d
  signed __int64 v154; // r10
  signed __int64 v155; // r9
  __int64 v156; // rax
  int v157; // r8d
  signed __int64 v158; // rcx
  signed __int64 v159; // r9
  unsigned __int64 v160; // rcx
  char v161; // r10
  LARGE_INTEGER *v162; // rdx
  LARGE_INTEGER v163; // rcx
  LARGE_INTEGER v164; // rcx
  __int64 v165; // rax
  int v166; // edx
  signed __int64 v167; // r9
  signed __int64 v168; // r8
  char v169; // al
  __int64 v170; // rdx
  ULONG v171; // ecx
  unsigned int v172; // eax
  char v173; // cl
  char v174; // al
  char v175; // al
  unsigned __int8 v176; // bl
  __int64 v177; // r9
  bool v178; // bl
  int v179; // ecx
  unsigned __int8 v180; // cf
  __int64 v181; // rdx
  __int64 v182; // rdx
  char *v183; // rdx
  int v184; // eax
  unsigned int v185; // eax
  unsigned int v186; // eax
  unsigned int v187; // ecx
  unsigned int v188; // ecx
  _MDL *v189; // rcx
  __int64 v190; // rcx
  char v191; // r8
  CCHAR v192; // dl
  char v193; // dl
  const wchar_t *v194; // rax
  __int64 v195; // rdx
  void *v196; // rcx
  PMDL v197; // rcx
  __int64 v198; // rax
  __int64 v199; // rax
  __int64 v200; // rax
  __int64 v201; // rax
  __int64 v202; // rax
  __int64 v203; // rax
  __int64 v204; // rax
  __int64 v205; // rax
  __int64 v206; // rax
  __int64 v207; // rax
  __int64 v208; // rax
  __int64 v209; // rax
  int v210; // r11d
  _MDL *v211; // rcx
  int v212; // ecx
  const wchar_t *v213; // rcx
  _DEVICE_OBJECT *v214; // rcx
  const WCHAR *v215; // rcx
  const wchar_t *v216; // rcx
  WCHAR *v217; // rcx
  __int64 v218; // rax
  __int64 v219; // r10
  int v220; // r10d
  int v221; // ecx
  char v222; // r13
  __int64 v223; // r9
  unsigned __int16 v224; // ax
  __int16 v225; // cx
  unsigned __int16 v226; // dx
  __int64 v227; // r8
  unsigned __int64 v228; // r13
  unsigned __int64 v229; // rbx
  int v230; // r8d
  unsigned int v231; // eax
  int v232; // edx
  int v233; // r9d
  int v234; // ecx
  unsigned __int64 v235; // rcx
  WCHAR *v236; // rdx
  const wchar_t *v237; // rcx
  int v238; // ecx
  _MDL *v239; // rcx
  const wchar_t *v240; // rcx
  const wchar_t *v241; // rcx
  const wchar_t *v242; // rcx
  __int64 v243; // rax
  __int64 v244; // rbx
  int v245; // ebx
  char v246; // r8
  unsigned int v247; // edx
  int v248; // edx
  _QWORD *v249; // rax
  _QWORD *v250; // rdx
  __int64 v251; // rcx
  signed __int64 v252; // rdx
  signed __int64 v253; // rcx
  signed __int64 v254; // rax
  signed __int64 v255; // r8
  signed __int64 v256; // rax
  PIRP Irpa; // [rsp+20h] [rbp-5D8h]
  int v258; // [rsp+28h] [rbp-5D0h]
  PETHREAD IoIssuerThread; // [rsp+30h] [rbp-5C8h]
  int v260; // [rsp+D8h] [rbp-520h]
  __int16 v261[2]; // [rsp+130h] [rbp-4C8h] BYREF
  _BYTE v262[4]; // [rsp+134h] [rbp-4C4h] BYREF
  __int64 v263; // [rsp+138h] [rbp-4C0h]
  char v264; // [rsp+140h] [rbp-4B8h]
  char v265; // [rsp+141h] [rbp-4B7h]
  char v266; // [rsp+142h] [rbp-4B6h]
  char v267; // [rsp+143h] [rbp-4B5h] BYREF
  char v268; // [rsp+144h] [rbp-4B4h]
  bool v269; // [rsp+145h] [rbp-4B3h]
  int v270; // [rsp+148h] [rbp-4B0h]
  char v271; // [rsp+14Ch] [rbp-4ACh]
  char v272; // [rsp+14Dh] [rbp-4ABh]
  char v273; // [rsp+14Eh] [rbp-4AAh] BYREF
  char restarted; // [rsp+14Fh] [rbp-4A9h]
  char v275; // [rsp+150h] [rbp-4A8h]
  char v276; // [rsp+151h] [rbp-4A7h]
  char v277; // [rsp+152h] [rbp-4A6h]
  char v278; // [rsp+153h] [rbp-4A5h] BYREF
  char v279; // [rsp+154h] [rbp-4A4h]
  char v280[3]; // [rsp+155h] [rbp-4A3h] BYREF
  const wchar_t *v281; // [rsp+158h] [rbp-4A0h]
  char v282; // [rsp+160h] [rbp-498h]
  char updated; // [rsp+161h] [rbp-497h]
  char v284; // [rsp+162h] [rbp-496h]
  char *v285; // [rsp+168h] [rbp-490h]
  const wchar_t *v286[2]; // [rsp+170h] [rbp-488h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+180h] [rbp-478h] BYREF
  __int64 v288; // [rsp+188h] [rbp-470h] BYREF
  void *Src; // [rsp+190h] [rbp-468h] BYREF
  signed __int64 UnbiasedInterruptTime; // [rsp+198h] [rbp-460h] BYREF
  __int64 v291; // [rsp+1A0h] [rbp-458h] BYREF
  __int64 v292; // [rsp+1A8h] [rbp-450h]
  PVOID v293; // [rsp+1B0h] [rbp-448h]
  void *v294; // [rsp+1B8h] [rbp-440h]
  const wchar_t *v295; // [rsp+1C0h] [rbp-438h] BYREF
  char *v296; // [rsp+1C8h] [rbp-430h]
  PVOID VirtualAddress; // [rsp+1D0h] [rbp-428h] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+1D8h] [rbp-420h]
  PIRP v299; // [rsp+1E0h] [rbp-418h]
  ULONG ReturnLength; // [rsp+1E8h] [rbp-410h] BYREF
  int v301[3]; // [rsp+1ECh] [rbp-40Ch] BYREF
  int v302; // [rsp+1F8h] [rbp-400h]
  int v303; // [rsp+1FCh] [rbp-3FCh]
  int v304; // [rsp+200h] [rbp-3F8h]
  int v305; // [rsp+204h] [rbp-3F4h]
  int v306; // [rsp+208h] [rbp-3F0h]
  const wchar_t *v307; // [rsp+210h] [rbp-3E8h] BYREF
  PMDL Mdl; // [rsp+218h] [rbp-3E0h]
  __int64 v309; // [rsp+220h] [rbp-3D8h]
  char *v310; // [rsp+228h] [rbp-3D0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+230h] [rbp-3C8h] BYREF
  LARGE_INTEGER Lsn; // [rsp+240h] [rbp-3B8h] BYREF
  __int64 v313; // [rsp+248h] [rbp-3B0h] BYREF
  unsigned __int64 v314; // [rsp+250h] [rbp-3A8h]
  PVOID P; // [rsp+258h] [rbp-3A0h]
  PVOID PoolWithTag; // [rsp+260h] [rbp-398h]
  const wchar_t *p_MajorFunction; // [rsp+268h] [rbp-390h]
  __int64 v318; // [rsp+270h] [rbp-388h] BYREF
  PVOID v319; // [rsp+278h] [rbp-380h]
  __int64 v320; // [rsp+280h] [rbp-378h]
  char **v321; // [rsp+288h] [rbp-370h]
  const wchar_t *v322; // [rsp+290h] [rbp-368h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+298h] [rbp-360h] BYREF
  unsigned __int16 v324; // [rsp+2A8h] [rbp-350h]
  unsigned __int8 v325; // [rsp+2AAh] [rbp-34Eh]
  __int16 v326; // [rsp+2ACh] [rbp-34Ch]
  char v327; // [rsp+2AEh] [rbp-34Ah]
  __int16 v328; // [rsp+2B0h] [rbp-348h]
  __int16 v329; // [rsp+2B2h] [rbp-346h]
  char v330; // [rsp+2B4h] [rbp-344h]
  __int16 v331; // [rsp+2B6h] [rbp-342h]
  __int16 v332; // [rsp+2B8h] [rbp-340h]
  __int16 v333; // [rsp+2BAh] [rbp-33Eh]
  int v334; // [rsp+2BCh] [rbp-33Ch]
  int v335; // [rsp+2C0h] [rbp-338h]
  unsigned __int64 v336; // [rsp+2C8h] [rbp-330h]
  char *v337; // [rsp+2D0h] [rbp-328h]
  PIRP v338; // [rsp+2D8h] [rbp-320h]
  int v339[24]; // [rsp+2E0h] [rbp-318h] BYREF
  GUID Guid[2]; // [rsp+340h] [rbp-2B8h] BYREF
  PMDL MemoryDescriptorList[2]; // [rsp+360h] [rbp-298h]
  __int128 v342; // [rsp+370h] [rbp-288h]
  __int128 v343; // [rsp+380h] [rbp-278h]
  __int128 v344; // [rsp+390h] [rbp-268h]
  __int64 v345; // [rsp+3A0h] [rbp-258h]
  __int64 v346; // [rsp+3A8h] [rbp-250h]
  __int64 v347; // [rsp+3B0h] [rbp-248h]
  PVOID Bcb[2]; // [rsp+3C0h] [rbp-238h] BYREF
  __int128 v349; // [rsp+3D0h] [rbp-228h]
  __int128 v350; // [rsp+3E0h] [rbp-218h]
  __int128 v351; // [rsp+3F0h] [rbp-208h]
  _QWORD v352[12]; // [rsp+400h] [rbp-1F8h] BYREF
  wchar_t v353[40]; // [rsp+460h] [rbp-198h] BYREF
  __int64 v354; // [rsp+4D0h] [rbp-128h] BYREF
  wchar_t v355[56]; // [rsp+540h] [rbp-B8h] BYREF

  v292 = (__int64)Irp;
  v286[0] = (const wchar_t *)a1;
  UnbiasedInterruptTime = a1;
  v286[1] = (const wchar_t *)a1;
  v299 = Irp;
  v338 = Irp;
  v321 = a3;
  Mdl = a4;
  v270 = 0;
  v304 = 0;
  v305 = 0;
  v267 = 0;
  v310 = 0LL;
  v285 = 0LL;
  v319 = 0LL;
  v293 = 0LL;
  v294 = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  ReturnLength = 0;
  *(_OWORD *)Bcb = 0LL;
  v349 = 0LL;
  v350 = 0LL;
  v351 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v342 = 0LL;
  v343 = 0LL;
  v344 = 0LL;
  IoStatus = 0LL;
  restarted = 0;
  v280[0] = 0;
  v264 = 0;
  v268 = 0;
  v284 = 0;
  v266 = 1;
  v271 = 0;
  v265 = 0;
  v273 = 0;
  updated = 0;
  v277 = 0;
  v279 = 0;
  v261[0] = 0;
  Lsn.QuadPart = 0LL;
  memset(v339, 0, 0x58uLL);
  memset(Guid, 0, 24);
  UnicodeString = 0LL;
  v262[0] = 0;
  v275 = 0;
  v318 = 0LL;
  v6 = 4588705LL;
  v263 = 4588705LL;
  v352[0] = KeQueryUnbiasedInterruptTime();
  v320 = v352[0];
  v322 = (const wchar_t *)v352[0];
  FileOffset = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
  if ( Irp )
  {
    ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)Guid[0].Data4);
    Data4 = Guid[0].Data4;
    if ( ActivityIdIrp < 0 )
    {
      Data4 = 0LL;
    }
    *(_QWORD *)&Guid[0].Data1 = Data4;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)Guid[0].Data4 = *ActivityIdThread;
      *(_QWORD *)&Guid[0].Data1 = Guid[0].Data4;
    }
  }
  if ( NtfsDisable )
  {
    v10 = -1073741489;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 0x4604C8u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741489, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return (unsigned int)v10;
    }
    v11 = 4588745;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v11);
    return (unsigned int)v10;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  p_MajorFunction = (const wchar_t *)&CurrentStackLocation->MajorFunction;
  TargetDevice = CurrentStackLocation->Parameters.MountVolume.DeviceObject;
  *(_QWORD *)&v301[1] = CurrentStackLocation->Parameters.Create.SecurityContext;
  v13 = *(_QWORD *)(*(_QWORD *)&v301[1] + 16LL);
  if ( (*(_DWORD *)(v13 + 52) & 4) != 0 )
  {
    Irp->IoStatus.Information = 0LL;
    v10 = -1073741489;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 0x4604DDu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741489, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return (unsigned int)v10;
    }
    v11 = 4588766;
    goto LABEL_22;
  }
  *(_DWORD *)(v13 + 48) &= ~2u;
  if ( (PUNICODE_STRING)NtfsDisableDevice == CurrentStackLocation->Parameters.QueryDirectory.FileName )
  {
    v10 = -1073741489;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 0x4604E9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741489, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return (unsigned int)v10;
    }
    v11 = 4588778;
    goto LABEL_22;
  }
  if ( (dword_1400998B8 & 0x1000) == 0 )
  {
    v15 = 0LL;
    v285 = 0LL;
    VirtualAddress = 0LL;
    Src = 0LL;
    v10 = NtfsInitializeDevice(a1, *(__int64 *)&v301[1], TargetDevice, v280, (PDEVICE_OBJECT *)&v310);
    v270 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_458;
    }
    v15 = *(char **)(a1 + 104);
    v285 = v15;
    v296 = v15;
    *((_DWORD *)v15 + 2133) = FileOffset.HighPart;
    *((_DWORD *)v15 + 2132) = SharedUserData.SystemTime.LowPart;
    PoolWithTag = ExAllocatePoolWithTag(
                    (POOL_TYPE)528,
                    (unsigned int)(*(_DWORD *)(*((_QWORD *)v15 + 28) + 152LL) + *((_DWORD *)v15 + 91) + 1),
                    'oMtN');
    v16 = *(int *)(*((_QWORD *)v15 + 28) + 152LL);
    v17 = (void *)(~(_DWORD)v16 & ((unsigned __int64)PoolWithTag + v16));
    v293 = v17;
    v294 = v17;
    BootSector = NtfsReadBootSector(a1, (_IRP *)v292, (__int64)v15, v17, 3);
    if ( !NtfsIsBootSectorNtfs((__int64)v17, (__int64)v15) )
    {
      v10 = -1073741489;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4588851;
LABEL_456:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v19);
        goto LABEL_457;
      }
      goto LABEL_457;
    }
    v279 = 1;
    NtfsInitializePerVolumeTelemetry((__int64)v15);
    v263 = 0x1B30046054FLL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v15, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v15);
    v20 = v293;
    v324 = *(_WORD *)((char *)v293 + 11);
    v21 = v324;
    v325 = *((_BYTE *)v293 + 13);
    v22 = v325;
    v326 = *((_WORD *)v293 + 7);
    v327 = *((_BYTE *)v293 + 16);
    v328 = *(_WORD *)((char *)v293 + 17);
    v329 = *(_WORD *)((char *)v293 + 19);
    v330 = *((_BYTE *)v293 + 21);
    v331 = *((_WORD *)v293 + 11);
    v332 = *((_WORD *)v293 + 12);
    v333 = *((_WORD *)v293 + 13);
    v334 = *((_DWORD *)v293 + 7);
    v335 = *((_DWORD *)v293 + 8);
    *((_DWORD *)v15 + 91) = v324;
    v23 = v21 * NtfsGetTrueSectorsPerCluster(v22);
    *((_DWORD *)v15 + 89) = v23;
    if ( (unsigned int)(v23 - 512) > 0x1FFE00 || ((v23 - 1) & v23) != 0 )
    {
      v6 = 0x1B400460593LL;
      v263 = 0x1B400460593LL;
      v10 = -1073741489;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4588948;
        goto LABEL_456;
      }
      goto LABEL_457;
    }
    NtfsComputeTrimLimitsForVolume((__int64)v15);
    *((_QWORD *)v15 + 53) = v20[5];
    *((_QWORD *)v15 + 51) = v20[6];
    *((_QWORD *)v15 + 52) = v20[7];
    v263 = 0x1B5004605AFLL;
    if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
    {
      NtfsSynchronizeBootSectors(a1, (_IRP *)v292, (__int64)v15, v20, BootSector);
    }
    if ( (dword_1400998B8 & 0x20) != 0 )
    {
      *((_DWORD *)v15 + 1655) |= 1u;
    }
    if ( (dword_1400998B8 & 0x800) != 0 )
    {
      *((_DWORD *)v15 + 1655) |= 2u;
    }
    v24 = *((_DWORD *)v15 + 89);
    *((_DWORD *)v15 + 120) = v24 - 1;
    *(_QWORD *)(v15 + 484) = ~(v24 - 1);
    v25 = 0;
    while ( 1 )
    {
      LODWORD(v281) = v24;
      if ( v24 <= 1 )
      {
        break;
      }
      *((_DWORD *)v15 + 122) = ++v25;
      v24 >>= 1;
    }
    *((_DWORD *)v15 + 101) = 4096 >> v25;
    if ( !(4096 >> v25) )
    {
      *((_DWORD *)v15 + 101) = 1;
    }
    v26 = v15[488];
    v27 = *((unsigned int *)v15 + 120);
    *((_DWORD *)v15 + 2040) = (v27 + *((_QWORD *)v15 + 1019)) >> v26;
    *((_QWORD *)v15 + 70) = (v27 + *((_QWORD *)v15 + 69)) >> v26;
    v28 = *((char *)v20 + 64);
    if ( *((char *)v20 + 64) >= 0 )
    {
      *((_DWORD *)v15 + 90) = v28 << v25;
      v31 = *((char *)v20 + 64);
    }
    else
    {
      v29 = 1 << -(char)v28;
      *((_DWORD *)v15 + 90) = v29;
      v30 = *((_DWORD *)v15 + 89);
      if ( v29 < v30 )
      {
        *((_DWORD *)v15 + 99) = v30 / v29;
        goto LABEL_53;
      }
      v31 = v29 / v30;
    }
    *((_DWORD *)v15 + 98) = v31;
LABEL_53:
    v32 = *((_DWORD *)v15 + 90);
    if ( v32 > 0x40000 )
    {
      v6 = 0x2270046061ELL;
      v263 = 0x2270046061ELL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x46061Fu);
      }
      v10 = -1073741774;
      goto LABEL_457;
    }
    *((_DWORD *)v15 + 123) = 0;
    v33 = 0;
    while ( 1 )
    {
      LODWORD(v281) = v32;
      if ( v32 <= 1 )
      {
        break;
      }
      v33 = *((_DWORD *)v15 + 123) + 1;
      *((_DWORD *)v15 + 123) = v33;
      v32 >>= 1;
    }
    v34 = *((_DWORD *)v15 + 122);
    *((_DWORD *)v15 + 124) = *((_DWORD *)v15 + 123) - v34;
    if ( !*((_DWORD *)v15 + 98) )
    {
      *((_DWORD *)v15 + 124) = v34 - v33;
    }
    v35 = v15[488];
    *((_DWORD *)v15 + 100) = 0x100000000LL >> v35;
    v36 = *((char *)v20 + 68);
    if ( *((char *)v20 + 68) >= 0 )
    {
      *((_DWORD *)v15 + 87) = v36;
      *((_DWORD *)v15 + 88) = v36 << v34;
    }
    else
    {
      v37 = 1 << -(char)v36;
      *((_DWORD *)v15 + 88) = v37;
      v38 = *((_DWORD *)v15 + 89);
      if ( v37 >= v38 )
      {
        v39 = v37 / v38;
      }
      else
      {
        v39 = v37 >> 9;
      }
      *((_DWORD *)v15 + 87) = v39;
    }
    v40 = (__int64)(*((_QWORD *)v15 + 53) * *((unsigned int *)v15 + 91)) >> v35;
    *((_QWORD *)v15 + 37) = v40;
    *((_QWORD *)v15 + 42) = v40;
    *((_WORD *)v15 + 388) = -1;
    if ( *((_DWORD *)v15 + 89) > 0x1000u )
    {
      *((_WORD *)v15 + 388) = -256;
    }
    *((_DWORD *)v15 + 86) = (unsigned int)(5 * *((_DWORD *)v15 + 90)) >> 4;
    *((_QWORD *)v15 + 55) = v20[9];
    v41 = *(_QWORD *)&v301[1];
    *(_DWORD *)(*(_QWORD *)&v301[1] + 24LL) = *((_DWORD *)v20 + 18);
    v42 = *((unsigned int *)v15 + 89);
    v43 = (unsigned int)v42;
    if ( (unsigned int)v42 < 0x10000 )
    {
      v43 = 0x10000LL;
    }
    *((_DWORD *)v15 + 1202) = v43;
    *((_DWORD *)v15 + 1203) = (unsigned int)(v43 + *((_DWORD *)v15 + 120)) >> *((_DWORD *)v15 + 122);
    v44 = (v42 << 32) - v43;
    *((_QWORD *)v15 + 972) = v44;
    *((_QWORD *)v15 + 973) = v44 - 0x40000000;
    *((_QWORD *)v15 + 602) = v44 >> v15[488];
    if ( (*(_DWORD *)(*(_QWORD *)(v41 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*((_DWORD *)v15 + 70);
      dword_1400998B8 |= 0x100000u;
    }
    if ( (dword_1400998B8 & 0x8000) == 0 && (*((_DWORD *)v15 + 6) & 0x10000000) == 0 )
    {
      *((_DWORD *)v15 + 1381) |= 1u;
    }
    if ( byte_140099CD3 )
    {
      SetFlagInterlocked((unsigned int *)v15 + 6, 0x8000000u);
    }
    NtfsInitializeMftViewCounts((__int64)v15);
    v263 = 0x1B6004606ECLL;
    v10 = ObQueryNameString(*(PVOID *)(v41 + 16), 0LL, 0, &ReturnLength);
    v270 = v10;
    if ( v10 == -1073741820 )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 'oMtN');
      v10 = ObQueryNameString(*(PVOID *)(v41 + 16), (POBJECT_NAME_INFORMATION)P, ReturnLength, &ReturnLength);
      v270 = v10;
    }
    if ( v10 < 0 )
    {
      v6 = 0x1B700460716LL;
      v263 = 0x1B700460716LL;
      goto LABEL_458;
    }
    v263 = 0x1B80046071ALL;
    v45 = (const void **)P;
    *((_WORD *)v15 + 3928) = *(_WORD *)P;
    v46 = (unsigned __int16)(*(_WORD *)v45 + 2);
    *((_WORD *)v15 + 3929) = v46;
    v47 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v46, 'oMtN');
    *((_QWORD *)v15 + 983) = v47;
    memmove(v47, v45[1], *(unsigned __int16 *)v45);
    *(_WORD *)(*((_QWORD *)v15 + 983) + 2 * ((unsigned __int64)*((unsigned __int16 *)v15 + 3928) >> 1)) = 0;
    v352[1] = KeQueryUnbiasedInterruptTime();
    v48 = 4 * *((_DWORD *)v15 + 90);
    LODWORD(v291) = (v48 + *((_DWORD *)v15 + 120)) >> *((_DWORD *)v15 + 122);
    LODWORD(v288) = v291;
    v49 = *((_DWORD *)v15 + 89);
    v50 = v49;
    if ( v48 >= v49 )
    {
      v50 = v48;
    }
    v51 = *((_QWORD *)v15 + 51);
    v52 = *((_QWORD *)v15 + 52);
    v53 = v51 - v52;
    if ( v51 <= v52 )
    {
      v53 = *((_QWORD *)v15 + 52) - v51;
    }
    if ( v53 << v15[488] < v50 )
    {
      v6 = 0x1B90046075ELL;
      v263 = 0x1B90046075ELL;
      v10 = -1073741489;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4589407;
        goto LABEL_456;
      }
LABEL_457:
      v270 = v10;
      goto LABEL_458;
    }
    if ( v49 > dword_140099B88 )
    {
      v10 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v15);
      v270 = v10;
      if ( v10 < 0 )
      {
        v6 = 0x2230046076ELL;
        v263 = 0x2230046076ELL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v10 < 0xFFFFFFED
          && v10 != -1073741802
          && (unsigned int)(v10 + 2147483643) > 1
          && v10 != -1073741807
          && v10 != -1073741608 )
        {
          v54 = 4589423;
LABEL_99:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v54);
          goto LABEL_458;
        }
        goto LABEL_458;
      }
    }
    v55 = *((_QWORD *)v15 + 689);
    if ( *((_DWORD *)v15 + 89) > *(_DWORD *)(v55 + 144) && (char *)v55 == byte_140099BD8 )
    {
      v10 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v15);
      v270 = v10;
      if ( v10 < 0 )
      {
        v6 = 0x20F0046077BLL;
        v263 = 0x20F0046077BLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v10 < 0xFFFFFFED
          && v10 != -1073741802
          && (unsigned int)(v10 + 2147483643) > 1
          && v10 != -1073741807
          && v10 != -1073741608 )
        {
          v54 = 4589436;
          goto LABEL_99;
        }
LABEL_458:
        if ( v264 )
        {
          ExReleaseResourceLite((PERESOURCE)(v15 + 6800));
          v264 = 0;
        }
        if ( v319 )
        {
          CcUnpinData(v319);
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( v293 )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        if ( v271 )
        {
          NtfsCloseAttributesFromRestart(a1, (__int64)v15, v266);
        }
        v194 = 0LL;
        v286[0] = 0LL;
        v195 = 8LL;
        Src = (void *)8;
        do
        {
          v196 = *(PVOID *)((char *)Bcb + (_QWORD)v194);
          if ( v196 )
          {
            CcUnpinData(v196);
            v194 = v286[0];
            *(PVOID *)((char *)Bcb + (unsigned __int64)v286[0]) = 0LL;
            v195 = (__int64)Src;
          }
          v197 = *(PMDL *)((char *)MemoryDescriptorList + (_QWORD)v194);
          Mdl = v197;
          if ( v197 )
          {
            if ( (v197->MdlFlags & 2) != 0 )
            {
              MmUnlockPages(v197);
              v197 = Mdl;
            }
            IoFreeMdl(v197);
            v194 = v286[0];
            *(PMDL *)((char *)MemoryDescriptorList + (unsigned __int64)v286[0]) = 0LL;
            v195 = (__int64)Src;
          }
          v194 += 4;
          v286[0] = v194;
          Src = (void *)--v195;
        }
        while ( v195 );
        if ( v310 )
        {
          v15 = v310 + 384;
          v285 = v310 + 384;
          v198 = *((_QWORD *)v310 + 54);
          if ( v198 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v198 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL), 0);
          }
          v199 = *((_QWORD *)v15 + 7);
          if ( v199 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v199 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 7) + 184LL), 0);
          }
          v200 = *((_QWORD *)v15 + 8);
          if ( v200 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v200 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 8) + 184LL), 0);
          }
          v201 = *((_QWORD *)v15 + 24);
          if ( v201 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v201 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 24) + 184LL), 0);
          }
          v202 = *((_QWORD *)v15 + 10);
          if ( v202 )
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v202 + 184) + 104LL) + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 10) + 184LL), 0);
            }
            NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 10), 1, 0);
            if ( !v277 )
            {
              *((_QWORD *)v15 + 10) = 0LL;
            }
          }
          if ( *((_QWORD *)v15 + 16) )
          {
            if ( !v266 )
            {
              v278 = 0;
              NtfsDecrementCloseCounts(a1, *((_QWORD *)v15 + 16), 0LL, 1, 0, 0, &v278);
            }
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 16) + 184LL)
                                                                       + 104LL)
                                                           + 64LL)) )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 16) + 184LL), 0);
            }
            NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 16), 1, 0);
            if ( !v266 )
            {
              *((_QWORD *)v15 + 16) = 0LL;
            }
          }
          v203 = *((_QWORD *)v15 + 4);
          if ( v203 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v203 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 4) + 184LL), 0);
          }
          v204 = *((_QWORD *)v15 + 9);
          if ( v204 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v204 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 9) + 184LL), 0);
          }
          v205 = *((_QWORD *)v15 + 11);
          if ( v205 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v205 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 11) + 184LL), 0);
          }
          v206 = *((_QWORD *)v15 + 26);
          if ( v206 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v206 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 26) + 184LL), 0);
          }
          v207 = *((_QWORD *)v15 + 13);
          if ( v207 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v207 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 13) + 184LL), 0);
          }
          v208 = *((_QWORD *)v15 + 5);
          if ( v208 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v208 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 5) + 184LL), 0);
          }
          v209 = *((_QWORD *)v15 + 12);
          if ( v209 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v209 + 184) + 104LL) + 64LL)) )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 12) + 184LL), 0);
          }
          if ( v266 )
          {
            v313 = 0LL;
            *(_DWORD *)(a1 + 28) = 0;
            do
            {
              v267 = 0;
              NtfsReleaseAllResources(a1);
              if ( (*(_DWORD *)(a1 + 376) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000LL) != 0 )
              {
                NtfsProcessAttachedCorruptions(a1, &v267);
              }
            }
            while ( v267 );
            NtfsFillVcbVolumeGuid(a1);
            NtfsFillVcbVolumeName(a1, (__int64)v15, 0);
            if ( v279 && v10 != -1073741608 && v10 != -1073741432 )
            {
              NtfsRepairGetVolumeId(a1, (__int64)v15, 1, &UnicodeString, v262);
              if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
              {
                v210 = (*((_DWORD *)v15 + 6) >> 6) & 1;
                v211 = (_MDL *)&word_140066E08;
                if ( *((_QWORD *)v15 + 842) )
                {
                  v211 = (_MDL *)*((_QWORD *)v15 + 842);
                }
                Mdl = v211;
                LODWORD(v288) = (*((_DWORD *)v15 + 7) >> 2) & 1;
                v212 = *((_DWORD *)v15 + 1665);
                if ( (unsigned int)(v212 - 1) > 0x13 )
                {
                  v212 = 0;
                }
                LODWORD(v291) = v212;
                v213 = &word_140066E08;
                if ( *((_QWORD *)v15 + 840) )
                {
                  v213 = (const wchar_t *)*((_QWORD *)v15 + 840);
                }
                v307 = v213;
                v214 = (_DEVICE_OBJECT *)&word_140066E08;
                if ( *((_QWORD *)v15 + 838) )
                {
                  v214 = (_DEVICE_OBJECT *)*((_QWORD *)v15 + 838);
                }
                TargetDevice = v214;
                v215 = &word_140066E08;
                if ( *((_QWORD *)v15 + 836) )
                {
                  v215 = (const WCHAR *)*((_QWORD *)v15 + 836);
                }
                FileOffset.QuadPart = (LONGLONG)v215;
                v216 = &word_140066E08;
                if ( *((_QWORD *)v15 + 834) )
                {
                  v216 = (const wchar_t *)*((_QWORD *)v15 + 834);
                }
                v286[0] = v216;
                v217 = (WCHAR *)&word_140066E08;
                if ( *((_QWORD *)v15 + 983) )
                {
                  v217 = (WCHAR *)*((_QWORD *)v15 + 983);
                }
                Src = v217;
                if ( (*((_DWORD *)v15 + 1) & 0xC00) != 0x800
                  && (v218 = *((_QWORD *)v15 + 31)) != 0
                  && (v219 = *(_QWORD *)(v218 + 16)) != 0 )
                {
                  v220 = (*(_DWORD *)(v219 + 48) >> 8) & 1;
                }
                else
                {
                  LOBYTE(v220) = 0;
                }
                McTemplateK0jmztzzzzzqjqtzdti_EtwWriteTransfer(
                  (__int64)NtfsGeneralEventProvider_Context,
                  (__int64)&NTFS_VOLUME_MOUNT_FAILED,
                  *(const GUID **)&Guid[0].Data1,
                  (__int64)(v15 + 7824),
                  (__int64)(v15 + 8528),
                  UnicodeString.Buffer,
                  v220,
                  (const wchar_t *)Src,
                  v286[0],
                  (const wchar_t *)FileOffset.QuadPart,
                  TargetDevice,
                  v307,
                  v291,
                  (__int64)(v15 + 7808),
                  *((_DWORD *)v15 + 1698),
                  v288,
                  (const wchar_t *)Mdl,
                  v10,
                  v210,
                  v6);
              }
              if ( v262[0] )
              {
                RtlFreeUnicodeString(&UnicodeString);
                v262[0] = 0;
              }
              Mdl = (PMDL)KeQueryUnbiasedInterruptTime();
              if ( NtfsTelemetryGuard(0x200u) )
              {
                NtfsTelemetryFailedMount((__int128 **)Guid, (__int64)v15, v10, v6, (__int64)Mdl - v320);
              }
            }
            NtfsPerformDismountOnVcb((unsigned int *)a1, (__int64)v15, 1, 1, 6, (__int64)&v313);
            if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0
              || (v221 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL), v221 == -1073741432)
              || v221 == -1073741608 )
            {
              if ( v313 )
              {
                *((_QWORD *)p_MajorFunction + 1) = v313;
              }
            }
            NtfsSetIrpContextVcb(a1, 0LL);
          }
        }
        v222 = v266;
        if ( !v266 && v321 )
        {
          _InterlockedAdd((volatile signed __int32 *)v15 + 65, 1u);
          _InterlockedAdd((volatile signed __int32 *)v15 + 67, 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v15 + 781) + 64LL), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v15 + 781) + 48LL), 1u);
        }
        if ( v280[0] )
        {
          NtfsReleaseVcbCheckDelete(a1, (__int64)v15);
          if ( v222 )
          {
            v15 = 0LL;
          }
          v285 = v15;
        }
        if ( !v222 )
        {
          v352[9] = KeQueryUnbiasedInterruptTime();
        }
        NtfsForEachVcb(
          a1,
          (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
          0LL,
          (void (__fastcall *)(__int64, __int64, __int64))NtfsCheckVcbForDeletion,
          0LL,
          0);
        if ( v222 )
        {
          goto LABEL_672;
        }
        *((_QWORD *)v15 + 828) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        IoRegisterPlugPlayNotification(
          EventCategoryTargetDeviceChange,
          0,
          *(PVOID *)(*((_QWORD *)v15 + 6) + 280LL),
          DriverObject,
          (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)NtfsPnpCallbackRoutine,
          v15,
          (PVOID *)v15 + 999);
        if ( dword_140096174
          && (unsigned __int8)(byte_140096178 - 1) > 2u
          && (qword_140096160 & 0x8000000) != 0
          && (qword_140096168 & 0x8000000) == qword_140096168
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v223 = *((_QWORD *)v15 + 31);
          v224 = *(_WORD *)(v223 + 6);
          v225 = v224 & 1;
          if ( v224 > 0x40u || (v224 & 1) != 0 )
          {
            v226 = 0;
          }
          else
          {
            v225 = 0;
            v226 = *(_WORD *)(v223 + 6);
          }
          LOWORD(Mdl) = v226;
          if ( v224 > 0x40u || v225 )
          {
            v224 = 0;
          }
          WORD1(Mdl) = v224;
          HIDWORD(Mdl) = 0;
          v227 = 0LL;
          v309 = 0LL;
          if ( v226 )
          {
            v227 = v223 + 32;
            v309 = v223 + 32;
          }
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
          {
            LODWORD(IoIssuerThread) = *((unsigned __int16 *)v15 + 3928) >> 1;
            LODWORD(Irpa) = v226 >> 1;
            McTemplateU0ppww_EtwWriteTransfer(
              (__int64)&NtfsLog_Context,
              &mount_c5149,
              a1,
              v15,
              Irpa,
              v227,
              IoIssuerThread,
              *((_QWORD *)v15 + 983));
          }
        }
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v352[10] = UnbiasedInterruptTime;
        v228 = (UnbiasedInterruptTime - (__int64)v322) / 0xAuLL;
        v314 = 0LL;
        v229 = 0LL;
        v336 = 0LL;
        v302 = 0;
        v306 = 0;
        NtfsFillVcbVolumeGuid(a1);
        NtfsRepairGetVolumeId(a1, (__int64)v15, 0, &UnicodeString, v262);
        MemoryDescriptorList[0] = 0LL;
        v230 = 1;
        LODWORD(v281) = 1;
        v231 = 1;
        v232 = 1;
        v233 = 1;
        v234 = 1;
        while ( v231 < 0xB )
        {
          v235 = v352[v232] - v352[v234 - 1];
          MemoryDescriptorList[v233] = (PMDL)(v235 / 0xA);
          if ( v235 / 0xA <= v314 )
          {
            if ( v235 / 0xA > v229 )
            {
              v306 = v230;
              v229 = v235 / 0xA;
              v336 = v235 / 0xA;
            }
          }
          else
          {
            v306 = v302;
            v229 = v314;
            v336 = v314;
            v314 = v235 / 0xA;
            v302 = v230;
          }
          LODWORD(v281) = ++v230;
          v231 = v230;
          v232 = v230;
          v233 = v230;
          v234 = v230;
        }
        if ( v228 )
        {
          FileOffset.QuadPart = (1000 * v314 / v228 + 5) / 0xA;
        }
        else
        {
          FileOffset.QuadPart = 0LL;
        }
        if ( v228 )
        {
          TargetDevice = (PDEVICE_OBJECT)((1000 * v229 / v228 + 5) / 0xA);
        }
        else
        {
          TargetDevice = 0LL;
        }
        IoPerfPrintTimeInterval(v228, 1u, v355);
        IoPerfPrintTimeInterval(v314, 1u, (unsigned __int16 *)&v354);
        IoPerfPrintTimeInterval(v229, 1u, v353);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
        {
          LODWORD(v288) = (*((_DWORD *)v15 + 6) >> 6) & 1;
          v236 = (WCHAR *)&word_140066E08;
          v237 = &word_140066E08;
          if ( *((_QWORD *)v15 + 842) )
          {
            v237 = (const wchar_t *)*((_QWORD *)v15 + 842);
          }
          v322 = v237;
          LODWORD(v291) = (*((_DWORD *)v15 + 7) >> 2) & 1;
          v238 = *((_DWORD *)v15 + 1665);
          if ( (unsigned int)(v238 - 1) > 0x13 )
          {
            v238 = 0;
          }
          LODWORD(v281) = v238;
          v239 = (_MDL *)&word_140066E08;
          if ( *((_QWORD *)v15 + 840) )
          {
            v239 = (_MDL *)*((_QWORD *)v15 + 840);
          }
          Mdl = v239;
          v240 = &word_140066E08;
          if ( *((_QWORD *)v15 + 838) )
          {
            v240 = (const wchar_t *)*((_QWORD *)v15 + 838);
          }
          v307 = v240;
          v241 = &word_140066E08;
          if ( *((_QWORD *)v15 + 836) )
          {
            v241 = (const wchar_t *)*((_QWORD *)v15 + 836);
          }
          p_MajorFunction = v241;
          v242 = &word_140066E08;
          if ( *((_QWORD *)v15 + 834) )
          {
            v242 = (const wchar_t *)*((_QWORD *)v15 + 834);
          }
          v286[0] = v242;
          if ( *((_QWORD *)v15 + 983) )
          {
            v236 = (WCHAR *)*((_QWORD *)v15 + 983);
          }
          Src = v236;
          if ( (*((_DWORD *)v15 + 1) & 0xC00) != 0x800
            && (v243 = *((_QWORD *)v15 + 31)) != 0
            && (v244 = *(_QWORD *)(v243 + 16)) != 0 )
          {
            v245 = (*(_DWORD *)(v244 + 48) >> 8) & 1;
          }
          else
          {
            LOBYTE(v245) = 0;
          }
          McTemplateK0jmztzzzzzqjqtzpxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer(
            (__int64)NtfsGeneralEventProvider_Context,
            (__int64)&NTFS_VOLUME_MOUNTED,
            *(const GUID **)&Guid[0].Data1,
            (__int64)(v15 + 7824),
            (__int64)(v15 + 8528),
            UnicodeString.Buffer,
            v245,
            (const wchar_t *)Src,
            v286[0],
            p_MajorFunction,
            v307,
            (const wchar_t *)Mdl,
            (char)v281,
            (__int64)(v15 + 7808),
            *((_DWORD *)v15 + 1698),
            v291,
            v322,
            0,
            v228,
            v355,
            v302,
            (const wchar_t *)&v354,
            FileOffset.QuadPart,
            v306,
            v353,
            (char)TargetDevice,
            v288,
            (char)MemoryDescriptorList[1],
            v342,
            SBYTE8(v342),
            v343,
            SBYTE8(v343),
            v344,
            SBYTE8(v344),
            v345,
            v346,
            v347);
        }
        if ( v262[0] )
        {
          RtlFreeUnicodeString(&UnicodeString);
          v262[0] = 0;
        }
        NtfsTelemetryFillVcbVolumeState((__int64)v15);
        if ( NtfsTelemetryGuard(0x800u) )
        {
          LOWORD(v258) = 11;
          NtfsTelemetryMount(
            a1,
            (__int128 **)Guid,
            (__int64)v15,
            v10,
            UnbiasedInterruptTime - v320,
            v258,
            (__int64)v352);
        }
        NtfsPurgeFileRecordCache(a1);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 6800), 1u);
        v264 = 1;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v268 = 1;
        NtfsSetIrpContextVcb(a1, (__int64)v15);
        if ( (dword_1400998B8 & 0x1000) != 0 )
        {
          ExReleaseResourceLite(&Resource);
          v268 = 0;
          ExReleaseResourceLite((PERESOURCE)(v15 + 6800));
          v264 = 0;
          NtfsShutdownVolume((unsigned int *)a1, (__int64)v15, 0);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 6800), 1u);
          v264 = 1;
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v268 = 1;
        }
        NtfsSetVcbShortNameCreationFlag(a1, (__int64)v15, LOBYTE(v261[0]) >> 7);
        NtfsSetVcbCorruptionHandlingFlags((__int64)v15);
        v246 = 0;
        v276 = 0;
        v247 = dword_140099CC4;
        if ( dword_140099CC4 >= 0 && (dword_140099CC4 & 0x40000000) == 0 )
        {
          v247 = dword_140099CC4 | 0x80000000;
          dword_140099CC4 = v247;
          v246 = 1;
          v276 = 1;
          if ( (v247 & 1) != 0 )
          {
            v247 |= 2u;
            dword_140099CC4 = v247;
          }
        }
        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 31) + 16LL) + 48LL) & 0x100) != 0 && (v247 & 2) != 0 )
        {
          if ( byte_1400993DA != 1
            || qword_140099CC8 && *((_QWORD *)v15 + 37) > (qword_140099CC8 + *((unsigned int *)v15 + 120)) >> v15[488] )
          {
            if ( (v247 & 1) == 0 )
            {
              v248 = v247 | 1;
              goto LABEL_644;
            }
          }
          else if ( (v247 & 1) != 0 )
          {
            v248 = v247 & 0xFFFFFFFE;
LABEL_644:
            v276 = 1;
            v246 = 1;
            dword_140099CC4 = v248;
          }
        }
        if ( v246 )
        {
          NtfsUpdateDisableLastAccessValue();
        }
        NtfsUpdateProjectedCorruptionState(a1, (__int64)v15);
        if ( (*((_DWORD *)v15 + 1) & 0x8000823) == 1
          && (*((_DWORD *)v15 + 1) & 0x12000004) == 0x10000000
          && !*((_DWORD *)v15 + 1729) )
        {
          NtfsSendVolumeCorruptionActionEvent(a1, (__int64)v15);
        }
        v249 = v15 + 8;
        v250 = (_QWORD *)qword_140099540;
        if ( *(__int64 **)qword_140099540 != &qword_140099538 )
        {
          __fastfail(3u);
        }
        *v249 = &qword_140099538;
        *((_QWORD *)v15 + 2) = v250;
        *v250 = v249;
        qword_140099540 = (__int64)(v15 + 8);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 720));
        v251 = *((_QWORD *)v15 + 41);
        *((_QWORD *)v15 + 41) = v251;
        if ( v251 > *((_QWORD *)v15 + 1040) )
        {
          *((_QWORD *)v15 + 1040) = v251;
        }
        if ( v251 < *((_QWORD *)v15 + 1039) )
        {
          *((_QWORD *)v15 + 1039) = v251;
        }
        v252 = *((_QWORD *)v15 + 38) - (v251 >> 8) - *((_QWORD *)v15 + 796) - v251;
        if ( v252 <= 0 )
        {
          v252 = 0LL;
        }
        do
        {
          v253 = *((_QWORD *)v15 + 1043);
          v254 = v253;
          if ( v252 < v253 )
          {
            v254 = _InterlockedCompareExchange64((volatile signed __int64 *)v15 + 1043, v252, v253);
          }
        }
        while ( v254 != v253 );
        do
        {
          v255 = *((_QWORD *)v15 + 1044);
          v256 = v255;
          if ( v252 > v255 )
          {
            v256 = _InterlockedCompareExchange64((volatile signed __int64 *)v15 + 1044, v252, v255);
          }
        }
        while ( v256 != v255 );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 720));
        ExReleaseResourceLite(&Resource);
        v268 = 0;
        if ( (*((_DWORD *)v15 + 1728) & 8) != 0 )
        {
          NtfsTriggerSpotVerify(a1, (__int64)v15, dword_140099728);
        }
        ExReleaseResourceLite((PERESOURCE)(v15 + 6800));
        v264 = 0;
        if ( v321 )
        {
          *v321 = v15;
        }
        if ( *(_QWORD *)&v301[1] )
        {
          EfsNotifyVolumeMount(*(PVOID *)(*(_QWORD *)&v301[1] + 16LL));
        }
        KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)v15 + 781) + 24LL) + 1280LL));
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v15 + 781) + 136LL), 0x4000u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v15 + 781) + 24LL) + 912LL), 1u);
LABEL_672:
        if ( NtfsStatusDebugFlags
          && v10
          && (unsigned int)(v10 - 298) > 1
          && (unsigned int)v10 < 0xFFFFFFED
          && v10 != -1073741802
          && (unsigned int)(v10 + 2147483643) > 1
          && v10 != -1073741807
          && v10 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v10, 0x4615CCu);
        }
        NtfsExtendedCompleteRequestInternal(a1, v292, v10, v338 != 0LL, v10 >= 0);
        if ( v10 >= 0 )
        {
          ObfDereferenceObject(*((PVOID *)v15 + 28));
        }
        return (unsigned int)v10;
      }
    }
    if ( (*((_DWORD *)v15 + 6) & 0x10) == 0 && *((_QWORD *)v15 + 37) << v15[488] >= 0xC0000000uLL )
    {
      IoPerfInitializeEntityData((struct _IO_PERF_ENTITY_DATA *)(v15 + 10496), (__int64)v15, dword_140099CE4);
    }
    *((_QWORD *)v15 + 588) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v15 + 1178) = 17;
    v263 = 0x1BA00460797LL;
    NtfsOpenSystemFile((_QWORD *)a1, (_WORD **)v15 + 6, (__int64)v15, 0, v50, 128, 1);
    v56 = 54;
    if ( !NtfsDiskAccountingEnabled )
    {
      v56 = 38;
    }
    CcSetAdditionalCacheAttributesEx(*(PFILE_OBJECT *)(*((_QWORD *)v15 + 6) + 280LL), v56);
    v57 = (unsigned int)v291;
    Lsn.QuadPart = (unsigned int)v291;
    v263 = 0x1BB004607B2LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             *((_QWORD *)v15 + 6) + 400LL,
                             0LL,
                             *((_QWORD *)v15 + 51),
                             (unsigned int)v291,
                             0,
                             1u) )
    {
      v263 = 0x1BC004607BBLL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4607BCu);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589500LL);
    }
    v263 = 0x1BD004607C3LL;
    NtfsOpenSystemFile((_QWORD *)a1, (_WORD **)v15 + 7, (__int64)v15, 1, v50, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v15 + 7) + 280LL), 1u, 1u);
    v263 = 0x1BE004607CFLL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v15 + 7) + 400LL, 0LL, *((_QWORD *)v15 + 52), v57, 0, 1u) )
    {
      v263 = 0x1BF004607D8LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4607D9u);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589529LL);
    }
    v263 = 0x1C100460801LL;
    v58 = v15 + 192;
    NtfsOpenSystemFile((_QWORD *)a1, (_WORD **)v15 + 24, (__int64)v15, 3, *((_QWORD *)v15 + 37) << v15[488], 128, 0);
    v263 = 0x1C20046080BLL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v15 + 24) + 400LL, 0LL, 0LL, *((_QWORD *)v15 + 37), 0, 1u) )
    {
      v263 = 0x1C300460814LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x460815u);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4589589LL);
    }
    v59 = *(_QWORD *)(*(_QWORD *)v58 + 184LL);
    if ( !*(_QWORD *)(v59 + 320) )
    {
      TxfSetupTxfRmcbForFcb(v59, &RootIndexFileReference, 0);
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v58 + 184LL) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v58 + 184LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v58 + 184LL) + 188LL) = 1;
    v263 = 0x1C40046082FLL;
    v60 = 0;
    v61 = 0;
    v62 = 0;
    v63 = 0;
    v64 = 0;
    LODWORD(v281) = 0;
    v65 = 0;
    v66 = 0;
    v67 = 0;
    while ( v61 < 4 )
    {
      v282 = 0;
      v301[0] = 0;
      v295 = (const wchar_t *)v60;
      if ( v62 )
      {
        HIWORD(v295) = v60;
      }
      else
      {
        HIWORD(v295) = 1;
        v63 = v64;
        LODWORD(v281) = v65;
        v66 = v67;
      }
      v68 = 2 * v63;
      NtfsReadMftRecord(a1, (__int64)v15, (int *)&v295, 0LL, 0, 2, &Bcb[v68], &VirtualAddress);
      NtfsMapStream(
        a1,
        *((_QWORD *)v15 + 7),
        (LARGE_INTEGER)(unsigned int)((_DWORD)v281 * *((_DWORD *)v15 + 90)),
        *((unsigned int *)v15 + 90),
        &Bcb[(unsigned int)(v68 + 1)],
        &Src);
      v69 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress, (__int64)&v295, 0LL, 0, v301);
      v282 = v69;
      if ( v69 && !v66 )
      {
        memset(v339, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL),
                (_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL) + 8LL),
                32LL,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v339) )
        {
          if ( NtfsLookupInFileRecord(
                 a1,
                 *(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL),
                 (_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL) + 8LL),
                 48LL,
                 0LL,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v339) )
          {
            v70 = *(unsigned __int16 *)(*(_QWORD *)v339 + 20LL);
            if ( *(_BYTE *)(v70 + *(_QWORD *)v339 + 64) != 3
              || memcmp((const void *)(*(_QWORD *)v339 + 66LL + v70), L"$MFT", 6uLL) )
            {
              v69 = 0;
              v282 = 0;
            }
          }
        }
        NtfsCleanupAttributeContext(a1, v339);
      }
      if ( !v69 )
      {
        if ( VirtualAddress == Src
          || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v295, 0LL, 0, v301)
          || (*((_DWORD *)v15 + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x6004608A7LL, 0LL, &v295, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6004608A7LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x4608A7u);
          }
          NtfsRaiseStatusInternal(a1, -1073741774, (int)&v295, 0, 4589735LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        NtfsPinMappedData(
          a1,
          *((_QWORD *)v15 + 6),
          (LARGE_INTEGER)(*((_DWORD *)v15 + 90) * v60),
          *((unsigned int *)v15 + 90),
          &Bcb[2 * v60]);
        memmove(VirtualAddress, Src, *((unsigned int *)v15 + 90));
        CcSetDirtyPinnedData(Bcb[2 * v60], &Lsn);
      }
      v61 = ++v60;
      v62 = v60;
      v63 = v60;
      v64 = v60;
      LODWORD(v281) = v60;
      v65 = v60;
      v66 = v60;
      v67 = v60;
    }
    v71 = (char *)VirtualAddress + *((unsigned __int16 *)VirtualAddress + 10);
    v337 = v71;
    v263 = 0x1C5004608B2LL;
    while ( 1 )
    {
      v71 += *((unsigned int *)v71 + 1);
      v337 = v71;
      if ( *(_DWORD *)v71 == 112 )
      {
        break;
      }
      if ( *(_DWORD *)v71 == -1 )
      {
        v263 = 0x1C70046092DLL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000012, 0x46092Eu);
        }
        NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589870LL);
      }
    }
    v72 = *((unsigned __int16 *)v71 + 10);
    LOWORD(v301[0]) = *(_WORD *)&v71[v72 + 10];
    v261[0] = v301[0];
    v73 = v71[v72 + 8];
    v15[778] = v73;
    v15[779] = v71[v72 + 9];
    v272 = v73;
    if ( (unsigned __int8)(v73 - 1) > 2u )
    {
      v263 = 0x1C6004608D0LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000012, 0x4608D1u);
      }
      NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 4589777LL);
    }
    v269 = (unsigned __int8)v73 > 1u;
    if ( (*((_DWORD *)v15 + 6) & 0x40000) != 0 )
    {
      *((_DWORD *)v310 + 12) |= 0x10000000u;
    }
    if ( _bittest16((const signed __int16 *)&v71[v72 + 10], 0xAu) || (*((_DWORD *)v15 + 6) & 0x40000) != 0 )
    {
      SetFlagInterlocked((unsigned int *)v15 + 6, 0x100000u);
      if ( (*((_DWORD *)v15 + 6) & 0x40000) != 0 )
      {
        *((_DWORD *)v310 + 12) &= ~0x40000u;
      }
    }
    v352[2] = KeQueryUnbiasedInterruptTime();
    NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)v15 + 8);
    NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v15 + 1064));
    NtfsUpdateOatVersion((__int64)v15, 1);
    *((_DWORD *)v15 + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v15);
    v263 = 0x1CA00460982LL;
    NtfsOpenSystemFile((_QWORD *)a1, (_WORD **)v15 + 8, (__int64)v15, 2, 0LL, 128, 1);
    *((_QWORD *)v15 + 27) = *(_QWORD *)(*((_QWORD *)v15 + 8) + 280LL);
    v74 = 23;
    if ( !NtfsDiskAccountingEnabled )
    {
      v74 = 7;
    }
    CcSetAdditionalCacheAttributesEx(*(PFILE_OBJECT *)(*((_QWORD *)v296 + 8) + 280LL), v74);
    v263 = 0x1CB004609A3LL;
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v15 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    LODWORD(v281) = 0;
    v75 = 0;
    v76 = 0;
    v77 = 0;
    v78 = 0;
    v79 = 0;
    while ( v75 < 8 )
    {
      v80 = v79;
      v81 = Bcb[v76];
      if ( v81 )
      {
        CcUnpinData(v81);
        Bcb[v80] = 0LL;
        v77 = v78;
      }
      v75 = v77 + 1;
      LODWORD(v281) = v75;
      v76 = ++v77;
      v78 = v75;
      v79 = v75;
    }
    NtfsPurgeFileRecordCache(a1);
    NtfsPurgeCacheSection(a1, *((__int64 **)v15 + 6), 0LL, 0, 0);
    v352[3] = KeQueryUnbiasedInterruptTime();
    SetFlagInterlocked((unsigned int *)v15 + 1, 0x10u);
    v303 = *(_DWORD *)(a1 + 12) & 0x800000;
    if ( v303 )
    {
      SetFlagInterlocked((unsigned int *)v15 + 1, 0x20000000u);
      v82 = *((_DWORD *)v286[0] + 114);
      if ( _bittest((const signed __int32 *)(*(_QWORD *)(*((_QWORD *)v15 + 31) + 16LL) + 48LL), 8u) )
      {
        NtfsForceFullChkdsk(a1, 2, 0x7004609EFLL, v82);
      }
      else
      {
        NtfsForceProactiveScan(a1, 2, 0x1B0004609F6LL, v82);
      }
    }
    v263 = 0x1CC004609FDLL;
    v270 = 0;
    v273 = 0;
    NtfsStartLogFile(a1, *((_QWORD *)v15 + 8), (__int64)v15, (int *)(a1 + 456));
    v83 = *(_DWORD *)(a1 + 456);
    if ( v83 == 11 || v83 == 12 )
    {
      SetFlagInterlocked((unsigned int *)v15 + 6, 0x20u);
    }
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v15 + 6) + 280LL),
      *((_QWORD *)v15 + 29),
      (__int64)LfsFlushToLsn,
      (__int64)NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v15 + 8) + 280LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v15 + 7) + 280LL),
      *((_QWORD *)v15 + 29),
      (__int64)LfsFlushToLsn,
      (__int64)NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v15 + 8) + 280LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v15 + 29), *((unsigned int *)v15 + 204));
    v271 = 1;
    v263 = 0x1CD00460A22LL;
    Feature_TelemetryForNTFSLogFailure__private_IsEnabledPreCheck();
    v15[10448] = (unsigned int)Feature_TelemetryForNTFSLogReplay__private_IsEnabledDeviceUsageNoInline() != 0;
    if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume(a1, (__int64)v15, &v273);
      if ( restarted )
      {
        SetFlagInterlocked((unsigned int *)v15 + 6, 0x40u);
      }
    }
    v84 = v291;
    if ( !v303 && (*(_DWORD *)(a1 + 12) & 0x800000) != 0 )
    {
      v263 = 0x1CF00460A73LL;
      *(_DWORD *)(a1 + 24) = -1073741608;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4590197LL);
    }
    if ( v273 )
    {
      FileOffset.QuadPart = 0LL;
      NtfsSetAndGetVolumeTimes(a1, v15, 1);
      *(_DWORD *)(a1 + 24) = 0;
      FileOffset.QuadPart = 3LL << *((_DWORD *)v15 + 123);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 288LL) + 16LL),
        &FileOffset,
        *((_DWORD *)v15 + 90),
        0LL);
    }
    v352[4] = KeQueryUnbiasedInterruptTime();
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 7) + 288LL) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 288LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction(a1, Status, 1);
    ClearFlagInterlocked((unsigned int *)v15 + 1, 16);
    v86 = (unsigned __int64)v84 << *((_DWORD *)v15 + 122);
    v87 = *((_QWORD *)v15 + 6);
    if ( (*(_DWORD *)(v87 + 200) & 0x20000) != 0 && *(_QWORD *)(v87 + 24) > v86 && *(_QWORD *)(v87 + 464) > v86 )
    {
      *(_QWORD *)(*((_QWORD *)v15 + 6) + 464LL) = v86;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 6) + 24LL) = v86;
    v88 = *((_QWORD *)v15 + 6);
    if ( (*(_DWORD *)(v88 + 200) & 0x20000) == 0 )
    {
      goto LABEL_189;
    }
    v89 = (unsigned __int64)v84 << *((_DWORD *)v15 + 122);
    if ( *(_QWORD *)(v88 + 32) >= v89 )
    {
      goto LABEL_189;
    }
    if ( v89 >= *(_QWORD *)(v88 + 464) )
    {
      v89 = *(_QWORD *)(v88 + 464);
    }
    if ( v89 <= *(_QWORD *)(v88 + 40) )
    {
      goto LABEL_189;
    }
    v90 = *((_QWORD *)v15 + 6);
    v91 = *(_DWORD *)(v90 + 200);
    if ( (v91 & 0x20000) != 0 )
    {
      v92 = *(_QWORD *)(v90 + 464);
      if ( v92 < v89 )
      {
LABEL_187:
        *(_QWORD *)(*((_QWORD *)v15 + 6) + 464LL) = v89;
        goto LABEL_188;
      }
      if ( *(_QWORD *)(v90 + 40) > v89 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v90 + 288) + 16LL) && v89 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v93 = (v89 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v93 < v92 )
          {
            *(_QWORD *)(*((_QWORD *)v15 + 6) + 464LL) = v93;
          }
          goto LABEL_188;
        }
        goto LABEL_187;
      }
    }
LABEL_188:
    *(_QWORD *)(*((_QWORD *)v15 + 6) + 40LL) = v89;
LABEL_189:
    *(_QWORD *)(*((_QWORD *)v15 + 6) + 32LL) = (unsigned __int64)v84 << *((_DWORD *)v15 + 122);
    v94 = *((_QWORD *)v15 + 6);
    v95 = *(_DWORD *)(v94 + 200);
    if ( (v95 & 0x20000) == 0 )
    {
      goto LABEL_198;
    }
    v96 = (unsigned __int64)v84 << *((_DWORD *)v15 + 122);
    v97 = *(_QWORD *)(v94 + 464);
    if ( v97 < v96 )
    {
      goto LABEL_196;
    }
    if ( *(_QWORD *)(v94 + 40) <= v96 )
    {
      goto LABEL_198;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(v94 + 288) + 16LL) || v96 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_196:
      v98 = (unsigned __int64)v84 << *((_DWORD *)v15 + 122);
    }
    else
    {
      if ( (__int64)((v96 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v97 )
      {
        goto LABEL_198;
      }
      v98 = (((unsigned __int64)v84 << *((_DWORD *)v15 + 122)) + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 6) + 464LL) = v98;
LABEL_198:
    *(_QWORD *)(*((_QWORD *)v15 + 6) + 40LL) = (unsigned __int64)v84 << *((_DWORD *)v15 + 122);
    v263 = 0x1D200460AD7LL;
    v99 = 0;
    LODWORD(v281) = 0;
    v100 = 0;
    v101 = 0;
    v102 = 0;
    v103 = 0;
    v104 = 0;
    v105 = 0;
    while ( v100 < 4 )
    {
      LODWORD(v291) = 0;
      UnbiasedInterruptTime = v99;
      if ( v101 )
      {
        HIWORD(UnbiasedInterruptTime) = v99;
      }
      else
      {
        HIWORD(UnbiasedInterruptTime) = 1;
        v102 = v103;
        v104 = v105;
      }
      LODWORD(v288) = 2 * v102;
      v106 = v104;
      v107 = 2 * v102;
      FileOffset.QuadPart = (LONGLONG)&Bcb[v107];
      NtfsPinStream(
        a1,
        *((_QWORD *)v15 + 6),
        (LARGE_INTEGER)((unsigned __int64)v104 << *((_DWORD *)v15 + 123)),
        *((unsigned int *)v15 + 90),
        (PVOID *)FileOffset.QuadPart,
        &VirtualAddress);
      v108 = IoAllocateMdl(VirtualAddress, *((_DWORD *)v15 + 90), 0, 0, 0LL);
      MemoryDescriptorList[v107] = v108;
      if ( !v108 )
      {
        v263 = 0x1D300460AF8LL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x460AF9u);
        }
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590329LL);
      }
      MmProbeAndLockPages(v108, 0, IoReadAccess);
      v109 = (unsigned int)(v288 + 1);
      NtfsPinStream(
        a1,
        *((_QWORD *)v15 + 7),
        (LARGE_INTEGER)(v106 << *((_DWORD *)v15 + 123)),
        *((unsigned int *)v15 + 90),
        &Bcb[v109],
        &Src);
      v110 = IoAllocateMdl(Src, *((_DWORD *)v15 + 90), 0, 0, 0LL);
      MemoryDescriptorList[v109] = v110;
      if ( !v110 )
      {
        v263 = 0x1D400460B11LL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x460B12u);
        }
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 4590354LL);
      }
      MmProbeAndLockPages(v110, 0, IoReadAccess);
      if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress, (__int64)&UnbiasedInterruptTime, 0LL, 0, (int *)&v291) )
      {
        if ( VirtualAddress == Src
          || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&UnbiasedInterruptTime, 0LL, 0, (int *)&v291) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x800460B3FLL, 0LL, &UnbiasedInterruptTime, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x800460B3FLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x460B3Fu);
          }
          NtfsRaiseStatusInternal(a1, -1073741774, (int)&UnbiasedInterruptTime, 0, 4590399LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        memmove(VirtualAddress, Src, *((unsigned int *)v15 + 90));
        CcSetDirtyPinnedData(*(PVOID *)FileOffset.QuadPart, &Lsn);
      }
      LODWORD(v281) = ++v99;
      v100 = v99;
      v101 = v99;
      v102 = v99;
      v103 = v99;
      v104 = v99;
      v105 = v99;
    }
    v263 = 0x1D500460B4FLL;
    NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v15 + 6) + 400LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
    NtfsUnloadNtfsMcbRange((_QWORD *)(*((_QWORD *)v15 + 7) + 400LL), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
    ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v15 + 6) + 200LL), 512);
    ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v15 + 7) + 200LL), 512);
    v263 = 0x1D600460B64LL;
    v111 = 0LL;
    while ( 1 )
    {
      NextChildScb = (_CC_FILE_SIZES *)NtfsGetNextChildScb(*(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL), (__int64)v111, 1);
      v111 = NextChildScb;
      if ( !NextChildScb )
      {
        break;
      }
      if ( NextChildScb[10].ValidDataLength.LowPart == 32 )
      {
        NtfsUnloadNtfsMcbRange(
          (LARGE_INTEGER *)&NextChildScb[16].ValidDataLength.QuadPart,
          0LL,
          0x7FFFFFFFFFFFFFFFLL,
          1u,
          0);
        ClearFlagInterlocked((unsigned int *)&v111[8].FileSize, 544);
        NtfsUpdateScbFromAttribute(a1, (__int64)v111, 0LL);
        QuadPart = (_FILE_OBJECT *)v111[11].ValidDataLength.QuadPart;
        if ( QuadPart )
        {
          NtfsSetCcFileSizes(QuadPart, (__int64)v111, v111 + 1);
        }
        break;
      }
    }
    v263 = 0x1D700460B8ELL;
    v114 = *((_DWORD *)v296 + 124);
    v115 = 15LL << v114;
    if ( *((_DWORD *)v15 + 99) )
    {
      v115 = 15LL >> v114;
    }
    NtfsPreloadAllocationInternal((__int64)v286[0], *((_QWORD *)v296 + 6), 0, 0LL, v115, 0LL);
    v286[0] = 0LL;
    v307 = 0LL;
    v288 = 0x1000000000000LL;
    if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, *((_QWORD *)v15 + 6), 0, 0LL, v286, &v307, 0LL, 0LL) )
    {
      v6 = 0x1D900460BC4LL;
      v263 = 0x1D900460BC4LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460BC5u);
      }
      v116 = 0x16B00460BCALL;
      goto LABEL_222;
    }
    if ( *((const wchar_t **)v15 + 51) != v286[0] )
    {
      v6 = 0x1D800460BB8LL;
      v263 = 0x1D800460BB8LL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460BB9u);
      }
      v116 = 0x16A00460BBELL;
LABEL_222:
      v10 = -1073741774;
      v270 = -1073741774;
      NtfsPostVcbIsCorrupt(a1, 3221225522LL, &v288, 0LL, v116);
      goto LABEL_458;
    }
    v263 = 0x1DA00460BCFLL;
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v15 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v263 = 0x1DB00460BDALL;
    NtfsUpdateScbFromAttribute(a1, *((_QWORD *)v15 + 6), 0LL);
    ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v15 + 6) + 200LL), 0x80000);
    *(_WORD *)(*((_QWORD *)v15 + 6) + 460LL) &= 0xFF00u;
    v117 = *((_QWORD *)v15 + 6);
    if ( *(__int16 *)(v117 + 460) >= 0 )
    {
      *(_DWORD *)(v117 + 452) = 0;
      *(_BYTE *)(*((_QWORD *)v15 + 6) + 462LL) = 0;
    }
    v263 = 0x1DC00460BE7LL;
    NtfsUpdateScbFromAttribute(a1, *((_QWORD *)v15 + 7), 0LL);
    ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v15 + 7) + 200LL), 0x80000);
    *(_WORD *)(*((_QWORD *)v15 + 7) + 460LL) &= 0xFF00u;
    v118 = *((_QWORD *)v15 + 7);
    if ( *(__int16 *)(v118 + 460) >= 0 )
    {
      *(_DWORD *)(v118 + 452) = 0;
      *(_BYTE *)(*((_QWORD *)v15 + 7) + 462LL) = 0;
    }
    v119 = 0;
    v120 = 0;
    LODWORD(v281) = 0;
    v121 = 0;
    v122 = 0;
    while ( v119 < 8 )
    {
      v123 = Bcb[v120];
      v124 = v122;
      if ( v123 )
      {
        CcUnpinData(v123);
        Bcb[v124] = 0LL;
        LODWORD(v281) = v121;
      }
      v125 = MemoryDescriptorList[v124];
      MmUnlockPages(v125);
      IoFreeMdl(v125);
      MemoryDescriptorList[v124] = 0LL;
      v119 = (_DWORD)v281 + 1;
      v120 = v119;
      LODWORD(v281) = (_DWORD)v281 + 1;
      v121 = v119;
      v122 = v119;
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 288LL) + 16LL), 0LL, 0, &IoStatus);
    v263 = 0x1DD00460C15LL;
    ++*(_DWORD *)(*((_QWORD *)v15 + 6) + 212LL);
    NtfsPurgeFileRecordCache(a1);
    NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v15 + 6), 1, 0);
    NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v15 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*((_QWORD *)v15 + 6) + 280LL),
      *((_QWORD *)v15 + 6),
      (_CC_FILE_SIZES *)(*((_QWORD *)v15 + 6) + 24LL));
    v126 = v296;
    v127 = 50;
    if ( !NtfsDiskAccountingEnabled )
    {
      v127 = 34;
    }
    CcSetAdditionalCacheAttributesEx(*(PFILE_OBJECT *)(*((_QWORD *)v296 + 6) + 280LL), v127);
    --*(_DWORD *)(*((_QWORD *)v15 + 6) + 212LL);
    SetFlagInterlocked((unsigned int *)v15 + 1, 0x100u);
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v15 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    ClearFlagInterlocked((unsigned int *)v15 + 1, 256);
    v128 = NtfsCloseAttributesFromRestart(a1, (__int64)v15, 0);
    v270 = v128;
    v271 = 0;
    if ( v128 < 0 )
    {
      v263 = 0x1DE00460C55LL;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v128 < 0xFFFFFFED
        && v128 != -1073741802
        && (unsigned int)(v128 + 2147483643) > 1
        && v128 != -1073741807
        && v128 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v128, 0x460C56u);
      }
      NtfsRaiseStatusInternal(a1, v128, 0, 0, 4590678LL);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 576));
    *((_QWORD *)v15 + 178) = 0LL;
    KeSetEvent((PRKEVENT)(v15 + 632), 0, 0);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 576));
    v263 = 0x1DF00460C67LL;
    *(_DWORD *)(a1 + 392) = 11;
    NtfsCheckpointVolume((unsigned int *)a1, (__int64)v15, 0, restarted, restarted, 0, *((_QWORD *)v15 + 103));
    v263 = 0x1E000460C78LL;
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(*((_QWORD *)v15 + 6) + 280LL), 0LL, 32 * *((_DWORD *)v15 + 90));
    v352[5] = KeQueryUnbiasedInterruptTime();
    v263 = 0x1E100460C84LL;
    NtfsOpenSystemFile((_QWORD *)a1, (_WORD **)v15 + 16, (__int64)v15, 10, 0LL, 128, 0);
    NtfsIncrementCloseCounts(a1, *((_QWORD *)v15 + 16), 1, 0);
    v263 = 0x1E200460C94LL;
    v129 = *((_QWORD *)v15 + 16);
    if ( *(_DWORD *)(v129 + 36) || (v130 = *(_DWORD *)(v129 + 32), (v130 & 1) != 0) || v130 - 512 > 0x1FE00 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xD600460CA3LL,
        0LL,
        (_DWORD *)(*(_QWORD *)(v129 + 184) + 8LL),
        *(_QWORD *)(v129 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xD600460CA3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x460CA3u);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v129 + 184) + 8, *(_QWORD *)(v129 + 184), 4590755LL);
    }
    v131 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v130, 'oMtN');
    *((_QWORD *)v15 + 98) = v131;
    *((_DWORD *)v15 + 195) = *(_DWORD *)(v129 + 32) >> 1;
    CcCopyReadEx(
      *(PFILE_OBJECT *)(v129 + 280),
      &NtfsLarge0,
      *(_DWORD *)(v129 + 32),
      1u,
      v131,
      &IoStatus,
      *(PETHREAD *)(v292 + 152));
    if ( IoStatus.Status < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xD700460CB8LL,
        0LL,
        (_DWORD *)(*(_QWORD *)(v129 + 184) + 8LL),
        *(_QWORD *)(v129 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xD700460CB8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x460CB8u);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v129 + 184) + 8, *(_QWORD *)(v129 + 184), 4590776LL);
    }
    *((_QWORD *)v15 + 99) = RtlCrc64(*((const void **)v15 + 98), *(unsigned int *)(v129 + 32), 0LL);
    if ( Source1 )
    {
      if ( dword_1400998C0 == *((_DWORD *)v126 + 195) )
      {
        v132 = *(unsigned int *)(v129 + 32);
        if ( RtlCompareMemory(Source1, *((const void **)v15 + 98), (unsigned int)v132) == v132 )
        {
          ExFreePoolWithTag(*((PVOID *)v15 + 98), 0);
          *((_QWORD *)v15 + 98) = Source1;
        }
      }
    }
    else
    {
      Source1 = (void *)*((_QWORD *)v15 + 98);
      dword_1400998C0 = *((_DWORD *)v126 + 195);
      qword_1400998D0 = *((_QWORD *)v15 + 99);
    }
    v352[6] = KeQueryUnbiasedInterruptTime();
    v263 = 0x1E300460CE1LL;
    NtfsOpenSystemFile((_QWORD *)a1, (_WORD **)v15 + 9, (__int64)v15, 6, 0LL, 128, 1);
    *((_QWORD *)v15 + 197) = *((_QWORD *)v15 + 9);
    NtfsOpenSystemFile((_QWORD *)a1, (_WORD **)v15 + 11, (__int64)v15, 8, 0LL, 128, 1);
    NtfsOpenSystemFile((_QWORD *)a1, (_WORD **)v15 + 26, (__int64)v15, 0, 0LL, 176, 1);
    v263 = 0x1E600460D0DLL;
    SetFlagInterlocked((unsigned int *)v15 + 1, 0x100u);
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v15 + 26), 1u, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v318);
    ClearFlagInterlocked((unsigned int *)v15 + 1, 256);
    v133 = (__int64)((*(_QWORD *)(*((_QWORD *)v15 + 6) + 32LL) / (__int64)*((unsigned int *)v15 + 90) + 63) & 0xFFFFFFFFFFFFFFC0uLL)
         / 8;
    v134.QuadPart = v133;
    FileOffset.QuadPart = v133;
    if ( (v318 + 1) << v15[488] != *(_QWORD *)(*((_QWORD *)v15 + 26) + 24LL)
      || v133 > *(_QWORD *)(*((_QWORD *)v15 + 26) + 32LL) )
    {
      NtfsRepairGetVolumeId(a1, (__int64)v15, 1, &UnicodeString, v262);
      if ( (Microsoft_Windows_NtfsEnableBits & 1) != 0 )
      {
        v135 = &word_140066E08;
        if ( *((_QWORD *)v15 + 842) )
        {
          v135 = (const wchar_t *)*((_QWORD *)v15 + 842);
        }
        v307 = v135;
        v136 = (*((_DWORD *)v15 + 7) >> 2) & 1;
        v137 = *((_DWORD *)v15 + 1665);
        if ( (unsigned int)(v137 - 1) > 0x13 )
        {
          v137 = 0;
        }
        LODWORD(v288) = v137;
        v138 = &word_140066E08;
        if ( *((_QWORD *)v15 + 840) )
        {
          v138 = (const wchar_t *)*((_QWORD *)v15 + 840);
        }
        v286[0] = v138;
        v139 = &word_140066E08;
        if ( *((_QWORD *)v15 + 838) )
        {
          v139 = (const wchar_t *)*((_QWORD *)v15 + 838);
        }
        UnbiasedInterruptTime = (signed __int64)v139;
        v140 = &word_140066E08;
        if ( *((_QWORD *)v15 + 836) )
        {
          v140 = (const wchar_t *)*((_QWORD *)v15 + 836);
        }
        v295 = v140;
        v141 = &word_140066E08;
        if ( *((_QWORD *)v15 + 834) )
        {
          v141 = (const WCHAR *)*((_QWORD *)v15 + 834);
        }
        v291 = (__int64)v141;
        v142 = &word_140066E08;
        if ( *((_QWORD *)v15 + 983) )
        {
          v142 = (const wchar_t *)*((_QWORD *)v15 + 983);
        }
        v281 = v142;
        if ( (*((_DWORD *)v15 + 1) & 0xC00) != 0x800
          && (v143 = *((_QWORD *)v15 + 31)) != 0
          && (v144 = *(_QWORD *)(v143 + 16)) != 0 )
        {
          v145 = (*(_DWORD *)(v144 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v145) = 0;
        }
        LOBYTE(v260) = 2;
        McTemplateK0jmztzzzzzqjqtziiiidiiiiiutduui_EtwWriteTransfer(
          (__int64)NtfsGeneralEventProvider_Context,
          (__int64)&NTFS_BAD_MFT_BITMAP_SIZE,
          *(const GUID **)&Guid[0].Data1,
          (__int64)(v15 + 7824),
          (__int64)(v15 + 8528),
          UnicodeString.Buffer,
          v145,
          v281,
          (const wchar_t *)v291,
          v295,
          (const wchar_t *)UnbiasedInterruptTime,
          v286[0],
          v288,
          (__int64)(v15 + 7808),
          *((_DWORD *)v15 + 1698),
          v136,
          v307,
          *(_QWORD *)(*((_QWORD *)v15 + 6) + 24LL),
          *(_QWORD *)(*((_QWORD *)v15 + 6) + 32LL),
          *(_QWORD *)(*((_QWORD *)v15 + 26) + 24LL),
          *(_QWORD *)(*((_QWORD *)v15 + 26) + 32LL),
          *((_DWORD *)v15 + 90),
          -1,
          -1,
          v318,
          -1,
          -1,
          v260,
          0,
          0,
          *(_BYTE *)(a1 + 32),
          *(_BYTE *)(a1 + 33),
          0x24800460D59LL);
        v126 = v296;
      }
      if ( v262[0] )
      {
        RtlFreeUnicodeString(&UnicodeString);
        v262[0] = 0;
      }
      v134 = FileOffset;
    }
    v146 = *((_QWORD *)v15 + 26);
    v147 = *(_QWORD *)(v146 + 24);
    v148 = (v318 + 1) << v15[488];
    if ( v148 == v147 )
    {
      v161 = v275;
      goto LABEL_305;
    }
    if ( (*(_DWORD *)(v146 + 200) & 0x20000) != 0 && v147 > v148 && *(_QWORD *)(v146 + 464) > v148 )
    {
      *(_QWORD *)(*((_QWORD *)v15 + 26) + 464LL) = v148;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 26) + 24LL) = v148;
    v149 = *(_QWORD *)(v146 + 24);
    if ( *(_QWORD *)(v146 + 32) <= v149 )
    {
LABEL_292:
      if ( *(_QWORD *)(v146 + 40) <= *(_QWORD *)(v146 + 32) )
      {
LABEL_303:
        v161 = 1;
        v275 = 1;
LABEL_305:
        v162 = (LARGE_INTEGER *)*((_QWORD *)v15 + 26);
        v163 = v162[4];
        if ( v134.QuadPart <= v163.QuadPart )
        {
          goto LABEL_323;
        }
        if ( v134.QuadPart > v162[3].QuadPart )
        {
          v134 = v162[3];
        }
        if ( v134.QuadPart <= v163.QuadPart )
        {
          goto LABEL_323;
        }
        if ( (v162[25].LowPart & 0x20000) == 0 )
        {
          goto LABEL_322;
        }
        v164 = v162[58];
        if ( v134.QuadPart < v164.QuadPart )
        {
          v164 = v134;
        }
        if ( v164.QuadPart <= v162[5].QuadPart )
        {
LABEL_322:
          *(LARGE_INTEGER *)(*((_QWORD *)v15 + 26) + 32LL) = v134;
          v161 |= 1u;
          v275 = v161;
LABEL_323:
          if ( v161 )
          {
            v263 = 0x22500460DABLL;
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *((_QWORD *)v15 + 26), 0);
            NtfsWriteFileSizes(a1, *((_QWORD *)v15 + 26), 0LL, 0, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v15 + 26) + 184LL), 0);
          }
          NtfsSetVcbTieringVolumeFlags(a1, (__int64)v15, v261[0]);
          v263 = 0x1E800460DCBLL;
          NtfsInitializeClusterAllocation((_QWORD *)a1, (__int64)v15);
          NtfsSetAndGetVolumeTimes(a1, v15, 0);
          v263 = 0x1E900460DDDLL;
          memset(v339, 0, 0x58uLL);
          v169 = NtfsLookupInFileRecord(
                   a1,
                   *(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL),
                   (_DWORD *)(*(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL) + 8LL),
                   176LL,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   0,
                   (__int64)v339);
          v170 = *((_QWORD *)v126 + 6);
          if ( !v169 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xD800460DFFLL,
              0LL,
              (_DWORD *)(*(_QWORD *)(v170 + 184) + 8LL),
              *(_QWORD *)(v170 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xD800460DFFLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x460DFFu);
            }
            NtfsRaiseStatusInternal(
              a1,
              -1073741566,
              *(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL) + 8,
              *(_QWORD *)(*((_QWORD *)v15 + 6) + 184LL),
              4591103LL);
          }
          if ( !*(_QWORD *)(v170 + 280) )
          {
            NtfsCreateInternalAttributeStream(a1, v170, 1, 0, 0LL, 0LL);
          }
          v171 = 256;
          if ( *((_DWORD *)v15 + 90) << 8 < *((_DWORD *)v15 + 89) )
          {
            v171 = *((_DWORD *)v15 + 99);
          }
          NtfsInitializeRecordAllocation(
            a1,
            *((_QWORD *)v15 + 6),
            (__int64 *)v339,
            *((_DWORD *)v15 + 90),
            v171,
            v171,
            *((_QWORD *)v15 + 6) + 592LL);
          NtfsCleanupAttributeContext(a1, v339);
          v263 = 0x1EA00460E26LL;
          NtfsGetVolumeInformation(a1, (__int64)v15, *(__int64 *)&v301[1], v261);
          v172 = *((_DWORD *)v15 + 90) >> 3;
          *((_DWORD *)v15 + 125) = v172;
          if ( v172 > 0x140 )
          {
            *((_DWORD *)v15 + 125) = 320;
            v172 = 320;
          }
          *((_DWORD *)v15 + 126) = v172 - 32;
          v263 = 0x1EB00460E3CLL;
          NtfsScanMftBitmap(a1, (__int64)v15);
          v173 = v15[778];
          if ( v173 == 1 )
          {
            v174 = v265;
            if ( (*(_DWORD *)(a1 + 12) & 0x8000) == 0 )
            {
              v174 = 1;
            }
            v265 = v174;
          }
          if ( v173 == 3 )
          {
            v175 = v265;
            if ( (v261[0] & 4) != 0 )
            {
              v175 = 1;
            }
            v265 = v175;
          }
          if ( v265 && (*((_DWORD *)v15 + 1) & 0x2000000) != 0 )
          {
            v6 = 0x1EC00460E61LL;
            v263 = 0x1EC00460E61LL;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x460E62u);
            }
            v10 = -1073741662;
            goto LABEL_457;
          }
          v352[7] = KeQueryUnbiasedInterruptTime();
          if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
          {
            v263 = 0x22400460EB4LL;
            NtfsGrowMftsAttributeListAllocation(a1, (__int64)v15);
          }
          if ( (unsigned __int8)v272 <= 1u && !v265 || SkipNtOfs )
          {
            if ( !*((_QWORD *)v15 + 4) )
            {
              NtfsOpenRootDirectory((_QWORD *)a1, (__int64)v15);
            }
            NtfsCleanupTransaction(a1, 0, 0);
          }
          else
          {
            v263 = 0x1FB00460EDELL;
            v176 = v269;
            NtfsUpgradeAttributeDefTable((_QWORD *)a1, (__int64)v15, v269);
            v263 = 0x1ED00460EE6LL;
            NtfsOpenRootDirectory((_QWORD *)a1, (__int64)v15);
            v263 = 0x1EE00460EEELL;
            NtfsInitializeSecurityFile((_DWORD *)a1, (__int64)v15);
            v263 = 0x1EF00460EF6LL;
            NtfsInitializeExtendDirectory((_QWORD *)a1, (__int64 *)v15);
            v263 = 0x1F000460EFELL;
            NtfsInitializeQuotaFile((_DWORD *)a1, (__int64)v15);
            v263 = 0x1F100460F06LL;
            NtfsInitializeObjectIdFile((_DWORD *)a1, (__int64)v15, v176);
            v263 = 0x1F200460F0ELL;
            NtfsInitializeReparseFile((_DWORD *)a1, (__int64)v15, v176);
            v263 = 0x1F300460F1DLL;
            NtfsInitializeRepairLog((_DWORD *)a1, (__int64)v15, v261[0]);
            if ( (v261[0] & 0x1000) == 0 && (*((_DWORD *)v15 + 6) & 0x40000) == 0 )
            {
              v263 = 0x1F400460F43LL;
              v304 = NtfsInitializeCorruptLog((_DWORD *)a1, (__int64)v15, 0);
              v263 = 0x1F500460F5DLL;
              v305 = NtfsInitializeCorruptLog((_DWORD *)a1, (__int64)v15, 1);
            }
            v263 = 0x1F600460F78LL;
            NtfsInitializeDeletedDirectory((_DWORD *)a1, (__int64)v15);
            v263 = 0x1F700460F8CLL;
            NtfsInitializeUpcaseInfo((_DWORD *)a1, (__int64)v15);
            if ( (v261[0] & 0x10) != 0 )
            {
              SetFlagInterlocked((unsigned int *)v15 + 1, 0x100000u);
            }
            else
            {
              v263 = 0x1F800460FA4LL;
              NtfsInitializeUsnJournal((_QWORD *)a1, (__int64)v15, 0, v261[0] & 8, (__int64 *)v15 + 237);
              if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 && (v261[0] & 8) != 0 )
              {
                v263 = 0x1F900460FBELL;
                NtfsSetVolumeInformationFlags(a1, (__int64)v15, 8u, 0, 1, v261);
              }
            }
            v263 = 0x22100460FCDLL;
            NtfsInitializeStorageReserve(a1, (__int64)v15);
            if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
            {
              v263 = 0x1FA00460FD7LL;
              NtfsUpgradeSecurity((_QWORD *)a1, (__int64)v15);
            }
            NtfsCleanupTransaction(a1, 0, 0);
            if ( v265 )
            {
              *((_WORD *)v296 + 389) = 259;
              v15[8961] |= 0x40u;
            }
            if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
            {
              v263 = 0x1FC00461004LL;
              updated = NtfsUpdateVolumeInfo((_DWORD *)a1, (__int64)v15, v15[778], v15[779]);
            }
            v263 = 0x1FD00461011LL;
            NtfsOpenSystemFile((_QWORD *)a1, (_WORD **)v15 + 10, (__int64)v15, 4, 0LL, 128, 0);
            NtfsIncrementCloseCounts(a1, *((_QWORD *)v15 + 10), 1, 0);
            v277 = 1;
            v177 = *(_QWORD *)(*((_QWORD *)v15 + 10) + 184LL);
            if ( (*(_DWORD *)(v177 + 4) & 8) == 0 )
            {
              NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v177, 0LL, 0LL);
            }
            if ( *(int *)(a1 + 24) < 0 && v265 )
            {
              *(_DWORD *)(a1 + 12) |= 0x8000u;
            }
            if ( updated )
            {
              v263 = 0x1FE00461038LL;
              NtfsSetVolumeInformationFlags(a1, (__int64)v15, 4u, 0, 1, v261);
            }
          }
          v352[8] = KeQueryUnbiasedInterruptTime();
          if ( !_bittest((const signed __int32 *)v15 + 1, 0x19u) && (v261[0] & 0x8008) != 0 )
          {
            v263 = 0x1FF0046105CLL;
            NtfsSetVolumeInformationFlags(a1, (__int64)v15, 0x8008u, 0, 1, v261);
          }
          if ( !_bittest((const signed __int32 *)v15 + 1, 0x19u) )
          {
            v263 = 0x20000461068LL;
            NtfsCheckpointCurrentTransaction(a1);
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 6800), 1u);
          v264 = 1;
          v178 = v304 == -1073739766 || (v304 == -1073739764 || v304 == -1073739759) && (v261[0] & 1) != 0;
          v269 = v178;
          if ( (unsigned int)(v305 + 1073739766) > 7
            || (v179 = 133, v180 = _bittest(&v179, v305 + 1073739766), v272 = 1, !v180) )
          {
            v272 = 0;
          }
          if ( *((_QWORD *)v15 + 22) && *((_DWORD *)v15 + 1774) )
          {
            *((_DWORD *)v15 + 1727) |= 8u;
          }
          if ( *((_QWORD *)v15 + 23) && *((_DWORD *)v15 + 1792) )
          {
            *((_DWORD *)v15 + 1727) |= 2u;
          }
          if ( (*((_DWORD *)v15 + 1) & 0x2000000) == 0 )
          {
            v263 = 0x20100461094LL;
            NtfsSetVolumeInformationFlags(a1, (__int64)v15, 0, 0, 1, v261);
          }
          if ( (v261[0] & 1) != 0 )
          {
            *((_DWORD *)v15 + 1) |= 8u;
            if ( (v261[0] & 0x300) == 0 && (*((_DWORD *)v15 + 1727) & 2) == 0 && !v178 )
            {
              v261[0] |= 0x200u;
              v15[8960] |= 0x80u;
            }
          }
          else if ( (v261[0] & 0x300) != 0 || (*((_DWORD *)v15 + 1727) & 2) != 0 )
          {
            v261[0] &= 0xFCFFu;
            v284 = 1;
            v15[8961] |= 1u;
          }
          if ( v284 )
          {
            v181 = *((_QWORD *)v15 + 23);
            if ( v181 )
            {
              v263 = 0x202004610ECLL;
              NtfsCorruptLogPurgeRecords(a1, v181, 0xEu, -805304307, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
              *((_DWORD *)v15 + 1727) &= ~2u;
            }
            v182 = *((_QWORD *)v15 + 22);
            if ( v182 )
            {
              v263 = 0x20300461104LL;
              NtfsCorruptLogPurgeRecords(a1, v182, 0xEu, -805304307, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
              *((_DWORD *)v15 + 1727) &= ~8u;
            }
          }
          v183 = v296;
          v184 = *((_DWORD *)v296 + 1727);
          if ( (v261[0] & 0x100) != 0 )
          {
            v185 = v184 | 1;
          }
          else
          {
            v185 = v184 & 0xFFFFFFFE;
          }
          *((_DWORD *)v296 + 1727) = v185;
          if ( (v261[0] & 0x200) != 0 )
          {
            v186 = v185 | 4;
          }
          else
          {
            v186 = v185 & 0xFFFFFFFB;
          }
          *((_DWORD *)v183 + 1727) = v186;
          if ( v178 || v272 )
          {
            v186 |= 4u;
            *((_DWORD *)v15 + 1727) = v186;
          }
          v187 = v186;
          if ( !*((_QWORD *)v15 + 23) && (v186 & 4) != 0 )
          {
            *((_DWORD *)v15 + 1727) = v186 & 0xFFFFFFFB;
            v187 = v186 & 0xFFFFFFFA | 1;
            *((_DWORD *)v15 + 1727) = v187;
          }
          if ( (v187 & 7) != 0 )
          {
            v188 = v187 | 0x10;
          }
          else
          {
            v188 = v187 & 0xFFFFFFEF;
          }
          *((_DWORD *)v183 + 1727) = v188;
          if ( *((_QWORD *)v15 + 22) )
          {
            *((_QWORD *)v15 + 882) = *((_QWORD *)v15 + 888);
            *((_DWORD *)v15 + 1810) = *((_DWORD *)v15 + 1774);
          }
          *((_DWORD *)v15 + 1726) |= 1u;
          if ( !_bittest((const signed __int32 *)v15 + 1, 0x19u) )
          {
            v263 = 0x2040046116ALL;
            NtfsSetVolumeInformationFlags(a1, (__int64)v15, 0, 0, 1, v261);
            v263 = 0x20500461173LL;
            NtfsCheckpointCurrentTransaction(a1);
          }
          if ( (*((_DWORD *)v15 + 1727) & 3) == 0 )
          {
            FsRtlBalanceReads(TargetDevice);
          }
          ExReleaseResourceLite((PERESOURCE)(v15 + 6800));
          v264 = 0;
          if ( !_bittest((const signed __int32 *)v15 + 1, 0x19u) && (v261[0] & 0x40) != 0 )
          {
            v263 = 0x2060046118FLL;
            NtfsSetVolumeInformationFlags(a1, (__int64)v15, 0x40u, 0, 1, v261);
            v263 = 0x2070046119DLL;
            NtfsCheckpointCurrentTransaction(a1);
          }
          if ( (*((_DWORD *)v15 + 1) & 0x100000) != 0 )
          {
            v263 = 0x209004611BBLL;
            NtfsPostSpecial(
              a1,
              (__int64)v15,
              (__int64 (__fastcall *)(int))NtfsDeleteUsnSpecial,
              (_QWORD *)v15 + 268,
              13);
          }
          if ( !_bittest((const signed __int32 *)v15 + 1, 0x19u)
            && (unsigned __int8)v15[778] >= 3u
            && (v301[0] & 8) != 0 )
          {
            v263 = 0x20A004611CDLL;
            NtfsSetVolumeInformationFlags(a1, (__int64)v15, 0x20u, 0x20u, 1, v261);
            if ( (*((_DWORD *)v15 + 1126) & 0x70) != 0 )
            {
              v263 = 0x20B004611DCLL;
              NtfsMarkQuotaCorrupt(a1, (__int64)v15);
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
          if ( (v261[0] & 0x20) != 0 )
          {
            v263 = 0x20C004611F0LL;
            NtfsPostSpecial(a1, (__int64)v15, (__int64 (__fastcall *)(int))NtfsRepairObjectId, 0LL, 14);
          }
          v189 = *(_MDL **)(*((_QWORD *)v15 + 6) + 280LL);
          Mdl->Next = v189;
          if ( v189 )
          {
            ObfReferenceObject(v189);
          }
          v6 = 0x22200461210LL;
          v263 = 0x22200461210LL;
          NtfsCheckSecurityFragmentation(a1, (__int64)v15);
          v10 = 0;
          v270 = 0;
          v266 = 0;
          SetFlagInterlocked((unsigned int *)v15 + 1, 0x10000000u);
          NtfsSetVcbCorruptionHandlingFlags((__int64)v15);
          v190 = qword_140099530;
          v191 = *(_BYTE *)(qword_140099530 + 76);
          v192 = v310[76];
          if ( v192 > v191 )
          {
            v193 = v192 - v191;
            while ( v190 )
            {
              *(_BYTE *)(v190 + 76) += v193;
              v190 = *(_QWORD *)(v190 + 24);
            }
          }
          goto LABEL_458;
        }
        v165 = *((_QWORD *)v15 + 26);
        v166 = *(_DWORD *)(v165 + 200);
        if ( (v166 & 0x20000) != 0 )
        {
          v167 = *(_QWORD *)(v165 + 464);
          if ( v167 < v164.QuadPart )
          {
LABEL_320:
            *(LARGE_INTEGER *)(*((_QWORD *)v15 + 26) + 464LL) = v164;
            goto LABEL_321;
          }
          if ( *(_QWORD *)(v165 + 40) > v164.QuadPart )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v165 + 288) + 16LL) && v164.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v168 = (v164.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v168 < v167 )
              {
                *(_QWORD *)(*((_QWORD *)v15 + 26) + 464LL) = v168;
              }
              goto LABEL_321;
            }
            goto LABEL_320;
          }
        }
LABEL_321:
        *(LARGE_INTEGER *)(*((_QWORD *)v15 + 26) + 40LL) = v164;
        goto LABEL_322;
      }
      v156 = *((_QWORD *)v15 + 26);
      v157 = *(_DWORD *)(v156 + 200);
      if ( (v157 & 0x20000) != 0 )
      {
        v158 = *(_QWORD *)(v146 + 32);
        v159 = *(_QWORD *)(v156 + 464);
        if ( v159 < v158 )
        {
          goto LABEL_300;
        }
        if ( *(_QWORD *)(v156 + 40) <= v158 )
        {
          goto LABEL_302;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(v156 + 288) + 16LL) || v158 == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_300:
          v160 = *(_QWORD *)(v146 + 32);
          goto LABEL_301;
        }
        if ( (__int64)((v158 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v159 )
        {
          v160 = (*(_QWORD *)(v146 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_301:
          *(_QWORD *)(*((_QWORD *)v15 + 26) + 464LL) = v160;
        }
      }
LABEL_302:
      *(_QWORD *)(*((_QWORD *)v15 + 26) + 40LL) = *(_QWORD *)(v146 + 32);
      goto LABEL_303;
    }
    v150 = *((_QWORD *)v15 + 26);
    if ( (*(_DWORD *)(v150 + 200) & 0x20000) == 0 || *(_QWORD *)(v150 + 32) >= v149 )
    {
      goto LABEL_291;
    }
    v151 = *(_QWORD *)(v150 + 464);
    if ( v149 < v151 )
    {
      v151 = *(_QWORD *)(v146 + 24);
    }
    if ( v151 <= *(_QWORD *)(v150 + 40) )
    {
LABEL_291:
      *(_QWORD *)(*((_QWORD *)v15 + 26) + 32LL) = *(_QWORD *)(v146 + 24);
      goto LABEL_292;
    }
    v152 = *((_QWORD *)v15 + 26);
    v153 = *(_DWORD *)(v152 + 200);
    if ( (v153 & 0x20000) != 0 )
    {
      v154 = *(_QWORD *)(v152 + 464);
      if ( v154 < v151 )
      {
LABEL_289:
        *(_QWORD *)(*((_QWORD *)v15 + 26) + 464LL) = v151;
        goto LABEL_290;
      }
      if ( *(_QWORD *)(v152 + 40) > v151 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v152 + 288) + 16LL) && v151 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v155 = (v151 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v155 < v154 )
          {
            *(_QWORD *)(*((_QWORD *)v15 + 26) + 464LL) = v155;
          }
          goto LABEL_290;
        }
        goto LABEL_289;
      }
    }
LABEL_290:
    *(_QWORD *)(*((_QWORD *)v15 + 26) + 40LL) = v151;
    goto LABEL_291;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC00002EB, 0x4604F5u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741077, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00002EB, 0x4604F6u);
  }
  return 3221226219LL;
}
