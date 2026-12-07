/*
 * XREFs of RtlpGetDeviceFamilyInfoEnum
 * Callers:
 *     RtlConvertDeviceFamilyInfoToString
 *     RtlGetDeviceFamilyInfoEnum
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenKey
 *     ReadUlongFromKey
 *     RtlGetVersion
 *     wcslen
 *     ZwQueryLicenseValue
 */

void __fastcall RtlpGetDeviceFamilyInfoEnum(_QWORD *a1, _DWORD *a2, _DWORD *a3)
{
  size_t v6; // rax
  size_t v7; // rax
  __int64 v8; // r14
  size_t v9; // rax
  __int64 Data; // [rsp+38h] [rbp-D0h] BYREF
  ULONG Type[2]; // [rsp+40h] [rbp-C8h] BYREF
  UNICODE_STRING ValueName; // [rsp+48h] [rbp-C0h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ResultDataSize_8; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD VersionInformation[72]; // [rsp+98h] [rbp-70h] BYREF

  if ( a1 )
  {
    memset_thunk_772440563353939046(VersionInformation, 0, 0x11CuLL);
    *(_QWORD *)Type = 0LL;
    LODWORD(Data) = 0;
    memset(&ResultDataSize_8.Length + 1, 0, 44);
    ValueName.Buffer = (wchar_t *)L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion";
    v8 = 0LL;
    *(_QWORD *)&ValueName.Length = 0LL;
    v9 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion");
    ResultDataSize_8.Length = 48;
    ResultDataSize_8.Attributes = OBJ_CASE_INSENSITIVE;
    if ( v9 >= 0xFFFE )
    {
      LOWORD(v9) = -4;
    }
    ValueName.Length = v9;
    ValueName.MaximumLength = v9 + 2;
    ResultDataSize_8.ObjectName = &ValueName;
    *(_OWORD *)&ResultDataSize_8.SecurityDescriptor = 0LL;
    if ( NtOpenKey((PHANDLE)Type, 0x20119u, &ResultDataSize_8) >= 0 )
    {
      if ( ReadUlongFromKey(*(HANDLE *)Type, (wchar_t *)L"UBR", &Data) >= 0 )
      {
        v8 = (unsigned int)Data;
      }
      NtClose(*(HANDLE *)Type);
    }
    VersionInformation[0] = 284;
    RtlGetVersion(VersionInformation);
    *a1 = v8
        + ((VersionInformation[3] + ((VersionInformation[2] + ((unsigned __int64)VersionInformation[1] << 16)) << 16)) << 16);
  }
  if ( a2 )
  {
    Type[0] = 0;
    ValueName.Buffer = (wchar_t *)L"Kernel-OneCore-DeviceFamilyID";
    ResultDataSize = 0;
    LODWORD(Data) = 3;
    *(_QWORD *)&ValueName.Length = 0LL;
    v6 = 2 * wcslen(L"Kernel-OneCore-DeviceFamilyID");
    if ( v6 >= 0xFFFE )
    {
      LOWORD(v6) = -4;
    }
    ValueName.Length = v6;
    ValueName.MaximumLength = v6 + 2;
    ZwQueryLicenseValue(&ValueName, Type, &Data, 4u, &ResultDataSize);
    *a2 = Data;
  }
  if ( a3 )
  {
    *(_QWORD *)Type = 0LL;
    LODWORD(Data) = 0;
    memset(&ResultDataSize_8, 0, 32);
    ValueName.Buffer = (wchar_t *)L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\OEM";
    *a3 = 0;
    *(_OWORD *)&ResultDataSize_8.SecurityDescriptor = 0LL;
    *(_QWORD *)&ValueName.Length = 0LL;
    v7 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\OEM");
    ResultDataSize_8.Length = 48;
    ResultDataSize_8.RootDirectory = 0LL;
    ResultDataSize_8.Attributes = OBJ_CASE_INSENSITIVE;
    if ( v7 >= 0xFFFE )
    {
      LOWORD(v7) = -4;
    }
    ValueName.Length = v7;
    ValueName.MaximumLength = v7 + 2;
    ResultDataSize_8.ObjectName = &ValueName;
    *(_OWORD *)&ResultDataSize_8.SecurityDescriptor = 0LL;
    if ( NtOpenKey((PHANDLE)Type, 0x20119u, &ResultDataSize_8) >= 0 )
    {
      if ( ReadUlongFromKey(*(HANDLE *)Type, (wchar_t *)L"DeviceForm", &Data) >= 0 )
      {
        *a3 = Data;
      }
      NtClose(*(HANDLE *)Type);
    }
  }
}
