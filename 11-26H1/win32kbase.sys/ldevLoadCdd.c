/*
 * XREFs of ldevLoadCdd
 * Callers:
 *     ldevLoadImage
 * Callees:
 *     ??$invoke@P6A_JPEAX@ZAEAPEAU_FILE_OBJECT@@@wistd@@YA_J$$QEAP6A_JPEAX@ZAEAPEAU_FILE_OBJECT@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     GreDeleteFastMutex
 *     ldevTryReferenceLoadedDisplayDriver
 *     PALLOCMEM
 */

__int64 __fastcall ldevLoadCdd(_QWORD *a1, _DWORD *a2, int a3)
{
  __int64 v6; // rax
  char v8; // di
  PFILE_OBJECT v9; // rax
  int v10; // esi
  NTSTATUS DeviceObjectPointer; // eax
  __int64 v12; // rbx
  _DEVICE_OBJECT *v13; // rdi
  _IRP *v14; // rax
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  WCHAR *v17; // rax
  char *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  PFILE_OBJECT v22; // rcx
  NTSTATUS v23; // eax
  LARGE_INTEGER Interval[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 OutputBuffer; // [rsp+60h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-31h] BYREF
  UNICODE_STRING v27; // [rsp+78h] [rbp-21h] BYREF
  PFILE_OBJECT v28; // [rsp+88h] [rbp-11h] BYREF
  _KEVENT Event; // [rsp+90h] [rbp-9h] BYREF
  UNICODE_STRING DriverServiceName; // [rsp+A8h] [rbp+Fh] BYREF
  UNICODE_STRING ObjectName; // [rsp+B8h] [rbp+1Fh] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp+6Fh] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+118h] [rbp+7Fh] BYREF

  WdLogSingleEntry0(4LL);
  WdLogGlobalForLineNumber = 845;
  *a2 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"cdd");
  DriverServiceName = 0LL;
  RtlInitUnicodeString(&DriverServiceName, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\cdd");
  v6 = ldevTryReferenceLoadedDisplayDriver(&DestinationString, 0, a3);
  if ( v6 )
  {
    *a2 = 1;
    *a1 = v6;
    return 0LL;
  }
  if ( gbCddLoadedPermanently )
  {
    v8 = 1;
  }
  else
  {
    v23 = ZwLoadDriver(&DriverServiceName);
    LODWORD(v12) = v23;
    if ( v23 == STATUS_IMAGE_ALREADY_LOADED )
    {
      v8 = 0;
    }
    else
    {
      if ( v23 < 0 )
      {
        WdLogSingleEntry1(2LL, v23);
        WdLogGlobalForLineNumber = 883;
        return (unsigned int)v12;
      }
      v8 = 1;
    }
    gbCddLoadedPermanently = 1;
  }
  ObjectName = 0LL;
  RtlInitUnicodeString(&ObjectName, L"\\Device\\cdd");
  v9 = 0LL;
  DeviceObject = 0LL;
  FileObject = 0LL;
  v10 = 10;
  while ( 1 )
  {
    if ( v9 )
    {
      v28 = v9;
      Interval[0].QuadPart = (LONGLONG)ObfDereferenceObject;
      wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>(Interval, &v28);
    }
    FileObject = 0LL;
    DeviceObjectPointer = IoGetDeviceObjectPointer(&ObjectName, 0xC0000000, &FileObject, &DeviceObject);
    v12 = DeviceObjectPointer;
    if ( DeviceObjectPointer >= 0 )
    {
      break;
    }
    if ( v8 || (Interval[0].QuadPart = -50000LL, KeDelayExecutionThread(0, 0, Interval), --v10, v10 <= 0) )
    {
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 918;
LABEL_13:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((void **)&FileObject);
      return (unsigned int)v12;
    }
    v9 = FileObject;
  }
  v13 = DeviceObject;
  OutputBuffer = 0LL;
  LODWORD(v12) = -1073741822;
  *(_OWORD *)&Interval[0].LowPart = 0LL;
  memset(&Event, 0, sizeof(Event));
  if ( !DeviceObject )
  {
    LODWORD(v12) = -1073741816;
LABEL_36:
    WdLogSingleEntry1(2LL, (int)v12);
    WdLogGlobalForLineNumber = 924;
    goto LABEL_13;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v14 = IoBuildDeviceIoControlRequest(0x232007u, v13, 0LL, 0, &OutputBuffer, 8u, 1u, &Event, (PIO_STATUS_BLOCK)Interval);
  if ( v14 )
  {
    LODWORD(v12) = IofCallDriver(v13, v14);
    if ( (_DWORD)v12 == 259 )
    {
      while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
      {
        ;
      }
      LODWORD(v12) = Interval[0].LowPart;
    }
  }
  if ( (int)v12 < 0 )
  {
    goto LABEL_36;
  }
  v15 = PALLOCMEM(0x30uLL, 0x76646C47u);
  v16 = PALLOCMEM(0x390uLL, 0x76646C47u);
  v17 = (WCHAR *)PALLOCMEM(DestinationString.MaximumLength, 0x76646C47u);
  v18 = (char *)v17;
  if ( v15 && v16 && v17 )
  {
    *(_QWORD *)&v27.Length = 0LL;
    v27.Buffer = v17;
    v27.MaximumLength = DestinationString.MaximumLength;
    RtlCopyUnicodeString(&v27, &DestinationString);
    *(_QWORD *)(v16 + 904) = v16 + 72;
    *(_DWORD *)(v16 + 68) = 0;
    *(UNICODE_STRING *)v15 = v27;
    *(_QWORD *)(v15 + 32) = OutputBuffer;
    *(_QWORD *)(v16 + 16) = v15;
    *(_DWORD *)(v16 + 36) = 1;
    *(_DWORD *)(v16 + 32) = 1;
    *(_DWORD *)(v16 + 64) = -1;
    v19 = (4 * a3) ^ (*(_DWORD *)(v16 + 40) ^ (4 * a3)) & 0xFFFFFFFB | 2;
    *(_DWORD *)(v16 + 40) = v19;
    v20 = *(_QWORD *)(W32GetSessionState(v19) + 88);
    v21 = *(_QWORD *)(v20 + 1816);
    if ( v21 )
    {
      *(_QWORD *)(v21 + 8) = v16;
    }
    *(_QWORD *)v16 = *(_QWORD *)(v20 + 1816);
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v20 + 1816) = v16;
    v22 = FileObject;
    *a1 = v16;
    if ( v22 )
    {
      ObfDereferenceObject(v22);
    }
    return 0LL;
  }
  WdLogSingleEntry1(2LL, -1073741801LL);
  WdLogGlobalForLineNumber = 932;
  if ( v18 )
  {
    GreDeleteFastMutex(v18);
  }
  if ( v16 )
  {
    GreDeleteFastMutex((char *)v16);
  }
  if ( v15 )
  {
    GreDeleteFastMutex((char *)v15);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((void **)&FileObject);
  return 3221225495LL;
}
