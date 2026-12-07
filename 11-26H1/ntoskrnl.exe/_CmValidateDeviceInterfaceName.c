/*
 * XREFs of _CmValidateDeviceInterfaceName
 * Callers:
 *     _CmDeviceClassesSubkeyCallback
 *     _CmGetDeviceInterfacePathFormat
 *     _CmGetDeviceInterfaceReferenceString
 *     _CmGetDeviceInterfaceSymbolicLinkName
 *     _PnpDispatchDeviceInterface
 *     IoGetDeviceInterfaceAlias
 *     IopGetDeviceInterfaces
 *     IopRegisterDeviceInterface
 *     PiDmObjectCreate
 *     PiSwDeviceInterfaceSetState
 *     PiSwDeviceInterfacesUpdateState
 *     PiUEventCopyEventData
 * Callees:
 *     __security_check_cookie
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 *     ScanHexFormat
 */

__int64 __fastcall CmValidateDeviceInterfaceName(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 Length; // r9
  _QWORD *v4; // r8
  int v5; // r8d
  _WORD *v6; // rax
  _WORD *v7; // rdx
  unsigned __int64 v8; // rdx
  NTSTATUS inited; // edx
  __int64 v11; // rax
  __int64 v12; // rcx
  WCHAR *v13; // rdx
  const WCHAR *v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ecx
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-39h] BYREF
  __int128 v19; // [rsp+80h] [rbp-29h] BYREF
  __int128 v20; // [rsp+90h] [rbp-19h] BYREF
  WCHAR SourceString[40]; // [rsp+A0h] [rbp-9h] BYREF

  DestinationString = 0LL;
  v19 = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) < 0
    || (unsigned __int16)(DestinationString.MaximumLength >> 1) < 0x31u )
  {
    return (unsigned int)-1073741773;
  }
  PsGetCurrentServerSiloGlobals();
  Length = DestinationString.Length;
  if ( DestinationString.Length < 8u || *(_QWORD *)L"\\??\\" != *(_QWORD *)DestinationString.Buffer )
  {
    PsGetCurrentServerSiloGlobals();
    if ( (unsigned int)Length < 8 || *(_QWORD *)L"\\\\?\\" != *v4 )
    {
      return (unsigned int)-1073741773;
    }
  }
  v5 = 0;
  v6 = a2 + 4;
  v7 = 0LL;
  while ( *v6 )
  {
    if ( *v6 == 92 )
    {
      if ( (unsigned int)++v5 > 1 )
      {
        return (unsigned int)-1073741773;
      }
      v7 = v6;
    }
    ++v6;
  }
  v8 = v7 ? v7 - a2 : Length >> 1;
  if ( v8 <= 0xFFFFFFFF && (unsigned int)v8 >= 0x30 )
  {
    v11 = 38LL;
    v12 = (unsigned int)v8 - 38LL;
    v13 = SourceString;
    v14 = &a2[v12];
    v15 = 39LL;
    while ( v11 && *v14 )
    {
      *v13++ = *v14++;
      --v11;
      if ( !--v15 )
      {
        return (unsigned int)-2147483643;
      }
    }
    *v13 = 0;
    inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
    if ( inited >= 0 )
    {
      v20 = 0LL;
      v16 = ScanHexFormat(
              DestinationString.Buffer,
              DestinationString.Length >> 1,
              L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
              &v19,
              (char *)&v19 + 4,
              (char *)&v19 + 6,
              &v20,
              (char *)&v20 + 2,
              (char *)&v20 + 4,
              (char *)&v20 + 6,
              (char *)&v20 + 8,
              (char *)&v20 + 10,
              (char *)&v20 + 12,
              (char *)&v20 + 14);
      v17 = 0;
      if ( v16 == -1 )
      {
        return (unsigned int)-1073741773;
      }
      return v17;
    }
  }
  else
  {
    return (unsigned int)-1073741773;
  }
  return (unsigned int)inited;
}
