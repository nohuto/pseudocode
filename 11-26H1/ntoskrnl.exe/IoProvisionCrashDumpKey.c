/*
 * XREFs of IoProvisionCrashDumpKey
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SecureDump_GetSecureDumpSettings
 *     SecureDump_ReInitialize
 */

__int64 __fastcall IoProvisionCrashDumpKey(__int64 a1, ULONG a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+20h] [rbp-40h] BYREF
  int v4; // [rsp+28h] [rbp-38h]
  _QWORD v5[3]; // [rsp+30h] [rbp-30h] BYREF
  int v6; // [rsp+48h] [rbp-18h]
  int v7; // [rsp+4Ch] [rbp-14h]
  char v8; // [rsp+50h] [rbp-10h]
  __int16 v9; // [rsp+51h] [rbp-Fh]
  char v10; // [rsp+53h] [rbp-Dh]

  v3 = 0LL;
  v4 = 0;
  if ( ForceDumpDisabled || !AllowCrashDump )
  {
    return 3221225659LL;
  }
  result = SecureDump_ReInitialize(a1, a2);
  if ( (int)result >= 0 )
  {
    result = SecureDump_GetSecureDumpSettings((__int64)&v3);
    if ( (int)result >= 0 )
    {
      if ( (_BYTE)v3 )
      {
        if ( qword_140E663C8 )
        {
          v9 = 0;
          v10 = 0;
          v6 = HIDWORD(v3);
          v5[1] = SecureDump_Get_SecureDumpHeader;
          v7 = v4;
          v5[2] = SecureDump_Encrypt_DmpData;
          v8 = BYTE1(v3);
          v5[0] = 40LL;
          return guard_dispatch_icall_no_overrides((__int64)v5);
        }
        else
        {
          return 3221225473LL;
        }
      }
    }
  }
  return result;
}
