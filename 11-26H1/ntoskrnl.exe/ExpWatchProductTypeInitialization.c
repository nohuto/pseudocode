/*
 * XREFs of ExpWatchProductTypeInitialization
 * Callers:
 *     ExInitSystemPhase2
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetNtProductTypeFromLicenseValue
 *     ExpLicenseWatchInitWorker
 *     ExpUpdateProductSuiteTypeInRegistry
 *     NtClose
 *     NtEnumerateKey
 *     NtNotifyChangeKey
 *     NtOpenKey
 *     NtQueryKey
 *     NtQueryValueKey
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     RtlULongLongToULong
 *     wcscat_s
 *     wcscpy_s
 *     wcsncmp
 */

char ExpWatchProductTypeInitialization()
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // eax
  NTSTATUS v2; // eax
  PVOID v3; // rdi
  PVOID v4; // rcx
  NTSTATUS v5; // eax
  NTSTATUS v7; // eax
  PVOID v8; // rax
  NTSTATUS v9; // eax
  PVOID Pool2; // rax
  NTSTATUS v11; // eax
  size_t v12; // r8
  NTSTATUS v13; // eax
  __int64 v14; // rax
  NTSTATUS v15; // eax
  ULONG v16; // r14d
  char v17; // di
  unsigned int *v18; // rsi
  ULONG v19; // r12d
  SIZE_T v20; // r15
  bool v21; // di
  _DWORD *v22; // r13
  ULONG_PTR v23; // rcx
  ULONG_PTR v24; // r9
  NTSTATUS v25; // eax
  const wchar_t *v26; // rdi
  unsigned int v27; // r15d
  __int64 v28; // rax
  __int64 v29; // rdi
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  wchar_t *v32; // rax
  __int64 v33; // rcx
  NTSTATUS v34; // eax
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v36; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t *Dst[2]; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING ValueName; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v43; // [rsp+C8h] [rbp-38h] BYREF
  __int128 KeyInformation; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v45; // [rsp+E8h] [rbp-18h]
  __int128 v46; // [rsp+F8h] [rbp-8h]
  __int128 v47; // [rsp+108h] [rbp+8h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+120h] [rbp+20h] BYREF
  int v49; // [rsp+12Ch] [rbp+2Ch]

  ResultLength = 0;
  KeyHandle = 0LL;
  ExpSetupModeDetected = 0;
  ExpSystemSetupInProgress = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v47 = 0LL;
  *(_BYTE *)(MmWriteableSharedUserData + 616) = 1;
  ExpGetNtProductTypeFromLicenseValue((_DWORD *)(MmWriteableSharedUserData + 612));
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Setup");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = NtOpenKey(&ExpSetupKey, 0x2001Fu, &ObjectAttributes);
  if ( v0 < 0 )
  {
    KeBugCheckEx(0x9Au, 2uLL, (unsigned int)v0, 0LL, 0LL);
  }
  Object = 0LL;
  v1 = ObReferenceObjectByHandle(ExpSetupKey, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
  if ( v1 < 0 )
  {
    KeBugCheckEx(0x9Au, 0xBuLL, (unsigned int)v1, 0LL, 0LL);
  }
  RtlInitUnicodeString(&ValueName, L"SetupType");
  v2 = NtQueryValueKey(ExpSetupKey, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x48u, &ResultLength);
  if ( v2 < 0 )
  {
    KeBugCheckEx(0x9Au, 3uLL, (unsigned int)v2, 0LL, 0LL);
  }
  v3 = Object;
  if ( v49 == 1 || v49 == 4 )
  {
    v4 = Object;
    ExpSetupModeDetected = 1;
    *(_BYTE *)(MmWriteableSharedUserData + 616) = 0;
    ObfDereferenceObjectWithTag(v4, 'tlfD');
    v3 = 0LL;
  }
  RtlInitUnicodeString(&ValueName, L"SystemSetupInProgress");
  v5 = NtQueryValueKey(ExpSetupKey, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x48u, &ResultLength);
  if ( v5 < 0 )
  {
    KeBugCheckEx(0x9Au, 3uLL, (unsigned int)v5, 0LL, 0LL);
  }
  if ( v49 == 1 )
  {
    ExpSystemSetupInProgress = 1;
  }
  ExpLicenseWatchInitWorker();
  if ( InitIsWinPEMode )
  {
    ExpControlKey = v3;
    return 1;
  }
  qword_140F03990 = (__int64)ExpWatchProductTypeWork;
  qword_140F03998 = 0LL;
  *(_QWORD *)ExpWatchProductTypeWorkItem = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ProductOptions");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenKey(&ExpProductTypeKey, 0x2001Fu, &ObjectAttributes);
  if ( v7 >= 0 )
  {
    v8 = 0LL;
    if ( !ExpSetupModeDetected )
    {
      Object = 0LL;
      v9 = ObReferenceObjectByHandle(ExpProductTypeKey, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
      if ( v9 < 0 )
      {
        KeBugCheckEx(0x9Au, 0xCuLL, (unsigned int)v9, 0LL, 0LL);
      }
      v8 = Object;
    }
    ExpControlKey = v3;
    qword_140F039E8 = v8;
    ExpUpdateProductSuiteTypeInRegistry();
    RtlInitUnicodeString(&ValueName, L"ProductType");
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x22uLL, ' yeK');
    ExpProductTypeValueInfo = (__int64)Pool2;
    if ( Pool2 )
    {
      v11 = NtQueryValueKey(ExpProductTypeKey, &ValueName, KeyValuePartialInformation, Pool2, 0x22u, &ResultLength);
      if ( v11 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"ProductSuite");
        if ( NtQueryValueKey(ExpProductTypeKey, &ValueName, KeyValuePartialInformation, &v47, 0x10u, &ResultLength) != STATUS_BUFFER_OVERFLOW )
        {
          goto LABEL_27;
        }
        ResultLength += 16;
        qword_140E626A8 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, ' yeK');
        if ( !qword_140E626A8 )
        {
          KeBugCheckEx(0x9Au, 0x14uLL, ResultLength, 2uLL, 0LL);
        }
        if ( NtQueryValueKey(
               ExpProductTypeKey,
               &ValueName,
               KeyValuePartialInformation,
               qword_140E626A8,
               ResultLength,
               &ResultLength) >= 0
          || (ExFreePoolWithTag(qword_140E626A8, 0), qword_140E626A8 = 0LL, !ExpSetupModeDetected) )
        {
LABEL_27:
          v12 = -1LL;
          do
          {
            ++v12;
          }
          while ( aLanmannt[v12] );
          if ( !wcsncmp(L"LanmanNT", (const wchar_t *)(ExpProductTypeValueInfo + 12), v12)
            && InitSafeBootMode == 3
            && !ExpSetupModeDetected )
          {
            *(_BYTE *)(MmWriteableSharedUserData + 616) = 1;
            *(_DWORD *)(MmWriteableSharedUserData + 612) = 3;
          }
          v13 = NtNotifyChangeKey(
                  ExpProductTypeKey,
                  0LL,
                  ExpWatchProductTypeWorkItem,
                  (PVOID)1,
                  &ExpProductTypeIoSb,
                  0x10000005u,
                  0,
                  &ExpProductTypeChangeBuffer,
                  4u,
                  1u);
          if ( v13 >= 0 )
          {
            RtlInitUnicodeString(
              &DestinationString,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\LicenseInfoSuites");
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &DestinationString;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
            {
              v36 = 0;
              KeyInformation = 0LL;
              LODWORD(Object) = 0;
              v14 = -1LL;
              v45 = 0LL;
              v46 = 0LL;
              *(_OWORD *)Dst = 0LL;
              v43 = 0LL;
              do
              {
                ++v14;
              }
              while ( aRegistryMachin_190[v14] );
              LOWORD(Dst[0]) = 2 * (v14 + 64);
              WORD1(Dst[0]) = Dst[0];
              Dst[1] = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Dst[0]), ' yeK');
              if ( !Dst[1] )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, LOWORD(Dst[0]), 3uLL, 0LL);
              }
              v15 = NtQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &v36);
              if ( v15 < 0 )
              {
                KeBugCheckEx(0x9Au, 0x13uLL, v15, 1uLL, 0LL);
              }
              v16 = 2 * DWORD2(v45) + 56;
              if ( v16 < DWORD2(v45) || (v17 = 0, v16 < 2 * (unsigned __int64)(unsigned int)(DWORD2(v45) + 16)) )
              {
                v17 = 1;
              }
              v18 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v16, ' yeK');
              if ( !v18 || v17 )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v16, 4uLL, 0LL);
              }
              v19 = DWORD2(v46) + 32;
              v20 = (unsigned int)(DWORD2(v46) + 32);
              v21 = (unsigned int)(DWORD2(v46) + 32) < DWORD2(v46);
              v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, ' yeK');
              if ( !v22 || v21 )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v20, 5uLL, 0LL);
              }
              ExpLicenseInfoCount = DWORD1(v45);
              if ( RtlULongLongToULong(80LL * DWORD1(v45), (ULONG *)&Object) < 0 )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v23, 6uLL, v24);
              }
              ExpLicenseInfo = (__int64)ExAllocatePool2(
                                          (POOL_FLAGS)(unsigned int)(v24 + 64),
                                          (unsigned int)Object,
                                          ' yeK');
              if ( !ExpLicenseInfo )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, 80LL * (unsigned int)ExpLicenseInfoCount, 6uLL, 0LL);
              }
              RtlInitUnicodeString(&v43, L"ConcurrentLimit");
              v25 = NtEnumerateKey(KeyHandle, 0, KeyBasicInformation, v18, v16, &v36);
              if ( v25 != STATUS_NO_MORE_ENTRIES )
              {
                v26 = (const wchar_t *)(v18 + 4);
                v27 = 0;
                do
                {
                  if ( v25 < 0 )
                  {
                    KeBugCheckEx(0x9Au, 0x1AuLL, v25, 0LL, 0LL);
                  }
                  *((_WORD *)v18 + ((unsigned __int64)v18[3] >> 1) + 8) = 0;
                  wcscpy_s(
                    Dst[1],
                    (unsigned __int64)WORD1(Dst[0]) >> 1,
                    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\LicenseInfoSuites");
                  wcscat_s(Dst[1], (unsigned __int64)WORD1(Dst[0]) >> 1, L"\\");
                  wcscat_s(Dst[1], (unsigned __int64)WORD1(Dst[0]) >> 1, v26);
                  v28 = -1LL;
                  do
                  {
                    ++v28;
                  }
                  while ( Dst[1][v28] );
                  ObjectAttributes.RootDirectory = 0LL;
                  LOWORD(Dst[0]) = 2 * v28;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = (PUNICODE_STRING)Dst;
                  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  v29 = 80LL * v27;
                  v30 = NtOpenKey((PHANDLE)(v29 + ExpLicenseInfo), 0x2001Fu, &ObjectAttributes);
                  if ( v30 < 0 )
                  {
                    KeBugCheckEx(0x9Au, 0x16uLL, v30, 1uLL, 0LL);
                  }
                  v31 = NtQueryValueKey(
                          *(HANDLE *)(v29 + ExpLicenseInfo),
                          &v43,
                          KeyValuePartialInformation,
                          v22,
                          v19,
                          &v36);
                  if ( v31 < 0 )
                  {
                    KeBugCheckEx(0x9Au, 0x13uLL, v31, 2uLL, 0LL);
                  }
                  v32 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Dst[0]), ' yeK');
                  *(_QWORD *)(v29 + ExpLicenseInfo + 16) = v32;
                  if ( !v32 )
                  {
                    KeBugCheckEx(0x9Au, 0x14uLL, LOWORD(Dst[0]), 7uLL, 0LL);
                  }
                  wcscpy_s(v32, (unsigned __int64)LOWORD(Dst[0]) >> 1, Dst[1]);
                  v33 = v29 + ExpLicenseInfo;
                  *(_DWORD *)(v33 + 8) = v22[3];
                  *(_QWORD *)(v33 + 48) = v33;
                  *(_QWORD *)(v33 + 24) = 0LL;
                  *(_QWORD *)(v33 + 40) = ExpWatchLicenseInfoWork;
                  v34 = NtNotifyChangeKey(
                          *(HANDLE *)v33,
                          0LL,
                          (PIO_APC_ROUTINE)(v33 + 24),
                          (PVOID)1,
                          (PIO_STATUS_BLOCK)(v33 + 56),
                          0x10000005u,
                          1u,
                          (PVOID)(v33 + 72),
                          4u,
                          1u);
                  if ( v34 < 0 )
                  {
                    KeBugCheckEx(0x9Au, 0x18uLL, v34, 1uLL, 0LL);
                  }
                  v25 = NtEnumerateKey(KeyHandle, ++v27, KeyBasicInformation, v18, v16, &v36);
                  v26 = (const wchar_t *)(v18 + 4);
                }
                while ( v25 != STATUS_NO_MORE_ENTRIES );
              }
              ExFreePoolWithTag(v18, 0);
              ExFreePoolWithTag(v22, 0);
              ExFreePoolWithTag(Dst[1], 0);
              NtClose(KeyHandle);
            }
            return 1;
          }
          if ( !ExpSetupModeDetected )
          {
            KeBugCheckEx(0x9Au, 8uLL, (unsigned int)v13, 0LL, 0LL);
          }
        }
      }
      else if ( !ExpSetupModeDetected )
      {
        KeBugCheckEx(0x9Au, 7uLL, (unsigned int)v11, 0LL, 0LL);
      }
    }
  }
  else if ( !ExpSetupModeDetected )
  {
    KeBugCheckEx(0x9Au, 6uLL, (unsigned int)v7, 0LL, 0LL);
  }
  return 0;
}
