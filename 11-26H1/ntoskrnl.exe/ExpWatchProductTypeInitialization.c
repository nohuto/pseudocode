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

char __fastcall ExpWatchProductTypeInitialization(__int64 a1, __int64 a2)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  NTSTATUS v4; // eax
  PVOID v5; // rdi
  PVOID v6; // rcx
  NTSTATUS v7; // eax
  NTSTATUS v9; // eax
  PVOID v10; // rax
  NTSTATUS v11; // eax
  PVOID Pool2; // rax
  NTSTATUS v13; // eax
  size_t v14; // r8
  NTSTATUS v15; // eax
  __int64 v16; // rax
  NTSTATUS v17; // eax
  ULONG v18; // r14d
  char v19; // di
  unsigned int *v20; // rsi
  ULONG v21; // r12d
  SIZE_T v22; // r15
  bool v23; // di
  _DWORD *v24; // r13
  ULONG_PTR v25; // rcx
  ULONG_PTR v26; // r9
  NTSTATUS v27; // eax
  const wchar_t *v28; // rdi
  unsigned int v29; // r15d
  __int64 v30; // rax
  __int64 v31; // rdi
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  wchar_t *v34; // rax
  __int64 v35; // rcx
  NTSTATUS v36; // eax
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v38; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t *Dst[2]; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING ValueName; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v45; // [rsp+C8h] [rbp-38h] BYREF
  __int128 KeyInformation; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v47; // [rsp+E8h] [rbp-18h]
  __int128 v48; // [rsp+F8h] [rbp-8h]
  __int128 v49; // [rsp+108h] [rbp+8h] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+120h] [rbp+20h] BYREF
  int v51; // [rsp+12Ch] [rbp+2Ch]

  ResultLength = 0;
  KeyHandle = 0LL;
  ExpSetupModeDetected = 0;
  ExpSystemSetupInProgress = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v49 = 0LL;
  *(_BYTE *)(MmWriteableSharedUserData + 616) = 1;
  ExpGetNtProductTypeFromLicenseValue((_DWORD *)(MmWriteableSharedUserData + 612), a2);
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Setup");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenKey(&ExpSetupKey, 0x2001Fu, &ObjectAttributes);
  if ( v2 < 0 )
  {
    KeBugCheckEx(0x9Au, 2uLL, (unsigned int)v2, 0LL, 0LL);
  }
  Object = 0LL;
  v3 = ObReferenceObjectByHandle(ExpSetupKey, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
  if ( v3 < 0 )
  {
    KeBugCheckEx(0x9Au, 0xBuLL, (unsigned int)v3, 0LL, 0LL);
  }
  RtlInitUnicodeString(&ValueName, L"SetupType");
  v4 = NtQueryValueKey(ExpSetupKey, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x48u, &ResultLength);
  if ( v4 < 0 )
  {
    KeBugCheckEx(0x9Au, 3uLL, (unsigned int)v4, 0LL, 0LL);
  }
  v5 = Object;
  if ( v51 == 1 || v51 == 4 )
  {
    v6 = Object;
    ExpSetupModeDetected = 1;
    *(_BYTE *)(MmWriteableSharedUserData + 616) = 0;
    ObfDereferenceObjectWithTag(v6, 'tlfD');
    v5 = 0LL;
  }
  RtlInitUnicodeString(&ValueName, L"SystemSetupInProgress");
  v7 = NtQueryValueKey(ExpSetupKey, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x48u, &ResultLength);
  if ( v7 < 0 )
  {
    KeBugCheckEx(0x9Au, 3uLL, (unsigned int)v7, 0LL, 0LL);
  }
  if ( v51 == 1 )
  {
    ExpSystemSetupInProgress = 1;
  }
  ExpLicenseWatchInitWorker();
  if ( InitIsWinPEMode )
  {
    ExpControlKey = v5;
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
  v9 = NtOpenKey(&ExpProductTypeKey, 0x2001Fu, &ObjectAttributes);
  if ( v9 >= 0 )
  {
    v10 = 0LL;
    if ( !ExpSetupModeDetected )
    {
      Object = 0LL;
      v11 = ObReferenceObjectByHandle(ExpProductTypeKey, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
      if ( v11 < 0 )
      {
        KeBugCheckEx(0x9Au, 0xCuLL, (unsigned int)v11, 0LL, 0LL);
      }
      v10 = Object;
    }
    ExpControlKey = v5;
    qword_140F039E8 = v10;
    ExpUpdateProductSuiteTypeInRegistry();
    RtlInitUnicodeString(&ValueName, L"ProductType");
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x22uLL, ' yeK');
    ExpProductTypeValueInfo = (__int64)Pool2;
    if ( Pool2 )
    {
      v13 = NtQueryValueKey(ExpProductTypeKey, &ValueName, KeyValuePartialInformation, Pool2, 0x22u, &ResultLength);
      if ( v13 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"ProductSuite");
        if ( NtQueryValueKey(ExpProductTypeKey, &ValueName, KeyValuePartialInformation, &v49, 0x10u, &ResultLength) != STATUS_BUFFER_OVERFLOW )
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
          v14 = -1LL;
          do
          {
            ++v14;
          }
          while ( aLanmannt[v14] );
          if ( !wcsncmp(L"LanmanNT", (const wchar_t *)(ExpProductTypeValueInfo + 12), v14)
            && InitSafeBootMode == 3
            && !ExpSetupModeDetected )
          {
            *(_BYTE *)(MmWriteableSharedUserData + 616) = 1;
            *(_DWORD *)(MmWriteableSharedUserData + 612) = 3;
          }
          v15 = NtNotifyChangeKey(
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
          if ( v15 >= 0 )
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
              v38 = 0;
              KeyInformation = 0LL;
              LODWORD(Object) = 0;
              v16 = -1LL;
              v47 = 0LL;
              v48 = 0LL;
              *(_OWORD *)Dst = 0LL;
              v45 = 0LL;
              do
              {
                ++v16;
              }
              while ( aRegistryMachin_190[v16] );
              LOWORD(Dst[0]) = 2 * (v16 + 64);
              WORD1(Dst[0]) = Dst[0];
              Dst[1] = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Dst[0]), ' yeK');
              if ( !Dst[1] )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, LOWORD(Dst[0]), 3uLL, 0LL);
              }
              v17 = NtQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &v38);
              if ( v17 < 0 )
              {
                KeBugCheckEx(0x9Au, 0x13uLL, v17, 1uLL, 0LL);
              }
              v18 = 2 * DWORD2(v47) + 56;
              if ( v18 < DWORD2(v47) || (v19 = 0, v18 < 2 * (unsigned __int64)(unsigned int)(DWORD2(v47) + 16)) )
              {
                v19 = 1;
              }
              v20 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, ' yeK');
              if ( !v20 || v19 )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v18, 4uLL, 0LL);
              }
              v21 = DWORD2(v48) + 32;
              v22 = (unsigned int)(DWORD2(v48) + 32);
              v23 = (unsigned int)(DWORD2(v48) + 32) < DWORD2(v48);
              v24 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v22, ' yeK');
              if ( !v24 || v23 )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v22, 5uLL, 0LL);
              }
              ExpLicenseInfoCount = DWORD1(v47);
              if ( RtlULongLongToULong(80LL * DWORD1(v47), (ULONG *)&Object) < 0 )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, v25, 6uLL, v26);
              }
              ExpLicenseInfo = (__int64)ExAllocatePool2(
                                          (POOL_FLAGS)(unsigned int)(v26 + 64),
                                          (unsigned int)Object,
                                          ' yeK');
              if ( !ExpLicenseInfo )
              {
                KeBugCheckEx(0x9Au, 0x14uLL, 80LL * (unsigned int)ExpLicenseInfoCount, 6uLL, 0LL);
              }
              RtlInitUnicodeString(&v45, L"ConcurrentLimit");
              v27 = NtEnumerateKey(KeyHandle, 0, KeyBasicInformation, v20, v18, &v38);
              if ( v27 != STATUS_NO_MORE_ENTRIES )
              {
                v28 = (const wchar_t *)(v20 + 4);
                v29 = 0;
                do
                {
                  if ( v27 < 0 )
                  {
                    KeBugCheckEx(0x9Au, 0x1AuLL, v27, 0LL, 0LL);
                  }
                  *((_WORD *)v20 + ((unsigned __int64)v20[3] >> 1) + 8) = 0;
                  wcscpy_s(
                    Dst[1],
                    (unsigned __int64)WORD1(Dst[0]) >> 1,
                    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\LicenseInfoSuites");
                  wcscat_s(Dst[1], (unsigned __int64)WORD1(Dst[0]) >> 1, L"\\");
                  wcscat_s(Dst[1], (unsigned __int64)WORD1(Dst[0]) >> 1, v28);
                  v30 = -1LL;
                  do
                  {
                    ++v30;
                  }
                  while ( Dst[1][v30] );
                  ObjectAttributes.RootDirectory = 0LL;
                  LOWORD(Dst[0]) = 2 * v30;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = (PUNICODE_STRING)Dst;
                  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  v31 = 80LL * v29;
                  v32 = NtOpenKey((PHANDLE)(v31 + ExpLicenseInfo), 0x2001Fu, &ObjectAttributes);
                  if ( v32 < 0 )
                  {
                    KeBugCheckEx(0x9Au, 0x16uLL, v32, 1uLL, 0LL);
                  }
                  v33 = NtQueryValueKey(
                          *(HANDLE *)(v31 + ExpLicenseInfo),
                          &v45,
                          KeyValuePartialInformation,
                          v24,
                          v21,
                          &v38);
                  if ( v33 < 0 )
                  {
                    KeBugCheckEx(0x9Au, 0x13uLL, v33, 2uLL, 0LL);
                  }
                  v34 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Dst[0]), ' yeK');
                  *(_QWORD *)(v31 + ExpLicenseInfo + 16) = v34;
                  if ( !v34 )
                  {
                    KeBugCheckEx(0x9Au, 0x14uLL, LOWORD(Dst[0]), 7uLL, 0LL);
                  }
                  wcscpy_s(v34, (unsigned __int64)LOWORD(Dst[0]) >> 1, Dst[1]);
                  v35 = v31 + ExpLicenseInfo;
                  *(_DWORD *)(v35 + 8) = v24[3];
                  *(_QWORD *)(v35 + 48) = v35;
                  *(_QWORD *)(v35 + 24) = 0LL;
                  *(_QWORD *)(v35 + 40) = ExpWatchLicenseInfoWork;
                  v36 = NtNotifyChangeKey(
                          *(HANDLE *)v35,
                          0LL,
                          (PIO_APC_ROUTINE)(v35 + 24),
                          (PVOID)1,
                          (PIO_STATUS_BLOCK)(v35 + 56),
                          0x10000005u,
                          1u,
                          (PVOID)(v35 + 72),
                          4u,
                          1u);
                  if ( v36 < 0 )
                  {
                    KeBugCheckEx(0x9Au, 0x18uLL, v36, 1uLL, 0LL);
                  }
                  v27 = NtEnumerateKey(KeyHandle, ++v29, KeyBasicInformation, v20, v18, &v38);
                  v28 = (const wchar_t *)(v20 + 4);
                }
                while ( v27 != STATUS_NO_MORE_ENTRIES );
              }
              ExFreePoolWithTag(v20, 0);
              ExFreePoolWithTag(v24, 0);
              ExFreePoolWithTag(Dst[1], 0);
              NtClose(KeyHandle);
            }
            return 1;
          }
          if ( !ExpSetupModeDetected )
          {
            KeBugCheckEx(0x9Au, 8uLL, (unsigned int)v15, 0LL, 0LL);
          }
        }
      }
      else if ( !ExpSetupModeDetected )
      {
        KeBugCheckEx(0x9Au, 7uLL, (unsigned int)v13, 0LL, 0LL);
      }
    }
  }
  else if ( !ExpSetupModeDetected )
  {
    KeBugCheckEx(0x9Au, 6uLL, (unsigned int)v9, 0LL, 0LL);
  }
  return 0;
}
