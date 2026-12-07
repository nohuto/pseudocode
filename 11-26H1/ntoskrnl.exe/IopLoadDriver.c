/*
 * XREFs of IopLoadDriver
 * Callers:
 *     IopInitializeSystemDrivers
 *     IopLoadUnloadDriver
 *     PipCallDriverAddDeviceQueryRoutine
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     EtwTiLogDriverObjectLoad
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     HeadlessKernelAddLogEntry
 *     IopBootLog
 *     IopBuildFullDriverPath
 *     IopCheckIfNotNativeDriver
 *     IopGetDriverNameFromKeyNode
 *     IopGetRegistryValue
 *     IopLogBlockedDriverEvent
 *     IopReadyDeviceObjects
 *     IopResurrectDriver
 *     IopSafebootDriverLoad
 *     KseShimDriverIoCallbacks
 *     memmove
 *     memset_0
 *     MmFreeDriverInitialization
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 *     NtQueryKey
 *     NtQueryObject
 *     NtQueryValueKey
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObMakeTemporaryObject
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PnpCallDriverEntry
 *     PnpDiagnosticTrace
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PnpDriverLoadingFailed
 *     PnpPrepareDriverLoading
 *     PsGetCurrentSilo
 *     RtlImageNtHeader
 *     RtlInitUnicodeString
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall IopLoadDriver(HANDLE KeyHandle, char a2, unsigned __int8 a3, int *a4)
{
  int v4; // esi
  int v7; // r12d
  NTSTATUS v8; // eax
  unsigned __int16 *Pool2; // r13
  int DriverNameFromKeyNode; // ebx
  wchar_t *v11; // rax
  wchar_t *v12; // rdi
  unsigned int v13; // ebx
  size_t v14; // r8
  wchar_t *v15; // rax
  int v16; // eax
  PIMAGE_NT_HEADERS v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rax
  PIMAGE_NT_HEADERS v20; // r8
  char *v21; // rax
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v23; // eax
  _QWORD *v24; // rdi
  PVOID v25; // rax
  PVOID v26; // r14
  wchar_t *Buffer; // rsi
  __int64 v28; // rdx
  ULONG v29; // ecx
  __int64 v30; // rax
  ULONG v31; // edx
  POBJECT_TYPE v32; // rbx
  _EJOB *CurrentSilo; // rax
  unsigned int v34; // ecx
  unsigned __int16 v35; // ax
  unsigned int MaximumLength; // ebx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r9
  UNICODE_STRING *p_DestinationString; // r11
  __int64 p_Buffer; // rdi
  UNICODE_STRING *p_Destination; // r10
  ULONG_PTR v44; // rcx
  ULONG_PTR v45; // r8
  int ResultLength; // [rsp+20h] [rbp-E0h]
  bool v47[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ReturnLength; // [rsp+54h] [rbp-ACh] BYREF
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v50; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  ULONG Length; // [rsp+78h] [rbp-88h] BYREF
  int v53; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v55; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING Destination; // [rsp+A0h] [rbp-60h] BYREF
  PVOID BaseOfImage; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  int *v61; // [rsp+E0h] [rbp-20h]
  __int128 v62; // [rsp+E8h] [rbp-18h] BYREF
  __m256i v63; // [rsp+F8h] [rbp-8h]
  struct _EVENT_DATA_DESCRIPTOR KeyValueInformation; // [rsp+120h] [rbp+20h] BYREF
  wchar_t *v65; // [rsp+130h] [rbp+30h]
  int v66; // [rsp+138h] [rbp+38h]
  int v67; // [rsp+13Ch] [rbp+3Ch]
  int *v68; // [rsp+140h] [rbp+40h]
  __int64 v69; // [rsp+148h] [rbp+48h]
  ULONG *v70; // [rsp+150h] [rbp+50h]
  __int64 v71; // [rsp+158h] [rbp+58h]
  wchar_t *v72; // [rsp+160h] [rbp+60h]
  int v73; // [rsp+168h] [rbp+68h]
  int v74; // [rsp+16Ch] [rbp+6Ch]
  PVOID *p_Object; // [rsp+170h] [rbp+70h]
  __int64 v76; // [rsp+178h] [rbp+78h]

  v61 = a4;
  v4 = a3;
  Length = 0;
  v59 = 0LL;
  Object = 0LL;
  BaseOfImage = 0LL;
  *(_OWORD *)v63.m256i_i8 = 0LL;
  Handle = 0LL;
  ReturnLength = 0;
  DestinationString = 0LL;
  v7 = 0;
  *a4 = 0;
  v55 = 0LL;
  v53 = 0;
  Source = 0LL;
  v47[0] = 0;
  v62 = 0LL;
  *(_OWORD *)((char *)&v63.m256i_u64[1] + 4) = 0LL;
  Destination = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&v55, 0LL);
  RtlInitUnicodeString(&Source, 0LL);
  RtlInitUnicodeString(&Destination, 0LL);
  v8 = NtQueryKey(KeyHandle, KeyBasicInformation, 0LL, 0, &Length);
  if ( v8 == STATUS_BUFFER_OVERFLOW || v8 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Length, 'eKoI');
    if ( !Pool2 )
    {
      goto LABEL_74;
    }
    DriverNameFromKeyNode = NtQueryKey(KeyHandle, KeyBasicInformation, Pool2, Length, &Length);
    if ( DriverNameFromKeyNode < 0 )
    {
      goto LABEL_61;
    }
    v11 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned int *)Pool2 + 3) + 2LL, '1NoI');
    v55.Buffer = v11;
    v12 = v11;
    if ( !v11 )
    {
      goto LABEL_74;
    }
    v14 = *((unsigned int *)Pool2 + 3);
    v55.Length = Pool2[6];
    v13 = v55.Length;
    v55.MaximumLength = v55.Length + 2;
    memmove(v11, Pool2 + 8, v14);
    v12[(unsigned __int64)v13 >> 1] = 0;
    DriverNameFromKeyNode = IopBuildFullDriverPath(&v55, KeyHandle, &DestinationString);
    if ( DriverNameFromKeyNode < 0 )
    {
      goto LABEL_61;
    }
    v15 = wcsrchr(DestinationString.Buffer, 0x5Cu);
    if ( v15 )
    {
      Source.Buffer = v15 + 1;
      RtlInitUnicodeString(&Source, v15 + 1);
    }
    else
    {
      Source.Buffer = DestinationString.Buffer;
      Source.Length = DestinationString.Length;
      Source.MaximumLength = DestinationString.MaximumLength;
    }
    HeadlessKernelAddLogEntry(1u, &Source.Length);
    PnpDiagnosticTraceObject(&KMPnPEvt_DriverLoad_Start, &v55.Length);
    if ( a2 )
    {
      if ( InitSafeBootMode )
      {
        v50 = 0;
        ValueName = 0LL;
        RtlInitUnicodeString(&ValueName, L"Group");
        memset_0(&KeyValueInformation, 0, 0x4CuLL);
        if ( NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x4Cu, &v50) < 0
          || (ValueName.Length = LOWORD(KeyValueInformation.Size) - 2,
              ValueName.MaximumLength = LOWORD(KeyValueInformation.Size) - 2,
              ValueName.Buffer = (wchar_t *)&KeyValueInformation.Reserved,
              !IopSafebootDriverLoad(&ValueName, 0LL)) )
        {
          if ( !IopSafebootDriverLoad(&Source, 0LL) )
          {
            IopBootLog(&Source, 0);
            DbgPrint("SAFEBOOT: skipping device = %wZ(%wZ)\n", &Source, &ValueName);
            HeadlessKernelAddLogEntry(2u, 0LL);
            ObCloseHandle(KeyHandle, 0);
            return 3221226335LL;
          }
        }
      }
    }
    DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(KeyHandle, &Destination);
    if ( DriverNameFromKeyNode < 0 )
    {
LABEL_61:
      if ( DriverNameFromKeyNode != -1073741554 )
      {
        goto LABEL_75;
      }
LABEL_43:
      v34 = 2;
      goto LABEL_44;
    }
    LODWORD(v62) = 48;
    *((_QWORD *)&v62 + 1) = 0LL;
    v63.m256i_i64[0] = (__int64)&Destination;
    v63.m256i_i32[2] = IopCaseInsensitive != 0 ? 592 : 528;
    *(_OWORD *)&v63.m256i_u64[2] = 0LL;
    ExAcquireResourceExclusiveLite(&IopDriverLoadResource, 1u);
    v16 = MmLoadSystemImageEx(&DestinationString, 0LL, 0LL, 0LL, 0, &v59, &BaseOfImage);
    DriverNameFromKeyNode = v16;
    if ( v16 >= 0 )
    {
      v17 = RtlImageNtHeader(BaseOfImage);
      v7 = v17->OptionalHeader.MinorImageVersion | (v17->OptionalHeader.MajorImageVersion << 16);
      DriverNameFromKeyNode = PnpPrepareDriverLoading(&v55, KeyHandle, BaseOfImage, v4, &v53, v47);
      if ( DriverNameFromKeyNode >= 0 )
      {
        DriverNameFromKeyNode = ObCreateObjectEx(
                                  KeGetCurrentThread()->PreviousMode,
                                  IoDriverObjectType,
                                  &v62,
                                  0,
                                  ResultLength,
                                  424,
                                  0,
                                  0,
                                  &Object,
                                  0LL);
        if ( DriverNameFromKeyNode >= 0 )
        {
          v18 = Object;
          memset_0(Object, 0, 0x1A8uLL);
          v18[6] = v18 + 42;
          v18[42] = v18;
          ReturnLength = 0;
          v19 = 0LL;
          do
          {
            v18[v19 + 14] = &IopInvalidDeviceRequest;
            v19 = ReturnLength + 1;
            ReturnLength = v19;
          }
          while ( (unsigned int)v19 <= 0x1B );
          *(_DWORD *)v18 = 22020100;
          v20 = RtlImageNtHeader(BaseOfImage);
          v21 = (char *)BaseOfImage + v20->OptionalHeader.AddressOfEntryPoint;
          v7 = v20->OptionalHeader.MinorImageVersion | (v20->OptionalHeader.MajorImageVersion << 16);
          if ( !_bittest16((const signed __int16 *)&v20->OptionalHeader.DllCharacteristics, 0xDu) )
          {
            *((_DWORD *)v18 + 4) |= 2u;
          }
          v18[11] = v21;
          v18[5] = v59;
          v18[3] = BaseOfImage;
          *((_DWORD *)v18 + 8) = v20->OptionalHeader.SizeOfImage;
          DriverNameFromKeyNode = ObInsertObjectEx(v18, 0LL, 0, 0LL, (__int64)&Handle);
          ExReleaseResourceLite(&IopDriverLoadResource);
          if ( DriverNameFromKeyNode >= 0 )
          {
            PreviousMode = KeGetCurrentThread()->PreviousMode;
            Object = 0LL;
            v23 = ObReferenceObjectByHandle(Handle, 0, IoDriverObjectType, PreviousMode, &Object, 0LL);
            if ( v23 )
            {
              KeBugCheckEx(0x11Fu, (ULONG_PTR)Handle, v23, (ULONG_PTR)Object, 0LL);
            }
            v24 = Object;
            ZwClose(Handle);
            v24[9] = &CmRegistryMachineHardwareDescriptionSystemName;
            v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Destination.MaximumLength, '1NoI');
            v24[8] = v25;
            if ( v25 )
            {
              *((_WORD *)v24 + 29) = Destination.MaximumLength;
              *((_WORD *)v24 + 28) = Destination.Length;
              memmove(v25, Destination.Buffer, Destination.MaximumLength);
            }
            v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, '  oI');
            if ( v26 )
            {
              DriverNameFromKeyNode = NtQueryObject(KeyHandle, ObjectNameInformation, v26, 0x1000u, &ReturnLength);
              if ( DriverNameFromKeyNode < 0 )
              {
                ObMakeTemporaryObject(v24);
                ObfDereferenceObject(v24);
                ExFreePoolWithTag(v26, 0);
              }
              else
              {
                Buffer = v55.Buffer;
                if ( v55.Buffer )
                {
                  MaximumLength = v55.MaximumLength;
                  *(_QWORD *)(v24[6] + 32LL) = ExAllocatePool2(POOL_FLAG_NON_PAGED, v55.MaximumLength, '1NoI');
                  v38 = v24[6];
                  if ( *(_QWORD *)(v38 + 32) )
                  {
                    *(_WORD *)(v38 + 26) = MaximumLength;
                    *(_WORD *)(v24[6] + 24LL) = v55.Length;
                    memmove(*(void **)(v24[6] + 32LL), Buffer, MaximumLength);
                  }
                }
                if ( (v53 & 1) != 0 )
                {
                  *((_DWORD *)v24 + 4) |= 0x100u;
                }
                if ( v47[0] )
                {
                  *((_DWORD *)v24 + 4) |= 0x1000u;
                }
                PnpDiagnosticTraceObject(&KMPnPEvt_DriverInit_Start, (unsigned __int16 *)v26);
                VfDifCaptureDriverEntry((__int64)v24);
                DriverNameFromKeyNode = PnpCallDriverEntry((__int64)v24, (__int64)v26);
                if ( DriverNameFromKeyNode >= 0 )
                {
                  VfDifCaptureIoCallbacks((__int64)v24);
                  KseShimDriverIoCallbacks(v24, v28, (const void **)&DestinationString);
                }
                PnpDiagnosticTraceObjectWithStatus(
                  &KMPnPEvt_DriverInit_Stop,
                  (unsigned __int16 *)v26,
                  DriverNameFromKeyNode);
                *v61 = DriverNameFromKeyNode;
                if ( DriverNameFromKeyNode < 0 )
                {
                  DriverNameFromKeyNode = -1073740955;
                }
                v29 = 0;
                v30 = 0LL;
                ReturnLength = 0;
                v31 = 0;
                do
                {
                  if ( !v24[v30 + 14] )
                  {
                    v24[v31 + 14] = &IopInvalidDeviceRequest;
                    v29 = ReturnLength;
                  }
                  ReturnLength = ++v29;
                  v31 = v29;
                  v30 = v29;
                }
                while ( v29 <= 0x1B );
                ExFreePoolWithTag(v26, 0);
                if ( DriverNameFromKeyNode >= 0 )
                {
                  IopBootLog(&DestinationString, 1);
                  MmFreeDriverInitialization(v24[5]);
                }
                ObMakeTemporaryObject(v24);
                ObfDereferenceObject(v24);
              }
              goto LABEL_61;
            }
            ObMakeTemporaryObject(v24);
            ObfDereferenceObject(v24);
LABEL_74:
            DriverNameFromKeyNode = -1073741670;
            goto LABEL_75;
          }
LABEL_71:
          IopBootLog(&DestinationString, 0);
          goto LABEL_61;
        }
      }
      MmUnloadSystemImage(v59);
LABEL_70:
      ExReleaseResourceLite(&IopDriverLoadResource);
      goto LABEL_71;
    }
    if ( v16 == -1073741554 )
    {
      v32 = IoDriverObjectType;
      CurrentSilo = PsGetCurrentSilo();
      DriverNameFromKeyNode = ObOpenObjectByNameEx(&v62, (__int64)v32, 0, 0LL, 0, 0LL, CurrentSilo, &Handle);
      if ( DriverNameFromKeyNode < 0 )
      {
        ExReleaseResourceLite(&IopDriverLoadResource);
        IopBootLog(&DestinationString, 0);
        if ( DriverNameFromKeyNode == -1073741772 )
        {
          DriverNameFromKeyNode = -1073740914;
          goto LABEL_75;
        }
        goto LABEL_61;
      }
      Object = 0LL;
      DriverNameFromKeyNode = ObReferenceObjectByHandle(Handle, 0, IoDriverObjectType, 0, &Object, 0LL);
      ZwClose(Handle);
      if ( DriverNameFromKeyNode < 0 )
      {
        goto LABEL_70;
      }
      DriverNameFromKeyNode = IopResurrectDriver((__int64)Object);
      ObfDereferenceObject(Object);
    }
    else if ( IopCheckIfNotNativeDriver(v16, &DestinationString) )
    {
      DriverNameFromKeyNode = ((_BYTE)v4 != 0) - 1073740949;
      IopLogBlockedDriverEvent((__int64)&DestinationString, v39, DriverNameFromKeyNode);
    }
    ExReleaseResourceLite(&IopDriverLoadResource);
    IopBootLog(&DestinationString, 0);
    if ( DriverNameFromKeyNode >= 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_61;
  }
  DriverNameFromKeyNode = -1073741472;
  Pool2 = 0LL;
LABEL_75:
  v34 = 3;
LABEL_44:
  HeadlessKernelAddLogEntry(v34, 0LL);
  if ( DriverNameFromKeyNode < 0 && DriverNameFromKeyNode != -1073741218 && DriverNameFromKeyNode != -1073740948 )
  {
    Object = 0LL;
    if ( DriverNameFromKeyNode != -1073741554 )
    {
      PnpDriverLoadingFailed((wchar_t *)KeyHandle, 0LL);
      if ( DriverNameFromKeyNode != -1073740955 && IopGetRegistryValue(KeyHandle, L"ErrorControl", 0, &Object) >= 0 )
      {
        if ( *((_DWORD *)Object + 3) )
        {
          v40 = 8LL;
          if ( DestinationString.Buffer )
          {
            p_DestinationString = &DestinationString;
            p_Buffer = (__int64)&DestinationString.Buffer;
          }
          else
          {
            p_DestinationString = 0LL;
            p_Buffer = 8LL;
          }
          if ( Destination.Buffer )
          {
            p_Destination = &Destination;
            v40 = (__int64)&Destination.Buffer;
          }
          else
          {
            p_Destination = 0LL;
          }
          if ( (_BYTE)CmFirstTime == 1
            && (*(_DWORD *)((char *)Object + *((unsigned int *)Object + 2)) == 2
             || *(_DWORD *)((char *)Object + *((unsigned int *)Object + 2)) == 3) )
          {
            if ( p_DestinationString )
            {
              v44 = *(_QWORD *)p_Buffer;
            }
            else
            {
              v44 = 0LL;
            }
            if ( p_Destination )
            {
              v45 = *(_QWORD *)v40;
            }
            else
            {
              v45 = 0LL;
            }
            KeBugCheckEx(0x5Au, 1uLL, v45, v44, DriverNameFromKeyNode);
          }
        }
        ExFreePoolWithTag(Object, 0);
      }
    }
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v55.Buffer )
  {
    *(_WORD *)v47 = v55.Length >> 1;
    KeyValueInformation.Ptr = (ULONGLONG)v47;
    v66 = v55.Length;
    v68 = &v53;
    LODWORD(Object) = v7;
    v53 = DriverNameFromKeyNode;
    *(_QWORD *)&KeyValueInformation.Size = 2LL;
    v65 = v55.Buffer;
    v67 = 0;
    v69 = 4LL;
    if ( Destination.Buffer )
    {
      v35 = Destination.Length >> 1;
    }
    else
    {
      v35 = 0;
    }
    LOWORD(v50) = v35;
    v70 = &v50;
    v73 = 2 * v35;
    v72 = Destination.Buffer;
    p_Object = &Object;
    v71 = 2LL;
    v74 = 0;
    v76 = 4LL;
    PnpDiagnosticTrace(&KMPnPEvt_DriverLoad_Stop, 6u, &KeyValueInformation);
    ExFreePoolWithTag(v55.Buffer, 0);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  ObCloseHandle(KeyHandle, 0);
  return (unsigned int)DriverNameFromKeyNode;
}
