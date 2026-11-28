/*
 * XREFs of DriverEntry @ 0x1C01EC048
 * Callers:
 *     GsDriverEntry @ 0x1C01EC030 (GsDriverEntry.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002466C (NtfsInitializeReservedBuffer.c)
 *     NtfsRepairInitialize @ 0x1C00246DC (NtfsRepairInitialize.c)
 *     McGenEventRegister @ 0x1C0024764 (McGenEventRegister.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     rbc_InitializeFeatureStaging @ 0x1C003AD28 (rbc_InitializeFeatureStaging.c)
 *     NtfsDeleteReservedBuffer @ 0x1C003F810 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C003F84C (NtfsDeleteReservedHeader.c)
 *     WppLoadTracingSupport @ 0x1C011C588 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C011C684 (WppInitKm.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C6F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C011D660 (NtfsQueryValueKey.c)
 *     NtfsWatchForRegistryChanges @ 0x1C011D740 (NtfsWatchForRegistryChanges.c)
 *     TxfGlobalInitialize @ 0x1C011D948 (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x1C011E9D4 (LfsInitializeLogFileService.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C011EBE4 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsInitializeTelemetry @ 0x1C01ED920 (NtfsInitializeTelemetry.c)
 *     NtfsInitializeNtfsData @ 0x1C01EDD50 (NtfsInitializeNtfsData.c)
 *     FsLibInitializeRangeLocks @ 0x1C01EE848 (FsLibInitializeRangeLocks.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v3; // r14d
  NTSTATUS CalloutStack; // ebx
  int v6; // r8d
  int v8; // edi
  PVOID PoolWithTag; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned int v14; // edx
  int v15; // eax
  int v16; // esi
  int v17; // edi
  int v18; // eax
  int v19; // eax
  ETWENABLECALLBACK *v20; // rdx
  const GUID *v21; // rcx
  void *v22; // r8
  ULONGLONG *v23; // r9
  char v24; // cl
  int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  _DWORD *v29; // rbx
  unsigned int v30; // eax
  PVOID v31; // rax
  _DWORD *v32; // rbx
  unsigned int v33; // eax
  PVOID v34; // rax
  int v35; // eax
  __int64 v36; // rcx
  _DWORD *v37; // rbx
  unsigned int v38; // eax
  PVOID v39; // rax
  _DWORD *v40; // rbx
  unsigned int v41; // eax
  PVOID v42; // rax
  _WORD *v43; // rax
  _WORD *v44; // rax
  SIZE_T v45; // rdx
  PVOID v46; // rax
  __int64 (__fastcall *v47)(__int64); // rcx
  LONG v48; // edx
  __int64 v49; // rdx
  _BYTE v50[4]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v51; // [rsp+44h] [rbp-BCh] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING v53; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v54; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v55; // [rsp+70h] [rbp-90h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-80h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+88h] [rbp-78h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v59; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v60[12]; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp+0h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+110h] [rbp+10h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+120h] [rbp+20h] BYREF

  OSVersionInfo.dwOSVersionInfoSize = 284;
  P = 0LL;
  v50[0] = 0;
  v3 = 0;
  RtlGetVersion(&OSVersionInfo);
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  memset(&NtfsData, 0, 0x760uLL);
  NtfsMaxNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsFlushReserveStacks = ExAllocatePoolWithTag(
                             (POOL_TYPE)512,
                             8LL * (unsigned int)(NtfsMaxNestingLevel + 1),
                             0x4A66744Eu);
  if ( !NtfsFlushReserveStacks )
  {
    CalloutStack = -1073741670;
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_5:
      if ( SecurityDescriptor )
        SeDeassignSecurity(&SecurityDescriptor);
      NtfsDeleteReservedHeader((char *)&dword_1C0071130);
      NtfsDeleteReservedHeader((char *)&dword_1C0071250);
      if ( NtfsFlushReserveStacks )
      {
        ExFreePoolWithTag(NtfsFlushReserveStacks, 0);
        NtfsFlushReserveStacks = 0LL;
      }
      if ( ::P )
      {
        ExFreePoolWithTag(::P, 0);
        ::P = 0LL;
      }
      NtfsDeleteReservedBuffer((__int64)&qword_1C00711F0);
      NtfsDeleteReservedBuffer((__int64)&qword_1C0071208);
      NtfsDeleteReservedBuffer((__int64)&qword_1C0071220);
      NtfsDeleteReservedBuffer((__int64)&qword_1C0071238);
      NtfsDeleteReservedBuffer((__int64)&unk_1C00712D0);
      if ( NtfsReserveStackStorage )
      {
        KeFreeCalloutStack(NtfsReserveStackStorage);
        NtfsReserveStackStorage = 0LL;
      }
      if ( NtfsReserveStackCleanup )
      {
        KeFreeCalloutStack(NtfsReserveStackCleanup);
        NtfsReserveStackCleanup = 0LL;
      }
      if ( NtfsReserveStackLogFileFull )
      {
        KeFreeCalloutStack(NtfsReserveStackLogFileFull);
        NtfsReserveStackLogFileFull = 0LL;
      }
      if ( NtfsReserveStackTxfFlush )
      {
        KeFreeCalloutStack(NtfsReserveStackTxfFlush);
        NtfsReserveStackTxfFlush = 0LL;
      }
      if ( NtfsRegistryPath.Buffer )
      {
        ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
        NtfsRegistryPath.Buffer = 0LL;
      }
      if ( qword_1C0070E08 )
      {
        ExFreePoolWithTag(qword_1C0070E08, 0);
        qword_1C0070E08 = 0LL;
      }
      if ( v50[0] )
        ExFreePoolWithTag(P, 0);
      return CalloutStack;
    }
    v6 = 1704631;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741670, v6);
    goto LABEL_5;
  }
  memset(NtfsFlushReserveStacks, 0, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1));
  NtfsReserveStackStorage = 0LL;
  NtfsReserveStackCleanup = 0LL;
  NtfsReserveStackLogFileFull = 0LL;
  NtfsReserveStackTxfFlush = 0LL;
  KeInitializeGuardedMutex(&Mutex);
  memset(&dword_1C0071130, 0, 0x80uLL);
  dword_1C0071130 = 18876228;
  ExInitializeResourceLite(&stru_1C0071140);
  memset(&dword_1C0071250, 0, 0x80uLL);
  dword_1C0071250 = 9963332;
  ExInitializeResourceLite(&stru_1C0071260);
  rbc_InitializeFeatureStaging();
  v59 = 0LL;
  v8 = 0;
  if ( (unsigned int)TmCurrentTransaction(&v59) == -1073741637 )
    v8 = 0x1000000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
  ::P = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_5;
    v6 = 1704690;
    goto LABEL_4;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C00712D0, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00711F0, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0071208, 0x11000u);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0071220, CompressFragmentWorkSpaceSize);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0071238, 0x2000u);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  LOBYTE(v10) = 3;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v10, 0LL, &NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  LOBYTE(v11) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  LOBYTE(v12) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, &NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  LOBYTE(v13) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v13, 0LL, &NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  RtlInitUnicodeString(&DestinationString, L"\\Ntfs");
  CalloutStack = IoCreateDevice(DriverObject, 0, &DestinationString, 8u, 0, 0, &DeviceObject);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, NtfsRegistryPath.MaximumLength, 0x4A66744Eu);
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_5;
    v6 = 1704847;
    goto LABEL_4;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
  DriverObject->MajorFunction[5] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[26] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[25] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[8] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[7] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
  DriverObject->MajorFunction[11] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[10] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[21] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[20] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
  DriverObject->MajorFunction[17] = (PDRIVER_DISPATCH)NtfsFsdLockControl;
  DriverObject->MajorFunction[12] = (PDRIVER_DISPATCH)NtfsFsdDirectoryControl;
  DriverObject->MajorFunction[6] = (PDRIVER_DISPATCH)NtfsFsdSetInformation;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NtfsFsdCreate;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NtfsFsdClose;
  DriverObject->MajorFunction[3] = (PDRIVER_DISPATCH)NtfsFsdRead;
  DriverObject->MajorFunction[4] = (PDRIVER_DISPATCH)NtfsFsdWrite;
  DriverObject->MajorFunction[9] = (PDRIVER_DISPATCH)NtfsFsdFlushBuffers;
  DriverObject->MajorFunction[13] = (PDRIVER_DISPATCH)NtfsFsdFileSystemControl;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NtfsFsdCleanup;
  DriverObject->MajorFunction[16] = (PDRIVER_DISPATCH)NtfsFsdShutdown;
  DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)NtfsFsdPnp;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NtfsFsdDeviceControl;
  DriverObject->FastIoDispatch = (PFAST_IO_DISPATCH)&NtfsFastIoDispatch;
  qword_1C00707A8 = (__int64)NtfsFastIoCheckIfPossible;
  qword_1C00707B0 = (__int64)NtfsCopyReadA;
  qword_1C00707B8 = (__int64)NtfsCopyWriteA;
  qword_1C00707C0 = (__int64)NtfsFastQueryBasicInfo;
  qword_1C00707C8 = (__int64)NtfsFastQueryStdInfo;
  qword_1C00707D0 = (__int64)NtfsFastLock;
  qword_1C00707D8 = (__int64)NtfsFastUnlockSingle;
  qword_1C00707E0 = (__int64)NtfsFastUnlockAll;
  qword_1C00707E8 = (__int64)NtfsFastUnlockAllByKey;
  qword_1C0070810 = (__int64)NtfsFastQueryNetworkOpenInfo;
  qword_1C0070800 = (__int64)NtfsReleaseForCreateSection;
  qword_1C0070818 = (__int64)NtfsAcquireFileForModWrite;
  qword_1C0070868 = (__int64)NtfsReleaseFileForModWrite;
  qword_1C0070820 = (__int64)NtfsMdlReadA;
  qword_1C0070828 = (__int64)FsRtlMdlReadCompleteDev;
  qword_1C0070830 = (__int64)NtfsPrepareMdlWriteA;
  qword_1C0070838 = (__int64)FsRtlMdlWriteCompleteDev;
  NtfsFastIoDispatch = 224;
  qword_1C00707F0 = 0LL;
  qword_1C0070808 = 0LL;
  qword_1C00707F8 = 0LL;
  qword_1C0070860 = (__int64)NtfsNetworkOpenCreate;
  qword_1C0070870 = (__int64)NtfsAcquireFileForCcFlush;
  qword_1C0070878 = (__int64)NtfsReleaseFileForCcFlush;
  qword_1C00705A8 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog;
  qword_1C00705B0 = (__int64)&qword_1C00705E0;
  qword_1C00705E8 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog2;
  WPP_MAIN_CB = 0LL;
  qword_1C00705C0 = 0LL;
  qword_1C00705C8 = 1LL;
  qword_1C00705E0 = 0LL;
  qword_1C00705F0 = 0LL;
  qword_1C0070600 = 0LL;
  qword_1C0070608 = 1LL;
  WppLoadTracingSupport();
  qword_1C00705C0 = 0LL;
  WppInitKm();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_174bfdbda14aca37280633d29cd3009d_Traceguids);
  }
  *(_DWORD *)&v54.Length = 7602290;
  v54.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v54, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v8 |= 0x4000u;
  v51 = 156;
  P = &Callbacks.PostQueryOpen;
  *(_DWORD *)&v54.Length = 4063292;
  v54.Buffer = (PWCH)L"\\Registry\\Machine\\System\\Setup";
  *(_DWORD *)&v53.Length = 2883626;
  v53.Buffer = (PWCH)L"SystemSetupInProgress";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) < 0 )
  {
    *(_DWORD *)&v54.Length = 7864438;
    v54.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Setupdd";
    *(_DWORD *)&v53.Length = 786442;
    v53.Buffer = (PWCH)L"Start";
    if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
LABEL_55:
      v8 |= 0x100u;
  }
  else if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    goto LABEL_55;
  }
  *(_DWORD *)&v54.Length = 8126586;
  v54.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  *(_DWORD *)&v53.Length = 4980810;
  v53.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 0x20u;
  *(_DWORD *)&v53.Length = 4980810;
  v53.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 0x800u;
  *(_DWORD *)&v53.Length = 3145774;
  v53.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 0x8000u;
  NtfsMftZoneMultiplier = 1;
  v53.Buffer = (PWCH)L"NtfsMftZoneReservation";
  *(_DWORD *)&v53.Length = 3014700;
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
  {
    v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v14 )
    {
      v15 = 100;
      if ( v14 < 0x64 )
        v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      NtfsMftZoneMultiplier = v15;
    }
  }
  *(_DWORD *)&v53.Length = 2097182;
  v53.Buffer = (PWCH)L"NtfsMemoryUsage";
  v16 = 1;
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0
    && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
  {
    v16 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v53.Length = 2621478;
  v53.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v55.Length = 6815846;
  v55.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
  *(_DWORD *)&v53.Length = 3014700;
  v53.Buffer = (PWCH)L"NtfsDisableCompression";
  if ( (NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v8 |= 0x400u;
  }
  *(_DWORD *)&v53.Length = 2883626;
  v53.Buffer = (PWCH)L"NtfsDisableEncryption";
  if ( NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) < 0 && NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) < 0
    || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
  {
    v8 |= 0x80u;
  }
  if ( (v8 & 0x80u) != 0 )
  {
    *(_DWORD *)&v53.Length = 2883626;
    v53.Buffer = (PWCH)L"NtfsEncryptPagingFile";
    if ( (NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0)
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v8 |= 0x2000u;
    }
  }
  *(_DWORD *)&v53.Length = 2883626;
  v53.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 0x10000u;
  *(_DWORD *)&v53.Length = 3407922;
  v53.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    v3 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v53.Length = 2883626;
  v53.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 1u;
  *(_DWORD *)&v53.Length = 3145774;
  v53.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v8 |= 2u;
  *(_DWORD *)&v53.Length = 4194366;
  v53.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
  v17 = v8 | 0x40000;
  if ( (NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0)
    && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
  {
    v17 &= ~0x40000u;
  }
  if ( NtfsEnforceWalThroughFua )
    v17 |= 0x200000u;
  *(_DWORD *)&v53.Length = 3932218;
  v53.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v17 |= 0x400000u;
  *(_DWORD *)&v53.Length = 4849736;
  v53.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
  if ( (NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v17 |= 0x800000u;
  }
  *(_DWORD *)&v53.Length = 2490404;
  v53.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
  dword_1C0071324 = 5;
  if ( NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
  {
    v18 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    dword_1C0071324 = v18;
  }
  else
  {
    v18 = dword_1C0071324;
  }
  if ( (unsigned int)(v18 - 1) > 4 )
    dword_1C0071324 = 5;
  *(_DWORD *)&v53.Length = 2621478;
  v53.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
  dword_1C0071320 = 3;
  if ( NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
  {
    v19 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    dword_1C0071320 = v19;
  }
  else
  {
    v19 = dword_1C0071320;
  }
  if ( (unsigned int)(v19 - 1) > 2 )
    dword_1C0071320 = 3;
  *(_DWORD *)&v53.Length = 3014700;
  v53.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
  if ( (NtfsQueryValueKey(&v55, &v53, &v51, &P, v50) >= 0 || NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0)
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v17 |= 0x2000000u;
  }
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(DriverObject, DeviceObject, (unsigned __int16)v16);
  FsLibInitializeRangeLocks();
  memset(&Callbacks, 0, 0x68uLL);
  Callbacks.SizeOfFsFilterCallbacks = 104;
  Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
  CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(DriverObject, &Callbacks);
  if ( CalloutStack < 0 )
    goto LABEL_5;
  dword_1C0070F70 |= v17;
  dword_1C0071128 |= v3;
  if ( EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &RegHandle) < 0 )
    RegHandle = 0LL;
  McGenEventRegister(v21, v20, v22, v23);
  if ( EtwRegister(&NtfsSqmEventProvider, 0LL, 0LL, &qword_1C0071060) < 0 )
    qword_1C0071060 = 0LL;
  if ( EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C0071068) < 0 )
    qword_1C0071068 = 0LL;
  memset(v60, 0, sizeof(v60));
  *(_DWORD *)&v53.Length = 3538996;
  v53.Buffer = (PWCH)L"NtfsDisableIoPerfTelemetry";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 && *((_DWORD *)P + 3) == 4 )
  {
    v24 = v60[11];
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v24 = 1;
    LOBYTE(v60[11]) = v24;
  }
  else
  {
    v24 = v60[11];
  }
  if ( !v24 )
  {
    *(_DWORD *)&v53.Length = 4718662;
    v53.Buffer = (PWCH)L"NtfsTelemetryPerfCollectionInterval";
    if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) < 0 )
      goto LABEL_149;
    v25 = *((_DWORD *)P + 3);
    if ( v25 == 4 )
    {
      v26 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    }
    else
    {
      if ( v25 != 8 )
        goto LABEL_149;
      v26 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    v60[10] = v26;
LABEL_149:
    *(_DWORD *)&v53.Length = 4194366;
    v53.Buffer = (PWCH)L"NtfsTelemetryPerfMinimumIoCount";
    if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
    {
      v27 = *((_DWORD *)P + 3);
      if ( v27 == 4 )
      {
        v28 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
LABEL_154:
        v60[4] = v28;
        goto LABEL_155;
      }
      if ( v27 == 8 )
      {
        v28 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        goto LABEL_154;
      }
    }
LABEL_155:
    *(_DWORD *)&v53.Length = 3407922;
    v53.Buffer = (PWCH)L"NtfsTelemetryIoSizeLevels";
    if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
    {
      v29 = P;
      if ( *((_DWORD *)P + 1) == 3 )
      {
        v30 = *((_DWORD *)P + 3);
        if ( (v30 & 7) == 0 )
        {
          v31 = ExAllocatePoolWithTag(PagedPool, v30, 0x6554744Eu);
          v60[1] = v31;
          if ( v31 )
          {
            memmove(v31, (char *)v29 + (unsigned int)v29[2], (unsigned int)v29[3]);
            LODWORD(v60[0]) = v29[3];
          }
        }
      }
    }
    *(_DWORD *)&v53.Length = 3538996;
    v53.Buffer = (PWCH)L"NtfsTelemetryLatencyLevels";
    if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
    {
      v32 = P;
      if ( *((_DWORD *)P + 1) == 3 )
      {
        v33 = *((_DWORD *)P + 3);
        if ( (v33 & 7) == 0 )
        {
          v34 = ExAllocatePoolWithTag(PagedPool, v33, 0x6554744Eu);
          v60[3] = v34;
          if ( v34 )
          {
            memmove(v34, (char *)v32 + (unsigned int)v32[2], (unsigned int)v32[3]);
            LODWORD(v60[2]) = v32[3];
          }
        }
      }
    }
    *(_DWORD *)&v53.Length = 4718662;
    v53.Buffer = (PWCH)L"NtfsTelemetryPerfMinimumIoCountTrim";
    if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) < 0 )
      goto LABEL_171;
    v35 = *((_DWORD *)P + 3);
    if ( v35 == 4 )
    {
      v36 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    }
    else
    {
      if ( v35 != 8 )
        goto LABEL_171;
      v36 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    v60[9] = v36;
LABEL_171:
    *(_DWORD *)&v53.Length = 3932218;
    v53.Buffer = (PWCH)L"NtfsTelemetryIoSizeLevelsTrim";
    if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
    {
      v37 = P;
      if ( *((_DWORD *)P + 1) == 3 )
      {
        v38 = *((_DWORD *)P + 3);
        if ( (v38 & 7) == 0 )
        {
          v39 = ExAllocatePoolWithTag(PagedPool, v38, 0x6554744Eu);
          v60[6] = v39;
          if ( v39 )
          {
            memmove(v39, (char *)v37 + (unsigned int)v37[2], (unsigned int)v37[3]);
            LODWORD(v60[5]) = v37[3];
          }
        }
      }
    }
    *(_DWORD *)&v53.Length = 4063292;
    v53.Buffer = (PWCH)L"NtfsTelemetryLatencyLevelsTrim";
    if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0 )
    {
      v40 = P;
      if ( *((_DWORD *)P + 1) == 3 )
      {
        v41 = *((_DWORD *)P + 3);
        if ( (v41 & 7) == 0 )
        {
          v42 = ExAllocatePoolWithTag(PagedPool, v41, 0x6554744Eu);
          v60[8] = v42;
          if ( v42 )
          {
            memmove(v42, (char *)v40 + (unsigned int)v40[2], (unsigned int)v40[3]);
            LODWORD(v60[7]) = v40[3];
          }
        }
      }
    }
  }
  NtfsInitializeTelemetry(v60);
  ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
  v43 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x4A66744Eu);
  if ( v43 )
  {
    v43[16] = 256;
    *((_QWORD *)v43 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
    *((_BYTE *)v43 + 34) = 0;
    *((_DWORD *)v43 + 10) = 8126586;
    *((_QWORD *)v43 + 7) = 0LL;
    *((_QWORD *)v43 + 8) = NtfsUpdateDynamicRegistrySettings;
    NtfsWatchForRegistryChanges((char *)v43);
  }
  v44 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x4A66744Eu);
  if ( v44 )
  {
    v44[16] = 256;
    *((_QWORD *)v44 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
    *((_BYTE *)v44 + 34) = 0;
    *((_DWORD *)v44 + 10) = 6815846;
    *((_QWORD *)v44 + 7) = 0LL;
    *((_QWORD *)v44 + 8) = NtfsUpdateDynamicRegistrySettings;
    NtfsWatchForRegistryChanges((char *)v44);
  }
  NtfsUpdateDynamicRegistrySettings(0LL);
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_1C00708E8 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = &NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v45 = 8LL * (unsigned int)dword_1C0070DFC;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbHighWaterMark = 16000 * v16;
  NtfsMcbLowWaterMark = 8000 * v16;
  if ( v45 > 0xFFFFFFFF )
    KeBugCheckEx(0x24u, 0xB8001A07D8uLL, 0LL, 0LL, 0LL);
  v46 = ExAllocatePoolWithTag((POOL_TYPE)512, v45, 0x7266744Eu);
  qword_1C0070E08 = v46;
  if ( !v46 )
  {
    CalloutStack = -1073741670;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_5;
    v6 = 1705950;
    goto LABEL_4;
  }
  memset(v46, 0, 8LL * (unsigned int)dword_1C0070DFC);
  memset(&NtfsZeroExtendedInfo, 0, 0x30uLL);
  if ( (dword_1C0070F70 & 0x200000) != 0 )
    v47 = 0LL;
  else
    v47 = NtfsFlushDiskCache;
  LfsInitializeLogFileService(v47);
  stru_1C0070ED0.List.Flink = 0LL;
  stru_1C0070ED0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
  stru_1C0070ED0.Parameter = &stru_1C0070ED0;
  KeInitializeTimer(&Timer);
  dword_1C0070EB0 = 0;
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
  dword_1C0070EF0 = 1;
  qword_1C0070F38 = 0LL;
  qword_1C0070F48 = (__int64)NtfsCheckUsnTimeOut;
  qword_1C0070F50 = (__int64)&qword_1C0070F38;
  qword_1C0070F18 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
  if ( !qword_1C0070F18 )
  {
    CalloutStack = -1073741670;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_5;
    v6 = 1706061;
    goto LABEL_4;
  }
  *(_DWORD *)&v53.Length = 2621478;
  v53.Buffer = (PWCH)L"NtfsGlobalPostLimit";
  if ( NtfsQueryValueKey(&v54, &v53, &v51, &P, v50) >= 0
    && v51 == 4
    && (v48 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v48 >= 4) )
  {
    if ( v48 > 200 )
      v48 = 200;
  }
  else
  {
    v48 = 4;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v48, v48);
  Source1 = 0LL;
  dword_1C0070F74 = 0;
  KeInitializeGuardedMutex(&NtfsScavengerLock);
  NtfsScavengerRunning = 0;
  qword_1C00709C8 = (__int64)&NtfsScavengerWorkList;
  NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
  NtfsRepairInitialize();
  TxfGlobalInitialize();
  IoRegisterFileSystem(DeviceObject);
  if ( (dword_1C0070F70 & 0x80u) != 0 )
    IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  qword_1C0071310 = 196608LL;
  dword_1C0071318 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v49) = 1;
  PoRegisterCoalescingCallback(NtfsCoalescingCallback, v49, &unk_1C0070EF8, 0LL);
  return 0;
}
