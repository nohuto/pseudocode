/*
 * XREFs of BasepCopyCheckNoBuffering @ 0x180046A3C
 * Callers:
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 BasepCopyCheckNoBuffering()
{
  int v1; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  if ( !dword_1801B84F4 )
  {
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&stru_1800D09B8) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1800D09E8,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v5 == 4
        && v6 == 4 )
      {
        v1 = dword_1801B8C40;
        if ( !v7 )
          v1 = 1;
        dword_1801B8C40 = v1;
      }
      NtClose(KeyHandle);
    }
    dword_1801B84F4 = 1;
  }
  return (unsigned int)dword_1801B8C40;
}
