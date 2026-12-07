/*
 * XREFs of _RtlpMuiRegLoadInstalledFromKey
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     __security_check_cookie
 *     LdrpOpenKey
 *     LdrpQueryValueKey
 *     NtClose
 *     RtlInitUnicodeString
 *     RtlpMuiRegAddLanguageByName
 *     ValidateRegistrLangType
 *     ZwEnumerateKey
 */

__int64 __fastcall RtlpMuiRegLoadInstalledFromKey(__int64 a1)
{
  __int64 v2; // r8
  NTSTATUS v3; // ebx
  ULONG v5; // edi
  NTSTATUS v6; // eax
  __int64 v7; // r8
  __int16 v8; // r10
  int v9; // r10d
  int Length; // [rsp+20h] [rbp-E0h]
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v12; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+4Ch] [rbp-B4h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE KeyInformation[12]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v19; // [rsp+74h] [rbp-8Ch]
  WCHAR SourceString[248]; // [rsp+78h] [rbp-88h] BYREF

  ResultLength = 0;
  Handle = 0LL;
  v11 = 0;
  v12 = -1;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\UILanguages");
  v3 = LdrpOpenKey(&DestinationString, 0LL, v2, &KeyHandle);
  if ( v3 < 0 )
  {
    return 0LL;
  }
  v5 = 0;
  while ( v3 != STATUS_NO_MORE_ENTRIES )
  {
    v6 = ZwEnumerateKey(KeyHandle, v5, KeyBasicInformation, KeyInformation, 0x200u, &ResultLength);
    v3 = v6;
    if ( v6 < 0 )
    {
      if ( v6 != STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_24;
      }
    }
    else if ( (unsigned __int64)v19 + 24 <= 0x200 )
    {
      SourceString[(unsigned __int64)v19 >> 1] = 0;
      RtlInitUnicodeString(&DestinationString, SourceString);
      if ( LdrpOpenKey(&DestinationString, KeyHandle, v7, &Handle) >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"Type");
        v16 = 0x400000004LL;
        if ( (int)LdrpQueryValueKey(Handle, &DestinationString, (_DWORD *)&v16 + 1, &v11, (ULONG *)&v16) >= 0
          && (int)ValidateRegistrLangType(v11) >= 0 )
        {
          v9 = v8 & 0x419F;
          v11 = v9;
          if ( (v9 & 7) != 0 && ((unsigned __int8)v9 & (unsigned __int8)-(v9 & 7) & 7) == (v9 & 7) )
          {
            if ( (v9 & 0x180) == 0 || ((unsigned __int16)v9 & (unsigned __int16)-(v9 & 0x180) & 0x180) != (v9 & 0x180) )
            {
              v9 = v9 & 0xFFFFFE7F | 0x80;
              v11 = v9;
            }
            if ( (v9 & 0x18) != 0
              && ((unsigned __int8)v9 & (unsigned __int8)-(v9 & 0x18) & 0x18) == (v9 & 0x18)
              && (v9 & 0xC) != 8 )
            {
              RtlpMuiRegAddLanguageByName(a1, Handle, SourceString, v9, Length, &v12);
            }
          }
        }
      }
    }
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    ++v5;
  }
  v3 = 0;
LABEL_24:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v3;
}
