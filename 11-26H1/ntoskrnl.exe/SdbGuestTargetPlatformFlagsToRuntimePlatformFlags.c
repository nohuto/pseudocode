/*
 * XREFs of SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 * Callers:
 *     SdbpGetDatabaseRuntimePlatform
 *     SdbResolveDatabaseEx
 * Callees:
 *     AslEnvGetProcessWowInfo
 *     AslLogCallPrintf
 *     SdbGuestHostArchsToRuntimePlatformFlag
 */

__int64 __fastcall SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(int a1)
{
  __int64 result; // rax
  unsigned __int8 v2; // si
  unsigned int v3; // edi
  int ProcessWowInfo; // eax
  unsigned __int64 i; // rbx
  __int16 v6; // r8
  unsigned __int64 j; // rcx
  __int16 v8; // [rsp+60h] [rbp+8h] BYREF

  result = 0LL;
  v2 = a1;
  v8 = 0;
  if ( a1 )
  {
    v3 = 0;
    ProcessWowInfo = AslEnvGetProcessWowInfo(&v8, 0LL);
    if ( ProcessWowInfo >= 0 )
    {
      for ( i = 0LL; i < 5; ++i )
      {
        if ( (v2 & dword_1400407E0[3 * i] & 0x1F) != 0 )
        {
          v6 = word_1400407DC[6 * i];
          for ( j = 0LL; j < 8; ++j )
          {
            if ( word_140E0A1D0[8 * j] == v8 && word_140E0A1D2[8 * j] == v6 )
            {
              v3 |= SdbGuestHostArchsToRuntimePlatformFlag(v6, &v8);
              break;
            }
          }
        }
      }
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbGuestTargetPlatformFlagsToRuntimePlatformFlags",
        325LL,
        (__int64)"AslEnvGetProcessWowInfo failed to determine processor info [%x]",
        ProcessWowInfo);
    }
    return v3;
  }
  return result;
}
