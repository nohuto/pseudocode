/*
 * XREFs of _RtlpMuiRegLoadInstalledFromKey
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     __security_check_cookie
 *     LdrpOpenKey
 *     LdrpQueryValueKey
 *     NtClose
 *     NtEnumerateKey
 *     NtOpenKey
 *     RtlInitUnicodeString
 *     RtlpMuiRegAddLanguageByName
 *     ValidateRegistrLangType
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegLoadInstalledFromKey(__int64 a1)
{
  size_t v2; // rax
  NTSTATUS v3; // ebx
  ULONG v5; // edi
  NTSTATUS v6; // eax
  __int16 v7; // r10
  int v8; // r10d
  int Length; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v11[3]; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+5Ch] [rbp-A4h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _BYTE KeyInformation[12]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v18; // [rsp+A4h] [rbp-5Ch]
  WCHAR SourceString[248]; // [rsp+A8h] [rbp-58h] BYREF

  ResultLength = 0;
  *(_QWORD *)&v11[1] = 0LL;
  DestinationString.Buffer = (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\UILanguages";
  v10 = 0;
  LOWORD(v11[0]) = -1;
  KeyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v2 = 2 * wcslen(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\UILanguages");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  if ( v2 >= 0xFFFE )
  {
    LOWORD(v2) = -4;
  }
  DestinationString.Length = v2;
  DestinationString.MaximumLength = v2 + 2;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v3 < 0 )
  {
    return 0LL;
  }
  v5 = 0;
  while ( v3 != STATUS_NO_MORE_ENTRIES )
  {
    v6 = NtEnumerateKey(KeyHandle, v5, KeyBasicInformation, KeyInformation, 0x200u, &ResultLength);
    v3 = v6;
    if ( v6 < 0 )
    {
      if ( v6 != STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_26;
      }
    }
    else if ( (unsigned __int64)v18 + 24 <= 0x200 )
    {
      SourceString[(unsigned __int64)v18 >> 1] = 0;
      RtlInitUnicodeString(&DestinationString, SourceString);
      if ( LdrpOpenKey(&DestinationString, KeyHandle, 0x20019u, (HANDLE *)&v11[1]) >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"Type");
        v15 = 0x400000004LL;
        if ( (int)LdrpQueryValueKey(*(HANDLE *)&v11[1], &DestinationString, (_DWORD *)&v15 + 1, &v10, (ULONG *)&v15) >= 0
          && (int)ValidateRegistrLangType(v10) >= 0 )
        {
          v8 = v7 & 0x419F;
          v10 = v8;
          if ( (v8 & 7) != 0 && ((unsigned __int8)v8 & (unsigned __int8)-(v8 & 7) & 7) == (v8 & 7) )
          {
            if ( (v8 & 0x180) == 0 || ((unsigned __int16)v8 & (unsigned __int16)-(v8 & 0x180) & 0x180) != (v8 & 0x180) )
            {
              v8 = v8 & 0xFFFFFE7F | 0x80;
              v10 = v8;
            }
            if ( (v8 & 0x18) != 0
              && ((unsigned __int8)v8 & (unsigned __int8)-(v8 & 0x18) & 0x18) == (v8 & 0x18)
              && (v8 & 0xC) != 8 )
            {
              RtlpMuiRegAddLanguageByName(a1, *(void **)&v11[1], SourceString, v8, Length, (__int16 *)v11);
            }
          }
        }
      }
    }
    if ( *(_QWORD *)&v11[1] )
    {
      NtClose(*(HANDLE *)&v11[1]);
      *(_QWORD *)&v11[1] = 0LL;
    }
    ++v5;
  }
  v3 = 0;
LABEL_26:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v3;
}
