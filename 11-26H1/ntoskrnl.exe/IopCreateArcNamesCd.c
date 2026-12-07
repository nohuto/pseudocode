/*
 * XREFs of IopCreateArcNamesCd
 * Callers:
 *     IopCreateArcNames
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoBuildDeviceIoControlRequest
 *     IoBuildSynchronousFsdRequest
 *     IoCreateSymbolicLink
 *     IofCallDriver
 *     IoGetConfigurationInformation
 *     IoGetDeviceObjectPointer
 *     IopFetchConfigurationInformation
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfA
 */

__int64 __fastcall IopCreateArcNamesCd(__int64 a1)
{
  _QWORD *v1; // rdi
  int v2; // r15d
  PCONFIGURATION_INFORMATION ConfigurationInformation; // rax
  unsigned int CdRomCount; // r13d
  unsigned int v6; // eax
  _QWORD *v7; // rcx
  unsigned int v8; // esi
  WCHAR *v9; // rbx
  __int64 v10; // r10
  unsigned __int8 *v11; // rdx
  __int64 v12; // r9
  _QWORD *v13; // r14
  int v14; // r8d
  int v15; // eax
  char *Pool2; // rdi
  const WCHAR *v17; // r12
  unsigned int v18; // esi
  int v19; // esi
  unsigned int v20; // eax
  __int64 v21; // r14
  NTSTATUS DeviceObjectPointer; // esi
  struct _DEVICE_OBJECT *v23; // r15
  IRP *v24; // rax
  const WCHAR *v25; // r12
  IRP *v26; // rax
  NTSTATUS Status; // eax
  unsigned __int64 v28; // rax
  __m128i v29; // xmm1
  __m128i v30; // xmm0
  __m128i v31; // xmm0
  __m128i v32; // xmm1
  unsigned int v34; // [rsp+50h] [rbp-B0h] BYREF
  struct _KEVENT Object; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR SourceString; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+88h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v40; // [rsp+98h] [rbp-68h]
  STRING v41; // [rsp+A0h] [rbp-60h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  LARGE_INTEGER StartingOffset[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING SymbolicLinkName; // [rsp+D8h] [rbp-28h] BYREF
  STRING v46; // [rsp+E8h] [rbp-18h] BYREF
  __int64 OutputBuffer; // [rsp+F8h] [rbp-8h] BYREF
  int v48; // [rsp+100h] [rbp+0h]
  char pszDest[128]; // [rsp+110h] [rbp+10h] BYREF
  char v50[128]; // [rsp+190h] [rbp+90h] BYREF

  v1 = *(_QWORD **)(a1 + 232);
  v44 = a1;
  v2 = 0;
  v41 = 0LL;
  DeviceObject = 0LL;
  DestinationString = 0LL;
  FileObject = 0LL;
  v46 = 0LL;
  SymbolicLinkName = 0LL;
  v34 = 0;
  IoStatusBlock = 0LL;
  memset(&Object, 0, sizeof(Object));
  ConfigurationInformation = IoGetConfigurationInformation();
  SourceString = 0LL;
  CdRomCount = ConfigurationInformation->CdRomCount;
  OutputBuffer = 0LL;
  v48 = 0;
  *(GUID *)&StartingOffset[0].LowPart = GUID_DEVINTERFACE_CDROM;
  v6 = IopFetchConfigurationInformation((PZZWSTR *)&SourceString, (GUID *)StartingOffset, CdRomCount, &v34);
  v7 = (_QWORD *)*v1;
  v8 = v6;
  v9 = (WCHAR *)SourceString;
  if ( (_QWORD *)*v1 == v1 )
  {
    goto LABEL_49;
  }
  v10 = *(_QWORD *)(a1 + 184);
  do
  {
    v11 = (unsigned __int8 *)v7[3];
    v12 = v10 - (_QWORD)v11;
    v40 = v7;
    v13 = v7;
    do
    {
      v14 = v11[v12];
      v15 = *v11 - v14;
      if ( v15 )
      {
        break;
      }
      ++v11;
    }
    while ( v14 );
    if ( !v15 )
    {
      break;
    }
    v7 = (_QWORD *)*v7;
    v13 = 0LL;
    v40 = 0LL;
  }
  while ( v7 != v1 );
  if ( !v13 )
  {
    goto LABEL_49;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x800uLL, '  oI');
  if ( !Pool2 )
  {
    goto LABEL_49;
  }
  v17 = v9;
  v18 = v8 >> 31;
  LODWORD(SourceString) = 0;
  if ( v34 > CdRomCount )
  {
    CdRomCount = v34;
  }
  if ( (_BYTE)v18 )
  {
    v19 = 0;
    if ( !v34 )
    {
      CdRomCount += 5;
    }
  }
  else
  {
    v19 = 0;
  }
  v20 = 0;
  while ( 1 )
  {
    v34 = v20;
    if ( v20 >= CdRomCount )
    {
      goto LABEL_48;
    }
    if ( v17 && *v17 )
    {
      RtlInitUnicodeString(&DestinationString, v17);
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v17[v21] );
      DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject);
      if ( DeviceObjectPointer < 0 )
      {
        goto LABEL_41;
      }
      v23 = DeviceObject;
      v24 = IoBuildDeviceIoControlRequest(
              0x2D1080u,
              DeviceObject,
              0LL,
              0,
              &OutputBuffer,
              0xCu,
              0,
              &Object,
              &IoStatusBlock);
      if ( !v24 )
      {
        goto LABEL_55;
      }
      LOWORD(Object.Header.Lock) = 0;
      Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
      Object.Header.Size = 6;
      Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
      Object.Header.SignalState = 0;
      DeviceObjectPointer = IofCallDriver(v23, v24);
      if ( DeviceObjectPointer == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        DeviceObjectPointer = IoStatusBlock.Status;
      }
      if ( DeviceObjectPointer < 0
        || (RtlStringCchPrintfA(pszDest, 0x80uLL, "\\Device\\CdRom%d", HIDWORD(OutputBuffer)),
            RtlInitAnsiString(&v41, pszDest),
            DeviceObjectPointer = RtlAnsiStringToUnicodeString(&DestinationString, &v41, 1u),
            DeviceObjectPointer < 0) )
      {
LABEL_41:
        if ( v9 )
        {
          ExFreePoolWithTag(v9, 0);
        }
        goto LABEL_43;
      }
      v25 = &v17[v21];
      v13 = v40;
      v17 = v25 + 1;
      v19 = 0;
    }
    else
    {
      RtlStringCchPrintfA(pszDest, 0x80uLL, "\\Device\\CdRom%d", v2);
      RtlInitAnsiString(&v41, pszDest);
      if ( RtlAnsiStringToUnicodeString(&DestinationString, &v41, 1u) < 0 )
      {
LABEL_55:
        if ( v9 )
        {
          ExFreePoolWithTag(v9, 0);
        }
        DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
LABEL_43:
        ExFreePoolWithTag(Pool2, 0);
        return (unsigned int)DeviceObjectPointer;
      }
      if ( IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject) < 0 )
      {
        goto LABEL_47;
      }
      LODWORD(SourceString) = v2 + 1;
      v23 = DeviceObject;
    }
    StartingOffset[0].QuadPart = 0x8000LL;
    v26 = IoBuildSynchronousFsdRequest(3u, v23, Pool2, 0x800u, StartingOffset, &Object, &IoStatusBlock);
    if ( v26 )
    {
      LOWORD(Object.Header.Lock) = 0;
      Object.Header.SignalState = 0;
      Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
      Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
      Object.Header.Size = 6;
      Status = IofCallDriver(v23, v26);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v28 = 0LL;
        v29 = 0LL;
        do
        {
          v30 = _mm_loadu_si128((const __m128i *)&Pool2[4 * v28]);
          v28 += 4LL;
          v31 = _mm_add_epi32(v30, v29);
          v29 = v31;
        }
        while ( v28 < 0x200 );
        v32 = _mm_add_epi32(v31, _mm_srli_si128(v31, 8));
        v19 = _mm_cvtsi128_si32(_mm_add_epi32(v32, _mm_srli_si128(v32, 4)));
      }
    }
    ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    if ( !(v19 + *((_DWORD *)v13 + 8)) )
    {
      break;
    }
    RtlFreeAnsiString(&DestinationString);
    v2 = (int)SourceString;
    v20 = v34 + 1;
    v19 = 0;
  }
  RtlStringCchPrintfA(v50, 0x80uLL, "\\ArcName\\%s", *(const char **)(v44 + 184));
  RtlInitAnsiString(&v46, v50);
  DeviceObjectPointer = RtlAnsiStringToUnicodeString(&SymbolicLinkName, &v46, 1u);
  if ( DeviceObjectPointer < 0 )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    RtlFreeAnsiString(&DestinationString);
    return (unsigned int)DeviceObjectPointer;
  }
  IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  RtlFreeAnsiString(&SymbolicLinkName);
LABEL_47:
  RtlFreeAnsiString(&DestinationString);
LABEL_48:
  ExFreePoolWithTag(Pool2, 0);
LABEL_49:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return 0LL;
}
