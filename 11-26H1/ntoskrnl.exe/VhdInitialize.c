/*
 * XREFs of VhdInitialize
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     ExAllocatePool2
 *     Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     PnpBootDeviceWait
 *     RtlFreeAnsiString
 *     RtlStringCbCatW
 *     RtlStringCbPrintfW
 *     RtlStringFromGUID
 *     strstr
 *     VhdiGetDiskParameters
 *     VhdiMountVhdFile
 */

__int64 __fastcall VhdInitialize(__int64 a1)
{
  const char *v2; // rcx
  char *v3; // rax
  _QWORD *v4; // rcx
  _QWORD *i; // rax
  __int64 v6; // r10
  int DiskParameters; // ebx
  ULONG_PTR v8; // rdi
  char v9; // r15
  const wchar_t *v10; // r12
  int v11; // ecx
  __int64 v12; // rsi
  __int64 v13; // rax
  SIZE_T v14; // rdi
  wchar_t *Pool2; // rax
  wchar_t *v16; // r14
  __int64 v17; // r15
  unsigned int v18; // edx
  __int64 v19; // rax
  _DWORD *v20; // rax
  _DWORD *v21; // r13
  __int64 v22; // rcx
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v25; // [rsp+40h] [rbp-99h] BYREF
  __int128 v26; // [rsp+50h] [rbp-89h]
  _DWORD v27[52]; // [rsp+60h] [rbp-79h] BYREF
  unsigned int v28; // [rsp+140h] [rbp+67h] BYREF
  unsigned int v29; // [rsp+148h] [rbp+6Fh] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+150h] [rbp+77h] BYREF
  __int64 v31; // [rsp+158h] [rbp+7Fh] BYREF

  v25 = 0LL;
  v26 = 0LL;
  memset_0(v27, 0, 0x90uLL);
  v2 = *(const char **)(a1 + 184);
  GuidString = 0LL;
  LOBYTE(v28) = 0;
  pszSrc = 0LL;
  v31 = 0LL;
  v29 = 0;
  v3 = strstr(v2, "vdisk(");
  if ( v3 && strstr(v3 + 1, "partition(") )
  {
    v4 = *(_QWORD **)(a1 + 232);
    for ( i = (_QWORD *)*v4; ; i = (_QWORD *)*i )
    {
      if ( i == v4 )
      {
        return 0;
      }
      v6 = i[7];
      if ( v6 )
      {
        break;
      }
    }
    DiskParameters = VhdiGetDiskParameters(v6, v27, &v31, (char *)&v28, &pszSrc);
    if ( DiskParameters < 0 )
    {
      v8 = 1LL;
      goto LABEL_37;
    }
    v9 = v28;
    v10 = pszSrc;
    if ( (_BYTE)v28 )
    {
      v11 = 110;
    }
    else
    {
      *(_QWORD *)&v26 = pszSrc;
      *(_QWORD *)&v25 = v27;
      *((_QWORD *)&v25 + 1) = v31;
      v8 = 2LL;
      *((_QWORD *)&v26 + 1) = &v29;
      DiskParameters = PnpBootDeviceWait(a1, 2, (__int64)&VhdiInitializeBootDisk, (__int64)&v25);
      if ( DiskParameters < 0 )
      {
        goto LABEL_37;
      }
      v11 = 74;
    }
    v12 = -1LL;
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v10[v13] );
    v14 = (unsigned int)(v11 + 2 * v13);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'BdhV');
    v16 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_16;
    }
    if ( v9 )
    {
      if ( RtlStringFromGUID(&RamdiskBootDiskGuid, &GuidString) < 0 )
      {
LABEL_16:
        v8 = 3LL;
LABEL_36:
        DiskParameters = -1073741801;
LABEL_37:
        KeBugCheckEx(0x12Fu, v8, DiskParameters, 0LL, 0LL);
      }
      DiskParameters = RtlStringCbPrintfW(v16, 0x6EuLL, L"\\\\Device\\Ramdisk%wZ", &GuidString);
      RtlFreeAnsiString(&GuidString);
    }
    else
    {
      DiskParameters = RtlStringCbPrintfW(Pool2, 0x4AuLL, L"\\\\Device\\HarddiskVolume%lu", v29);
    }
    if ( DiskParameters < 0 )
    {
      v8 = 4LL;
      goto LABEL_37;
    }
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v16[v17] );
    RtlStringCbCatW(v16, v14, v10);
    if ( (unsigned int)Feature_VhdBootAttachNullTerminate__private_IsEnabledDeviceUsageNoInline() )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v16[v19] );
      v18 = 2 * v19;
    }
    else
    {
      v18 = 0;
    }
    DiskParameters = VhdiMountVhdFile(v16, v18, 0, 1, 0LL);
    if ( DiskParameters < 0 )
    {
      v8 = 5LL;
      goto LABEL_37;
    }
    NtVhdBootFile = (__int64)v16;
    do
    {
      ++v12;
    }
    while ( v10[v12] );
    v28 = 2 * (v17 + v12) + 12;
    v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v28, 'BdhV');
    v21 = v20;
    if ( !v20 )
    {
      v8 = 7LL;
      goto LABEL_36;
    }
    memmove(v20 + 2, v16 + 1, 2LL * (unsigned int)(v17 - 1));
    v22 = (unsigned int)(2 * v17 + 8);
    v21[1] = v22;
    memmove((char *)v21 + v22, v10, 2LL * (unsigned int)(v12 + 1));
    LODWORD(dword_140E0F36C) = v28;
    off_140E0A6B0 = v21;
    *(_BYTE *)v21 = 1;
  }
  else
  {
    return 0;
  }
  return (unsigned int)DiskParameters;
}
