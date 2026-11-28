/*
 * XREFs of BasepCopyGetChunkInfo @ 0x180044A60
 * Callers:
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyGetChunkInfo(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-28h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+44h] [rbp-1Ch]
  int v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+4Ch] [rbp-14h]

  if ( dword_1801B84F0 )
  {
    *a1 = dword_1801B8C48;
    result = (unsigned int)dword_1801B8C44;
    *a2 = dword_1801B8C44;
  }
  else
  {
    *a1 = 0;
    *a2 = 0;
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&ObjectAttributes) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1800D0998,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v10 == 4 )
      {
        v5 = dword_1801B8C48;
        if ( v11 == 4 )
          v5 = v12;
        dword_1801B8C48 = v5;
      }
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1800D09A8,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v10 == 4 )
      {
        v6 = dword_1801B8C44;
        if ( v11 == 4 )
          v6 = v12;
        dword_1801B8C44 = v6;
      }
      NtClose(KeyHandle);
    }
    *a1 = dword_1801B8C48;
    result = (unsigned int)dword_1801B8C44;
    *a2 = dword_1801B8C44;
    dword_1801B84F0 = 1;
  }
  return result;
}
