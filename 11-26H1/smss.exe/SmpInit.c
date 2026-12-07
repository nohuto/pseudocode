/*
 * XREFs of SmpInit
 * Callers:
 *     wmain
 * Callees:
 *     __security_check_cookie
 *     InitializeWow64OnBoot
 *     memset_0
 *     SmpCreateSecurityDescriptors
 *     SmpHardlinkTargetSystemDll
 *     SmpInitializeKnownSubSystems
 *     SmpInitializePendingRename
 *     SmpLoadDataFromRegistry
 *     SmpLogFailure
 *     SmpLogFailureString
 */

__int64 SmpInit()
{
  NTSTATUS v0; // eax
  int SecurityDescriptors; // edi
  int v2; // edx
  NTSTATUS v4; // eax
  void *v5; // rax
  NTSTATUS v6; // eax
  _BYTE *Heap; // rax
  _BYTE *v8; // rdi
  NTSTATUS v9; // esi
  void *v10; // rcx
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  unsigned int v13; // ecx
  ULONG i; // edi
  NTSTATUS v15; // eax
  int v16; // esi
  int v17; // eax
  int v18; // eax
  ULONG ReturnLength; // [rsp+20h] [rbp-E0h] BYREF
  int ProcessInformation; // [rsp+24h] [rbp-DCh] BYREF
  HANDLE EventHandle; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *v23; // [rsp+38h] [rbp-C8h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v25[2]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD SystemInformation[260]; // [rsp+80h] [rbp-80h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+490h] [rbp+390h] BYREF

  memset(&ObjectAttributes, 0, 44);
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  ProcessInformation = 0;
  memset_0(SystemInformation, 0, 0x408uLL);
  ReturnLength = 0;
  v25[1] = L"\\SmApiPort";
  EventHandle = 0LL;
  v23 = L"\\Device\\VolumesSafeForWriteAccess";
  v25[0] = 1441812LL;
  v22 = 4456514LL;
  SmpInitSaveGlobals = (__int64)&SmpInitLastCall;
  SmBaseTag = RtlCreateTagHeap(
                *(HANDLE *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                0,
                (PWSTR)L"SMSS!",
                (PWSTR)L"INIT");
  v0 = NtQuerySystemInformation(SystemBasicInformation, &SmpSystemInfo, 0x40u, 0LL);
  SecurityDescriptors = v0;
  if ( v0 < 0 )
  {
    v2 = 1857;
    SmpInitProgressByLine = 1855;
    SmpInitReturnStatus = v0;
    SmpInitLastCall = (__int64)NtQuerySystemInformation;
LABEL_3:
    SmpLogFailure("SmpInit", v2, SecurityDescriptors);
    return (unsigned int)SecurityDescriptors;
  }
  v4 = NtQuerySystemInformation(SystemWriteConstraintInformation, &SmpSystemWriteConstraintInfo, 8u, 0LL);
  if ( v4 < 0 )
  {
    SmpLogFailure("SmpInit", 1873, v4);
    SmpSystemWriteConstraintInfo = 0;
  }
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation, 4u);
  SecurityDescriptors = SmpInitializeKnownSubSystems();
  if ( SecurityDescriptors < 0 )
  {
    SmpInitProgressByLine = 1894;
    v5 = SmpInitializeKnownSubSystems;
    v2 = 1895;
LABEL_9:
    SmpInitReturnStatus = SecurityDescriptors;
    SmpInitLastCall = (__int64)v5;
    goto LABEL_3;
  }
  SmpManufacturingMode = 0;
  v6 = NtQuerySystemInformation(SystemManufacturingInformation, 0LL, 0, &ReturnLength);
  SecurityDescriptors = v6;
  if ( v6 >= 0 )
  {
    SmpInitProgressByLine = 1952;
    SmpInitReturnStatus = v6;
    SmpInitLastCall = (__int64)NtQuerySystemInformation;
    SmpLogFailure("SmpInit", 1953, v6);
    return 3221225473LL;
  }
  else
  {
    if ( v6 != STATUS_INFO_LENGTH_MISMATCH )
    {
      v5 = NtQuerySystemInformation;
      v2 = 1946;
      SmpInitProgressByLine = 1944;
      goto LABEL_9;
    }
    Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, ReturnLength);
    v8 = Heap;
    if ( !Heap )
    {
      SecurityDescriptors = -1073741670;
      SmpInitProgressByLine = 1918;
      v2 = 1919;
      SmpInitReturnStatus = -1073741670;
      SmpInitLastCall = (__int64)RtlAllocateHeap;
      goto LABEL_3;
    }
    v9 = NtQuerySystemInformation(SystemManufacturingInformation, Heap, ReturnLength, &ReturnLength);
    v10 = *(void **)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL);
    if ( v9 >= 0 )
    {
      SmpManufacturingMode = *v8 & 1;
      RtlFreeHeap(v10, 0, v8);
      SecurityDescriptors = SmpCreateSecurityDescriptors();
      if ( SecurityDescriptors >= 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)v25;
        ObjectAttributes.Attributes = 0;
        ObjectAttributes.SecurityDescriptor = SmpApiPortSecurityDescriptor;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        memset_0(&PortAttributes, 0, sizeof(PortAttributes));
        PortAttributes.Flags = 0x20000;
        PortAttributes.MaxMessageLength = 328LL;
        PortAttributes.MaxPoolUsage = 1000000LL;
        v11 = NtAlpcCreatePort(&SmpApiConnectionPort, &ObjectAttributes, &PortAttributes);
        SecurityDescriptors = v11;
        if ( v11 < 0 )
        {
          v2 = 1989;
          SmpInitProgressByLine = 1988;
          SmpInitReturnStatus = v11;
          SmpInitLastCall = (__int64)NtAlpcCreatePort;
          goto LABEL_3;
        }
        SmpUniqueProcessId = (unsigned int)KeGetPcr()->Unused[0];
        SmpActiveProcessorCount = SharedUserData.ActiveProcessorCount;
        v12 = NtQuerySystemInformation(SystemNumaProcessorMap, SystemInformation, 0x408u, 0LL);
        SecurityDescriptors = v12;
        if ( v12 < 0 )
        {
          v2 = 2008;
          SmpInitProgressByLine = 2007;
          SmpInitReturnStatus = v12;
          SmpInitLastCall = (__int64)NtQuerySystemInformation;
          goto LABEL_3;
        }
        SmpMaximumNodeCount = SystemInformation[0] + 1;
        RtlInitializeBitMap(&SmpNodeBitmap, &SmpNodeBitmapBuffer, SystemInformation[0] + 1);
        RtlClearAllBits(&SmpNodeBitmap);
        v13 = SmpMaximumNodeCount;
        for ( i = 0; i < v13; ++i )
        {
          if ( *(_QWORD *)&SystemInformation[4 * i + 2] )
          {
            RtlSetBits(&SmpNodeBitmap, i, 1u);
            v13 = SmpMaximumNodeCount;
          }
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v22;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v15 = NtOpenEvent(&EventHandle, 0x1F0003u, &ObjectAttributes);
        v16 = v15;
        if ( v15 < 0 )
        {
          SmpLogFailureString("SmpInit", 2050, v23, v15);
          EventHandle = 0LL;
        }
        SecurityDescriptors = SmpInitializePendingRename();
        if ( SecurityDescriptors >= 0 )
        {
          SecurityDescriptors = SmpLoadDataFromRegistry(EventHandle);
          if ( v16 >= 0 )
          {
            NtClose(EventHandle);
          }
          if ( SecurityDescriptors >= 0 )
          {
            v17 = InitializeWow64OnBoot();
            SecurityDescriptors = v17;
            if ( v17 < 0 )
            {
              SmpInitProgressByLine = 2089;
              SmpInitReturnStatus = v17;
              SmpInitLastCall = (__int64)InitializeWow64OnBoot;
              SmpLogFailure("SmpInit", 2091, v17);
            }
          }
          v18 = SmpHardlinkTargetSystemDll();
          if ( v18 < 0 )
          {
            SmpLogFailureString("SmpInit", 2099, L"Failed to hardlink ntdll.", v18);
          }
          return (unsigned int)SecurityDescriptors;
        }
        SmpInitProgressByLine = 2062;
        v5 = SmpInitializePendingRename;
        v2 = 2064;
      }
      else
      {
        SmpInitProgressByLine = 1964;
        v5 = SmpCreateSecurityDescriptors;
        v2 = 1965;
      }
      goto LABEL_9;
    }
    RtlFreeHeap(v10, 0, v8);
    SmpInitProgressByLine = 1931;
    SmpInitReturnStatus = v9;
    SmpInitLastCall = (__int64)NtQuerySystemInformation;
    SmpLogFailure("SmpInit", 1933, v9);
    return (unsigned int)v9;
  }
}
