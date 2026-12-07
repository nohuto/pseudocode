/*
 * XREFs of SdbGuestHostArchsToRuntimePlatformFlag
 * Callers:
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 * Callees:
 *     AslEnvGetProcessWowInfo
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbGuestHostArchsToRuntimePlatformFlag(__int16 a1, __int16 *a2)
{
  __int16 v3; // dx
  int ProcessWowInfo; // eax
  unsigned __int64 i; // rax
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == -1 )
  {
    return 0LL;
  }
  v7 = -1;
  if ( !a2 || (v3 = *a2, v7 = v3, v3 == -1) )
  {
    ProcessWowInfo = AslEnvGetProcessWowInfo(&v7, 0LL);
    if ( ProcessWowInfo < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbGuestHostArchsToRuntimePlatformFlag",
        248LL,
        (__int64)"AslEnvGetProcessWowInfo failed to determine processor info [%x]",
        ProcessWowInfo);
      return 0LL;
    }
    v3 = v7;
  }
  for ( i = 0LL; i < 8; ++i )
  {
    if ( a1 == WORD2(qword_140040820[2 * i]) && v3 == HIWORD(qword_140040820[2 * i]) )
    {
      return LODWORD(qword_140040820[2 * i + 1]);
    }
  }
  return 0LL;
}
