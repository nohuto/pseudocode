/*
 * XREFs of RtlGetVersion
 * Callers:
 *     RtlpGetDeviceFamilyInfoEnum
 *     RtlVerifyVersionInfo
 *     SbSelectProcedure
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformationEx
 *     RtlAnsiStringToUnicodeString
 *     RtlGetNtProductType
 *     RtlGetSuiteMask
 *     RtlStringCbCopyW
 *     strlen
 *     wcslen
 *     ZwQueryLicenseValue
 */

NTSTATUS RtlGetVersion(PVOID VersionInformation)
{
  struct _PEB *v2; // r10
  wchar_t *Buffer; // r8
  int v4; // edi
  NTSTATUS result; // eax
  size_t v6; // rax
  unsigned int v7; // eax
  char *p_Str; // rcx
  size_t v9; // rax
  int v10; // eax
  NTSTATUS v11; // ecx
  ULONG ResultDataSize; // [rsp+30h] [rbp-D0h] BYREF
  _NT_PRODUCT_TYPE NtProductType; // [rsp+34h] [rbp-CCh] BYREF
  ULONG Type; // [rsp+38h] [rbp-C8h] BYREF
  int Data; // [rsp+3Ch] [rbp-C4h] BYREF
  int InputBuffer; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING ValueName; // [rsp+48h] [rbp-B8h] BYREF
  ANSI_STRING SourceString; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _BYTE SystemInformation[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v21; // [rsp+82h] [rbp-7Eh]
  int v22; // [rsp+84h] [rbp-7Ch]
  int v23; // [rsp+88h] [rbp-78h]
  int v24; // [rsp+8Ch] [rbp-74h]
  int v25; // [rsp+90h] [rbp-70h]
  char Str; // [rsp+94h] [rbp-6Ch] BYREF
  char v27; // [rsp+114h] [rbp+14h] BYREF
  char v28; // [rsp+194h] [rbp+94h] BYREF
  char v29; // [rsp+214h] [rbp+114h] BYREF
  char v30; // [rsp+294h] [rbp+194h] BYREF
  char v31; // [rsp+2AEh] [rbp+1AEh] BYREF
  int v32; // [rsp+2C0h] [rbp+1C0h]

  NtProductType = 0;
  Type = 0;
  ResultDataSize = 0;
  Data = 0;
  ValueName = 0LL;
  InputBuffer = 0;
  memset_thunk_772440563353939046(SystemInformation, 0, 0x244uLL);
  v2 = NtCurrentPeb();
  DestinationString = 0LL;
  *((_DWORD *)VersionInformation + 1) = v2->OSMajorVersion;
  *((_DWORD *)VersionInformation + 2) = v2->OSMinorVersion;
  *((_DWORD *)VersionInformation + 3) = v2->OSBuildNumber;
  *((_DWORD *)VersionInformation + 4) = v2->OSPlatformId;
  Buffer = v2->CSDVersion.Buffer;
  if ( !Buffer || !*Buffer || (int)RtlStringCbCopyW((_WORD *)VersionInformation + 10, 0x100uLL, Buffer) < 0 )
  {
    *((_WORD *)VersionInformation + 10) = 0;
  }
  v4 = *(_DWORD *)VersionInformation;
  if ( ((*(_DWORD *)VersionInformation - 284) & 0xFFFFFFE7) != 0 || v4 == 308 )
  {
    return 0;
  }
  *((_WORD *)VersionInformation + 138) = HIBYTE(v2->OSCSDVersion);
  *((_WORD *)VersionInformation + 139) = (unsigned __int8)v2->OSCSDVersion;
  *((_WORD *)VersionInformation + 140) = RtlGetSuiteMask();
  if ( v4 == 292 )
  {
    *((_DWORD *)VersionInformation + 71) = RtlGetSuiteMask() & 0x1FFFF;
  }
  *((_BYTE *)VersionInformation + 282) = 0;
  if ( RtlGetNtProductType(&NtProductType) )
  {
    *((_BYTE *)VersionInformation + 282) = NtProductType;
  }
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = (wchar_t *)L"TerminalServices-RemoteConnectionManager-AllowAppServerMode";
  v6 = 2 * wcslen(L"TerminalServices-RemoteConnectionManager-AllowAppServerMode");
  if ( v6 >= 0xFFFE )
  {
    LOWORD(v6) = -4;
  }
  ValueName.Length = v6;
  ValueName.MaximumLength = v6 + 2;
  if ( ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize) < 0
    || Data != 1
    || Type != 4
    || ResultDataSize != 4 )
  {
    *((_WORD *)VersionInformation + 140) &= ~0x10u;
    *((_WORD *)VersionInformation + 140) |= 0x100u;
    if ( *(_DWORD *)VersionInformation == 292 )
    {
      *((_DWORD *)VersionInformation + 71) &= 0xFFFDFFEF;
      *((_DWORD *)VersionInformation + 71) |= 0x100u;
    }
  }
  if ( *(_DWORD *)VersionInformation != 300 )
  {
    return 0;
  }
  InputBuffer = *((_WORD *)VersionInformation + 146) & 0xFFF;
  result = NtQuerySystemInformationEx(
             SystemBuildVersionInformation,
             &InputBuffer,
             4u,
             SystemInformation,
             0x244u,
             &ResultDataSize);
  if ( result < 0 )
  {
    return result;
  }
  *((_DWORD *)VersionInformation + 1) = v22;
  *((_DWORD *)VersionInformation + 2) = v23;
  *((_DWORD *)VersionInformation + 3) = v24;
  *((_DWORD *)VersionInformation + 4) = v25;
  *((_WORD *)VersionInformation + 147) = v21;
  *((_DWORD *)VersionInformation + 74) = v32;
  v7 = *((unsigned __int16 *)VersionInformation + 146);
  if ( (unsigned __int16)v7 < 0x1000u )
  {
    p_Str = &Str;
    goto LABEL_30;
  }
  switch ( v7 >> 12 )
  {
    case 1u:
      p_Str = &v30;
      goto LABEL_30;
    case 2u:
      p_Str = &v27;
      goto LABEL_30;
    case 3u:
      p_Str = &v31;
      goto LABEL_30;
  }
  if ( v7 >> 12 != 4 )
  {
    if ( v7 >> 12 == 5 )
    {
      p_Str = &v29;
      goto LABEL_30;
    }
    return 0;
  }
  p_Str = &v28;
LABEL_30:
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  SourceString.Buffer = p_Str;
  v9 = strlen(p_Str);
  *(_DWORD *)&DestinationString.Length = 0x1000000;
  if ( v9 >= 0xFFFF )
  {
    LOWORD(v9) = -2;
  }
  SourceString.Length = v9;
  DestinationString.Buffer = (wchar_t *)((char *)VersionInformation + 20);
  SourceString.MaximumLength = v9 + 1;
  v10 = RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 0);
  v11 = 0;
  if ( v10 < 0 )
  {
    return v10;
  }
  return v11;
}
