/*
 * XREFs of SmpLoadDataFromRegistry
 * Callers:
 *     SmpInit
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlStringCbPrintfW
 *     SmpConfigureSharedSessionData
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreateProtectedPrefixes
 *     SmpEventWrite
 *     SmpExecuteCommand
 *     SmpFinalizePathStrings
 *     SmpFreeSavedRegistryEntry
 *     SmpGetPlatformBinary
 *     SmpInitializeDosDevices
 *     SmpInitializeKnownDlls
 *     SmpInitializeKnownDllsAsync
 *     SmpInitializeSessionManagement
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpNtSerializeBoot
 *     SmpOpenKnownDllsHandles
 *     SmpProcessFileRenames
 *     SmpReadSafeBootOption
 *     SmpReplaceSystemHiveOnSoftReboot
 *     SmpRunSecureKernelTrustlets
 *     SmpSendPlatformBinaryStatus
 *     SmpTranslateSystemPartitionInformation
 */

__int64 __fastcall SmpLoadDataFromRegistry(HANDLE EventHandle)
{
  _WORD *v2; // r14
  char v3; // r15
  PWSTR NtSystemRoot; // rax
  int Environment; // ebx
  void *v6; // rax
  int v7; // edx
  _WORD *Heap; // rax
  __int64 v9; // r9
  unsigned __int16 i; // dx
  __int64 v11; // rax
  __int64 v12; // rax
  void *v13; // rax
  int v14; // edx
  PWCH Buffer; // r8
  char v16; // al
  int v17; // eax
  __int64 v18; // r12
  int v19; // esi
  int PlatformBinary; // eax
  __int64 *v21; // rax
  __int64 v22; // rbx
  const UNICODE_STRING *v23; // rdi
  unsigned __int16 v24; // ax
  unsigned int v25; // edx
  __int16 v26; // ax
  int v27; // eax
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // rbx
  _UNICODE_STRING *v31; // rdi
  __int64 v32; // r8
  __int64 v33; // rdi
  _UNICODE_STRING *v34; // rbx
  __int64 v35; // r8
  __int64 v36; // rdi
  _UNICODE_STRING *v37; // rbx
  LONGLONG v38; // rdi
  __int64 v39; // r8
  int v40; // ebx
  LARGE_INTEGER v41; // rcx
  int v42; // ebx
  NTSTATUS RegistryValues; // eax
  int DynamicEnvironmentVariables; // eax
  __int64 v45; // r8
  __int64 v46; // rdi
  _UNICODE_STRING *v47; // rbx
  __int64 v48; // r8
  __int64 v49; // rdi
  _UNICODE_STRING *v50; // rbx
  _BYTE v52[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  int InputBuffer; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v56[4]; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR OldEnvironment; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER v61; // [rsp+A8h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING ValueName; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v64; // [rsp+C8h] [rbp-38h] BYREF
  const wchar_t *v65; // [rsp+D0h] [rbp-30h]
  _QWORD v66[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v67[3]; // [rsp+E8h] [rbp-18h] BYREF
  _RTL_USER_PROCESS_INFORMATION v68; // [rsp+100h] [rbp+0h] BYREF
  _DWORD SystemInformation[3]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v70; // [rsp+17Ch] [rbp+7Ch]
  wchar_t pszDest[256]; // [rsp+190h] [rbp+90h] BYREF

  *(&v68.Length + 1) = 0;
  PerformanceFrequency.QuadPart = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v61.QuadPart = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  memset_0(&v68, 0, 0x64uLL);
  v66[0] = 7602290LL;
  v66[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  v64 = 1310738LL;
  v65 = L"\\Sessions";
  v67[0] = 10354844LL;
  v67[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Environment";
  v2 = 0LL;
  *(_QWORD *)&ValueName.Length = 2752552LL;
  ValueName.Buffer = L"NUMBER_OF_PROCESSORS";
  v3 = 0;
  ReturnLength = 0;
  qword_140031A08 = (__int64)&SmpBootExecuteList;
  SmpBootExecuteList = (__int64)&SmpBootExecuteList;
  qword_140031A18 = (__int64)&SmpBootExecuteNoPnpSyncList;
  SmpBootExecuteNoPnpSyncList = (__int64)&SmpBootExecuteNoPnpSyncList;
  qword_140031A28 = (__int64)&SmpPlatformExecuteList;
  SmpPlatformExecuteList = (__int64)&SmpPlatformExecuteList;
  qword_140031A38 = (__int64)&SmpSetupExecuteList;
  SmpSetupExecuteList = (__int64)&SmpSetupExecuteList;
  qword_140031A48 = (__int64)&SmpSetupExecuteNoPnpSyncList;
  SmpSetupExecuteNoPnpSyncList = (__int64)&SmpSetupExecuteNoPnpSyncList;
  qword_140031B68 = (__int64)&SmpPagingFileList;
  SmpPagingFileList = (__int64)&SmpPagingFileList;
  qword_140031A58 = (__int64)&SmpDosDevicesList;
  SmpDosDevicesList = (__int64)&SmpDosDevicesList;
  qword_140031A68 = (__int64)&SmpFileRenameList;
  SmpFileRenameList = (__int64)&SmpFileRenameList;
  qword_140031A78 = (__int64)&SmpKnownDllsList;
  SmpKnownDllsList = (__int64)&SmpKnownDllsList;
  qword_140031A88 = (__int64)&SmpExcludeKnownDllsList;
  SmpExcludeKnownDllsList = (__int64)&SmpExcludeKnownDllsList;
  qword_140031A98 = (__int64)&SmpSubSystemsRequired;
  SmpSubSystemsRequired = (__int64)&SmpSubSystemsRequired;
  qword_140031AA8 = (__int64)&SmpSubSystemsToDefer;
  SmpSubSystemsToDefer = (__int64)&SmpSubSystemsToDefer;
  qword_140031B58 = (__int64)&SmpExistingPageFilesList;
  SmpExistingPageFilesList = (__int64)&SmpExistingPageFilesList;
  InputBuffer = 0;
  SmpClearTempFiles = 0;
  KeyHandle = 0LL;
  OldEnvironment = 0LL;
  v52[0] = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  NtSystemRoot = RtlGetNtSystemRoot();
  RtlStringCbPrintfW(SmpTempDirNameBuffer, 0x20AuLL, L"\\??\\%s", NtSystemRoot);
  RtlInitUnicodeString(&SmpTempFilesDir, SmpTempDirNameBuffer);
  Environment = RtlCreateEnvironment(1u, &SmpDefaultEnvironment);
  if ( Environment < 0 )
  {
    v6 = RtlCreateEnvironment;
    v7 = 2483;
    SmpInitProgressByLine = 2481;
LABEL_3:
    SmpInitReturnStatus = Environment;
    SmpInitLastCall = (__int64)v6;
LABEL_4:
    SmpLogFailure("SmpLoadDataFromRegistry", v7, Environment);
    goto LABEL_130;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v66;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes) >= 0 )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
    SmpMiniNTBoot = 1;
  }
  SmpReadSafeBootOption();
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v67;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Environment = NtOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  if ( Environment < 0 )
  {
    v6 = NtOpenKey;
    v7 = 2531;
    SmpInitProgressByLine = 2529;
    goto LABEL_3;
  }
  NtDeleteValueKey(KeyHandle, (PUNICODE_STRING)&SmpSafeBootEnvironmentValue);
  ReturnLength = 0;
  InputBuffer = 4;
  Environment = NtQuerySystemInformationEx(
                  SystemLogicalProcessorAndGroupInformation,
                  &InputBuffer,
                  4u,
                  0LL,
                  0,
                  &ReturnLength);
  if ( Environment != -1073741820 )
  {
    v6 = NtQuerySystemInformationEx;
    v7 = 2565;
    SmpInitProgressByLine = 2563;
    goto LABEL_3;
  }
  Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, ReturnLength);
  v2 = Heap;
  if ( !Heap )
  {
    Environment = -1073741670;
    SmpInitProgressByLine = 2574;
    v7 = 2576;
    SmpInitReturnStatus = -1073741670;
    SmpInitLastCall = (__int64)RtlAllocateHeap;
    goto LABEL_4;
  }
  Environment = NtQuerySystemInformationEx(
                  SystemLogicalProcessorAndGroupInformation,
                  &InputBuffer,
                  4u,
                  Heap,
                  ReturnLength,
                  &ReturnLength);
  if ( Environment < 0 )
  {
    v6 = NtQuerySystemInformationEx;
    v7 = 2592;
    SmpInitProgressByLine = 2590;
    goto LABEL_3;
  }
  v9 = 0LL;
  for ( i = 0; i < v2[5]; v9 = HIBYTE(v2[24 * v11 + 16]) + (unsigned int)v9 )
  {
    v11 = i++;
  }
  RtlStringCbPrintfW(pszDest, 0x200uLL, L"%u", v9);
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( pszDest[v12] );
  Environment = NtSetValueKey(KeyHandle, &ValueName, 0, 1u, pszDest, 2 * v12 + 2);
  if ( Environment < 0 )
  {
    v13 = NtSetValueKey;
    v14 = 2623;
    Buffer = ValueName.Buffer;
    SmpInitProgressByLine = 2621;
LABEL_21:
    SmpInitReturnStatus = Environment;
    SmpInitLastCall = (__int64)v13;
    SmpLogFailureString("SmpLoadDataFromRegistry", v14, Buffer, Environment);
    goto LABEL_130;
  }
  RtlSetCurrentEnvironment(SmpDefaultEnvironment, &OldEnvironment);
  Environment = RtlQueryRegistryValuesEx(2u, L"Session Manager", &SmpRegistryConfigurationTable, 0LL, 0LL);
  if ( Environment < 0 )
  {
    v6 = RtlQueryRegistryValuesEx;
    v7 = 2647;
    SmpInitProgressByLine = 2645;
    goto LABEL_3;
  }
  Environment = SmpFinalizePathStrings();
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2656;
    v6 = SmpFinalizePathStrings;
    v7 = 2658;
    goto LABEL_3;
  }
  SmpEventWrite(&SmssEvt_InitializeKnownDlls_Start);
  Environment = SmpOpenKnownDllsHandles(
                  (const UNICODE_STRING *)&SmpKnownDllsObjectDirectoryName,
                  (const UNICODE_STRING *)&SmpKnownDllsPathSuffix,
                  1,
                  &SmpKnownDllsObjectDirectory,
                  &SmpKnownDllsFileDirectory);
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2677;
    v6 = SmpOpenKnownDllsHandles;
    v7 = 2679;
    goto LABEL_3;
  }
  v16 = SmpLoadKnownDllsFlags;
  if ( SmpSoftBoot && (SmpLoadKnownDllsFlags & 2) != 0 )
  {
    v16 = SmpLoadKnownDllsFlags | 1;
    SmpLoadKnownDllsFlags |= 1u;
  }
  if ( (v16 & 1) != 0 )
  {
    Environment = SmpInitializeKnownDlls(1u);
    if ( Environment < 0 )
    {
LABEL_36:
      SmpInitProgressByLine = 2708;
      v6 = SmpInitializeKnownDlls;
      v7 = 2710;
      goto LABEL_3;
    }
    v17 = SmpInitializeKnownDllsAsync();
  }
  else
  {
    v17 = SmpInitializeKnownDlls(0);
  }
  Environment = v17;
  if ( v17 < 0 )
  {
    goto LABEL_36;
  }
  Environment = SmpInitializeSessionManagement();
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2718;
    v6 = SmpInitializeSessionManagement;
    v7 = 2720;
    goto LABEL_3;
  }
  RtlSetCurrentEnvironment(OldEnvironment, &SmpDefaultEnvironment);
  OldEnvironment = 0LL;
  Environment = SmpInitializeDosDevices();
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2737;
    v6 = SmpInitializeDosDevices;
    v7 = 2739;
    goto LABEL_3;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v64;
  ObjectAttributes.SecurityDescriptor = SmpPrimarySecurityDescriptor;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_OPENIF;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  Environment = NtCreateDirectoryObject(&SmpSessionsObjectDirectory, 0xF000Fu, &ObjectAttributes);
  if ( Environment < 0 )
  {
    v13 = NtCreateDirectoryObject;
    v14 = 2767;
    Buffer = (PWCH)v65;
    SmpInitProgressByLine = 2765;
    goto LABEL_21;
  }
  Environment = SmpCreateProtectedPrefixes();
  if ( Environment < 0 )
  {
    SmpInitProgressByLine = 2780;
    v6 = SmpCreateProtectedPrefixes;
    v7 = 2782;
    goto LABEL_3;
  }
  v18 = 0LL;
  *(_QWORD *)v56 = 0LL;
  if ( SmpHostSmss )
  {
    if ( SmpMiniNTBoot || SmpSafeBootOption != -1 || SmpDisableWpbtExecution )
    {
      SystemInformation[0] = 1094930505;
      v56[0] = 0;
      v70 = 0LL;
      v19 = -1073741823;
      SystemInformation[1] = 1;
      SystemInformation[2] = 1414546007;
      if ( NtQuerySystemInformation(SystemFirmwareTableInformation, SystemInformation, 0x14u, v56) == STATUS_BUFFER_TOO_SMALL )
      {
        SmpSendPlatformBinaryStatus(2, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      PlatformBinary = SmpGetPlatformBinary(&DestinationString, v56);
      v18 = *(_QWORD *)v56;
      v19 = PlatformBinary;
    }
  }
  else
  {
    v19 = -1073741823;
  }
  v21 = (__int64 *)SmpSetupExecuteList;
  v22 = SmpSetupExecuteList;
  if ( (__int64 *)SmpBootExecuteList != &SmpBootExecuteList )
  {
    if ( *(__int64 **)SmpBootExecuteList != &SmpBootExecuteList )
    {
      goto LABEL_65;
    }
    v23 = (const UNICODE_STRING *)(SmpBootExecuteList + 16);
    if ( !RtlEqualUnicodeString(&SmpAutoChkDefaultCommand, (PCUNICODE_STRING)(SmpBootExecuteList + 16), 1u)
      && (!SmpSoftBoot || !RtlPrefixUnicodeString(&SmpAutoChkKeyword, v23, 1u)) )
    {
      goto LABEL_65;
    }
    v21 = (__int64 *)SmpSetupExecuteList;
  }
  if ( v21 != &SmpSetupExecuteList
    && (*(__int64 **)v22 != &SmpSetupExecuteList
     || !SmpSoftBoot
     || (v24 = *(_WORD *)(v22 + 16), *(_OWORD *)v56 = 0LL, v24 < 0x24u)
     || (LOWORD(v56[0]) = 36,
         v25 = (unsigned __int16)(v24 - 36),
         v26 = *(_WORD *)(v22 + 18) - v25,
         *(_QWORD *)&v56[2] = *(_QWORD *)(v22 + 24) + 2 * ((unsigned __int64)v25 >> 1),
         HIWORD(v56[0]) = v26,
         !RtlEqualUnicodeString(&SmpStateMigrationKeyword, (PCUNICODE_STRING)v56, 1u)))
    || v19 >= 0 )
  {
LABEL_65:
    v27 = SmpNtSerializeBoot();
    if ( v27 < 0 )
    {
      SmpInitProgressByLine = 2874;
      SmpInitReturnStatus = v27;
      SmpInitLastCall = (__int64)NtSerializeBoot;
      SmpLogFailure("SmpLoadDataFromRegistry", 2876, v27);
    }
  }
  SmpEventWrite(&SmssEvt_RunSecureKernelTrustlets_Start);
  if ( SmpHostSmss )
  {
    v28 = SmpRunSecureKernelTrustlets(v52);
    v3 = v52[0];
    if ( v28 < 0 )
    {
      if ( v52[0] )
      {
        SmpInitProgressByLine = 2891;
        SmpInitReturnStatus = v28;
        SmpInitLastCall = (__int64)SmpRunSecureKernelTrustlets;
        SmpLogFailure("SmpLoadDataFromRegistry", 2893, v28);
      }
    }
  }
  SmpEventWrite(&SmssEvt_RunSecureKernelTrustlets_Stop);
  if ( !v3 && (__int64 *)SmpPlatformExecuteList != &SmpPlatformExecuteList )
  {
    SmpEventWrite(&SmssEvt_PlatformExecuteList_Start);
    v30 = SmpPlatformExecuteList;
    do
    {
      v31 = (_UNICODE_STRING *)v30;
      if ( SmpHostSmss )
      {
        SmpExecuteCommand((PCUNICODE_STRING)(v30 + 16), 0, v29, 0, 0LL);
      }
      v30 = *(_QWORD *)v30;
      SmpFreeSavedRegistryEntry(v31);
    }
    while ( (__int64 *)v30 != &SmpPlatformExecuteList );
    SmpEventWrite(&SmssEvt_PlatformExecuteList_Stop);
  }
  if ( (__int64 *)SmpBootExecuteList != &SmpBootExecuteList )
  {
    SmpEventWrite(&SmssEvt_BootExecuteList_Start);
    v33 = SmpBootExecuteList;
    do
    {
      v34 = (_UNICODE_STRING *)v33;
      SmpExecuteCommand((PCUNICODE_STRING)(v33 + 16), 0, v32, 0, 0LL);
      v33 = *(_QWORD *)v33;
      SmpFreeSavedRegistryEntry(v34);
    }
    while ( (__int64 *)v33 != &SmpBootExecuteList );
    SmpEventWrite(&SmssEvt_BootExecuteList_Stop);
  }
  if ( (__int64 *)SmpBootExecuteNoPnpSyncList != &SmpBootExecuteNoPnpSyncList )
  {
    SmpEventWrite(&SmssEvt_BootExecuteNoPnpSyncList_Start);
    v36 = SmpBootExecuteNoPnpSyncList;
    do
    {
      v37 = (_UNICODE_STRING *)v36;
      SmpExecuteCommand((PCUNICODE_STRING)(v36 + 16), 0, v35, 0, 0LL);
      v36 = *(_QWORD *)v36;
      SmpFreeSavedRegistryEntry(v37);
    }
    while ( (__int64 *)v36 != &SmpBootExecuteNoPnpSyncList );
    SmpEventWrite(&SmssEvt_BootExecuteNoPnpSyncList_Stop);
  }
  if ( EventHandle )
  {
    NtSetEvent(EventHandle, 0LL);
  }
  SmpEventWrite(&SmssEvt_InitializeRegistry_Start);
  if ( SmpSoftBootSystemHiveReady )
  {
    SmpReplaceSystemHiveOnSoftReboot();
  }
  NtInitializeRegistry(0);
  SmpEventWrite(&SmssEvt_InitializeRegistry_Stop);
  if ( v19 >= 0 )
  {
    v38 = 0LL;
    if ( !RtlQueryPerformanceFrequency(&PerformanceFrequency) )
    {
      PerformanceFrequency.QuadPart = 0LL;
    }
    if ( !RtlQueryPerformanceCounter(&PerformanceCounter) )
    {
      PerformanceFrequency.QuadPart = 0LL;
    }
    if ( (int)SmpExecuteCommand(&DestinationString, 0, v39, 32, &v68) < 0 )
    {
      v40 = 1;
    }
    else
    {
      if ( SLOBYTE(v68.ImageInformation.DllCharacteristics) >= 0 )
      {
        v40 = 3;
        NtTerminateProcess(v68.ProcessHandle, STATUS_INVALID_IMAGE_HASH);
      }
      else
      {
        v40 = 0;
        NtResumeThread(v68.ThreadHandle, 0LL);
        NtWaitForSingleObject(v68.ProcessHandle, 0, 0LL);
      }
      NtClose(v68.ProcessHandle);
      NtClose(v68.ThreadHandle);
    }
    if ( RtlQueryPerformanceCounter(&v61) )
    {
      v41 = PerformanceFrequency;
    }
    else
    {
      v41.QuadPart = 0LL;
      PerformanceFrequency.QuadPart = 0LL;
    }
    if ( v41.QuadPart > 0 )
    {
      v38 = 1000 * (v61.QuadPart - PerformanceCounter.QuadPart) / v41.QuadPart;
    }
    SmpSendPlatformBinaryStatus(v40, v18, v38, &DestinationString.Length);
  }
  v42 = 0;
  if ( RtlIsStateSeparationEnabled() )
  {
    RegistryValues = RtlQueryRegistryValuesEx(
                       0,
                       L"\\REGISTRY\\MACHINE\\OSDATA\\Session Manager",
                       &SmpRegistryConfigurationTable2,
                       0LL,
                       0LL);
    if ( RegistryValues >= 0 )
    {
      v42 = 1;
    }
    else
    {
      SmpLogFailure("SmpLoadDataFromRegistry", 3093, RegistryValues);
    }
  }
  if ( !SmpMiniNTBoot )
  {
    SmpProcessFileRenames(v42);
  }
  *(_QWORD *)v56 = 0LL;
  Environment = TpAllocWork((PTP_WORK *)v56, SmpAsyncMemoryConfiguration, 0LL, &SmpCallbackEnviron);
  if ( Environment < 0 )
  {
    v6 = TpAllocWork;
    v7 = 3130;
    SmpInitProgressByLine = 3128;
    goto LABEL_3;
  }
  TpPostWork(*(PTP_WORK *)v56);
  if ( SmpWaitForPagingFiles )
  {
    TpWaitForWork(*(PTP_WORK *)v56, 0);
  }
  TpReleaseWork(*(PTP_WORK *)v56);
  DynamicEnvironmentVariables = SmpCreateDynamicEnvironmentVariables(KeyHandle);
  Environment = DynamicEnvironmentVariables;
  if ( DynamicEnvironmentVariables >= 0 )
  {
    if ( (__int64 *)SmpSetupExecuteList != &SmpSetupExecuteList )
    {
      SmpEventWrite(&SmssEvt_SetupExecuteList_Start);
      v46 = SmpSetupExecuteList;
      do
      {
        v47 = (_UNICODE_STRING *)v46;
        SmpExecuteCommand((PCUNICODE_STRING)(v46 + 16), 0, v45, 0, 0LL);
        v46 = *(_QWORD *)v46;
        SmpFreeSavedRegistryEntry(v47);
      }
      while ( (__int64 *)v46 != &SmpSetupExecuteList );
      SmpEventWrite(&SmssEvt_SetupExecuteList_Stop);
    }
    if ( (__int64 *)SmpSetupExecuteNoPnpSyncList != &SmpSetupExecuteNoPnpSyncList )
    {
      SmpEventWrite(&SmssEvt_SetupExecuteNoPnpSyncList_Start);
      v49 = SmpSetupExecuteNoPnpSyncList;
      do
      {
        v50 = (_UNICODE_STRING *)v49;
        SmpExecuteCommand((PCUNICODE_STRING)(v49 + 16), 0, v48, 0, 0LL);
        v49 = *(_QWORD *)v49;
        SmpFreeSavedRegistryEntry(v50);
      }
      while ( (__int64 *)v49 != &SmpSetupExecuteNoPnpSyncList );
      SmpEventWrite(&SmssEvt_SetupExecuteNoPnpSyncList_Stop);
    }
    Environment = SmpConfigureSharedSessionData();
    if ( Environment < 0 )
    {
      SmpInitProgressByLine = 3207;
      v6 = SmpConfigureSharedSessionData;
      v7 = 3209;
      goto LABEL_3;
    }
    SmpTranslateSystemPartitionInformation();
    Environment = 0;
  }
  else
  {
    SmpInitProgressByLine = 3151;
    SmpInitReturnStatus = DynamicEnvironmentVariables;
    SmpInitLastCall = (__int64)SmpCreateDynamicEnvironmentVariables;
  }
LABEL_130:
  if ( DestinationString.Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, DestinationString.Buffer);
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  if ( v2 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v2);
  }
  if ( OldEnvironment )
  {
    RtlSetCurrentEnvironment(OldEnvironment, &SmpDefaultEnvironment);
  }
  return (unsigned int)Environment;
}
