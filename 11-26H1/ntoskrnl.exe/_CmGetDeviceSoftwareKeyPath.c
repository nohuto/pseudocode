/*
 * XREFs of _CmGetDeviceSoftwareKeyPath
 * Callers:
 *     _CmGetDeviceRegKeyPath
 *     _CmOpenDeviceRegKeyWorker
 * Callees:
 *     __security_check_cookie
 *     _CmCreateOrdinalInstanceKey
 *     _CmGetDeviceRegProp
 *     _CmOpenCommonClassRegKey
 *     _CmSetDeviceRegProp
 *     _PnpCtxRegDeleteKey
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     RtlInitUnicodeStringEx
 *     RtlStringCchPrintfExW
 *     RtlULongLongToULong
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceSoftwareKeyPath(
        __int64 a1,
        const wchar_t *a2,
        __int16 a3,
        int a4,
        char a5,
        wchar_t *a6,
        size_t cchDest,
        ULONG *a8)
{
  int DeviceRegProp; // ebx
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rax
  bool v21; // zf
  wchar_t *v22; // r10
  ULONG v23; // eax
  __int64 v24; // rax
  wchar_t *v25; // r10
  ULONG v26; // eax
  int v27; // r15d
  __int64 v28; // rax
  NTSTATUS v29; // eax
  wchar_t *v30; // r10
  unsigned int v31; // eax
  ULONG v32; // eax
  __int64 v33; // rax
  ULONG v34; // eax
  __int64 dwFlags; // [rsp+20h] [rbp-E0h]
  __int64 v36; // [rsp+38h] [rbp-C8h]
  ULONG pulResult; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v38; // [rsp+64h] [rbp-9Ch] BYREF
  int v39; // [rsp+68h] [rbp-98h] BYREF
  HANDLE v40; // [rsp+70h] [rbp-90h] BYREF
  NTSTRSAFE_PWSTR pszDest; // [rsp+78h] [rbp-88h]
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  WCHAR v44[12]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR SourceString[48]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t v46[40]; // [rsp+110h] [rbp+10h] BYREF

  pszDest = a6;
  pulResult = 0;
  if ( *(_BYTE *)(a1 + 4) )
  {
    if ( (a3 & 0x200) != 0 )
    {
      if ( !a4 )
      {
        v19 = -1LL;
        do
        {
          v21 = a2[++v19] == 0;
        }
        while ( !v21 );
        DeviceRegProp = RtlULongLongToULong(v19 + 100, &pulResult);
        if ( DeviceRegProp >= 0 )
        {
          v23 = pulResult;
          if ( a8 )
          {
            *a8 = pulResult;
          }
          if ( v23 <= (unsigned int)cchDest )
          {
            return (unsigned int)RtlStringCchPrintfExW(
                                   v22,
                                   (unsigned int)cchDest,
                                   0LL,
                                   0LL,
                                   0x800u,
                                   L"%s\\%s\\%s\\%s",
                                   L"System\\CurrentControlSet\\Hardware Profiles\\Current",
                                   L"System\\CurrentControlSet\\Enum",
                                   a2,
                                   L"Driver Parameters");
          }
          return (unsigned int)-1073741789;
        }
        return (unsigned int)DeviceRegProp;
      }
      if ( a4 != -1 )
      {
        v24 = -1LL;
        do
        {
          v21 = a2[++v24] == 0;
        }
        while ( !v21 );
        DeviceRegProp = RtlULongLongToULong(v24 + 97, &pulResult);
        if ( DeviceRegProp >= 0 )
        {
          v26 = pulResult;
          if ( a8 )
          {
            *a8 = pulResult;
          }
          if ( v26 <= (unsigned int)cchDest )
          {
            return (unsigned int)RtlStringCchPrintfExW(
                                   v25,
                                   (unsigned int)cchDest,
                                   0LL,
                                   0LL,
                                   0x800u,
                                   L"%s\\%04u\\%s\\%s\\%s",
                                   L"System\\CurrentControlSet\\Hardware Profiles",
                                   a4,
                                   L"System\\CurrentControlSet\\Enum",
                                   a2,
                                   L"Driver Parameters");
          }
          return (unsigned int)-1073741789;
        }
        return (unsigned int)DeviceRegProp;
      }
      return (unsigned int)-1073741811;
    }
    v27 = a3 & 0x100;
    v28 = -1LL;
    do
    {
      v21 = a2[++v28] == 0;
    }
    while ( !v21 );
    v29 = RtlULongLongToULong(v28 + 49, &pulResult);
    DeviceRegProp = v29;
    if ( v27 )
    {
      if ( v29 < 0 )
      {
        return (unsigned int)DeviceRegProp;
      }
      v31 = pulResult;
      if ( !a8 )
      {
        goto LABEL_57;
      }
    }
    else
    {
      if ( v29 < 0 )
      {
        return (unsigned int)DeviceRegProp;
      }
      v31 = pulResult;
      if ( !a8 )
      {
LABEL_57:
        if ( v31 <= (unsigned int)cchDest )
        {
          return (unsigned int)RtlStringCchPrintfExW(
                                 v30,
                                 (unsigned int)cchDest,
                                 0LL,
                                 0LL,
                                 0x800u,
                                 L"%s\\%s\\%s",
                                 L"System\\CurrentControlSet\\Enum",
                                 a2,
                                 L"Driver Parameters");
        }
        return (unsigned int)-1073741789;
      }
    }
    *a8 = v31;
    goto LABEL_57;
  }
  v40 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  v39 = 0;
  v38 = 88;
  DeviceRegProp = CmGetDeviceRegProp(a1, a2, 0LL, 10, &v39, SourceString, &v38, 0);
  if ( DeviceRegProp == -1073741275 )
  {
    if ( a5 == 1 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 240), 1u);
      v39 = 0;
      v38 = 88;
      DeviceRegProp = CmGetDeviceRegProp(a1, a2, 0LL, 10, &v39, SourceString, &v38, 0);
      if ( DeviceRegProp == -1073741275 )
      {
        v38 = 78;
        v39 = 0;
        v17 = CmGetDeviceRegProp(a1, a2, 0LL, 9, &v39, v46, &v38, 0);
        DeviceRegProp = v17;
        if ( v17 == -1073741275 )
        {
          DeviceRegProp = -1073741772;
        }
        else if ( v17 >= 0 )
        {
          v46[38] = 0;
          DeviceRegProp = CmOpenCommonClassRegKey(a1, v46, 32, 0, 0x2001Fu, 0, &v40, 0LL);
          if ( DeviceRegProp >= 0 )
          {
            DeviceRegProp = CmCreateOrdinalInstanceKey(a1, (__int64)v40, v44, v18, dwFlags, &Handle);
            if ( DeviceRegProp >= 0 )
            {
              DeviceRegProp = RtlStringCchPrintfExW(SourceString, 0x2CuLL, 0LL, 0LL, 0x800u, L"%s\\%s", v46, v44);
              if ( DeviceRegProp >= 0 )
              {
                DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, SourceString);
                if ( DeviceRegProp >= 0 )
                {
                  DeviceRegProp = CmSetDeviceRegProp(
                                    a1,
                                    a2,
                                    0LL,
                                    10,
                                    1u,
                                    (_DWORD *)DestinationString.Buffer,
                                    DestinationString.MaximumLength,
                                    0);
                  if ( DeviceRegProp < 0 )
                  {
                    PnpCtxRegDeleteKey(a1, v40, v44);
                  }
                }
              }
            }
          }
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 240));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( Handle )
      {
        ZwClose(Handle);
      }
    }
    else
    {
      DeviceRegProp = -1073741772;
    }
  }
  if ( v40 )
  {
    ZwClose(v40);
  }
  if ( DeviceRegProp < 0 )
  {
    return (unsigned int)DeviceRegProp;
  }
  if ( (a3 & 0x200) == 0 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( SourceString[v13] );
    v14 = v13 + 40;
    if ( v14 > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
    if ( a8 )
    {
      *a8 = v14;
    }
    if ( (unsigned int)v14 <= (unsigned int)cchDest )
    {
      return (unsigned int)RtlStringCchPrintfExW(
                             pszDest,
                             (unsigned int)cchDest,
                             0LL,
                             0LL,
                             0x800u,
                             L"%s\\%s",
                             L"System\\CurrentControlSet\\Control\\Class",
                             SourceString);
    }
    return (unsigned int)-1073741789;
  }
  if ( !a4 )
  {
    v20 = -1LL;
    do
    {
      v21 = SourceString[++v20] == 0;
    }
    while ( !v21 );
    DeviceRegProp = RtlULongLongToULong(v20 + 91, &pulResult);
    if ( DeviceRegProp >= 0 )
    {
      v32 = pulResult;
      if ( a8 )
      {
        *a8 = pulResult;
      }
      if ( v32 <= (unsigned int)cchDest )
      {
        return (unsigned int)RtlStringCchPrintfExW(
                               pszDest,
                               (unsigned int)cchDest,
                               0LL,
                               0LL,
                               0x800u,
                               L"%s\\%s\\%s",
                               L"System\\CurrentControlSet\\Hardware Profiles\\Current",
                               L"System\\CurrentControlSet\\Control\\Class",
                               SourceString);
      }
      return (unsigned int)-1073741789;
    }
    return (unsigned int)DeviceRegProp;
  }
  if ( a4 == -1 )
  {
    return (unsigned int)-1073741811;
  }
  v33 = -1LL;
  do
  {
    v21 = SourceString[++v33] == 0;
  }
  while ( !v21 );
  DeviceRegProp = RtlULongLongToULong(v33 + 88, &pulResult);
  if ( DeviceRegProp >= 0 )
  {
    v34 = pulResult;
    if ( a8 )
    {
      *a8 = pulResult;
    }
    if ( v34 <= (unsigned int)cchDest )
    {
      LODWORD(v36) = a4;
      return (unsigned int)RtlStringCchPrintfExW(
                             pszDest,
                             (unsigned int)cchDest,
                             0LL,
                             0LL,
                             0x800u,
                             L"%s\\%04u\\%s\\%s",
                             L"System\\CurrentControlSet\\Hardware Profiles",
                             v36,
                             L"System\\CurrentControlSet\\Control\\Class",
                             SourceString);
    }
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DeviceRegProp;
}
