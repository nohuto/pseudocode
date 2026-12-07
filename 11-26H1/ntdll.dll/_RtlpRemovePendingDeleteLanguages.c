/*
 * XREFs of _RtlpRemovePendingDeleteLanguages
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 * Callees:
 *     __security_check_cookie
 *     LdrpOpenKey
 *     NtClose
 *     NtEnumerateKey
 *     RtlInitUnicodeString
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 */

__int64 __fastcall RtlpRemovePendingDeleteLanguages(__int64 a1, __int16 a2)
{
  ULONG v5; // ebx
  NTSTATUS v6; // esi
  __int16 v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE KeyInformation[12]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12; // [rsp+5Ch] [rbp-A4h]
  wchar_t v13[248]; // [rsp+60h] [rbp-A0h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  v7[0] = -1;
  DestinationString = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\UILanguages\\PendingDelete");
  if ( LdrpOpenKey(&DestinationString, 0LL, 0x20019u, &KeyHandle) >= 0 )
  {
    v5 = 0;
    do
    {
      while ( 1 )
      {
        v6 = NtEnumerateKey(KeyHandle, v5, KeyBasicInformation, KeyInformation, 0x200u, &ResultLength);
        if ( v6 < 0 )
        {
          break;
        }
        if ( (unsigned __int64)v12 + 24 >= 0x1FE )
        {
          break;
        }
        v13[(unsigned __int64)v12 >> 1] = 0;
        if ( (int)RtlpMuiRegGetInstalledLanguageIndexByName(a1, v13, 0, v7) < 0 || v7[0] == -1 || v7[0] == a2 )
        {
          break;
        }
        *(_WORD *)(28LL * v7[0] + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) &= ~0x20u;
        *(_WORD *)(28LL * v7[0] + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) |= 0x8000u;
        ++v5;
      }
      ++v5;
    }
    while ( v6 != STATUS_NO_MORE_ENTRIES );
    if ( KeyHandle )
    {
      NtClose(KeyHandle);
    }
  }
  return 0LL;
}
