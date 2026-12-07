/*
 * XREFs of PopPowerRequestStatsIsDetailedRequestReason
 * Callers:
 *     PopPowerRequestStatsGetIdForRequest
 * Callees:
 *     strncmp
 */

char __fastcall PopPowerRequestStatsIsDetailedRequestReason(__int64 a1)
{
  char v1; // bl
  int v2; // ecx
  __int64 v3; // rdi
  _KPROCESS *Process; // rsi
  size_t v5; // r8
  const char *v6; // rdx

  if ( !*(_QWORD *)(a1 + 40) )
  {
    return 0;
  }
  if ( !*(_DWORD *)a1 )
  {
    return 0;
  }
  v1 = 1;
  v2 = *(_DWORD *)((a1 + 55) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (v2 & 1) != 0 || (v2 & 2) == 0 )
  {
    return 0;
  }
  v3 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  while ( 1 )
  {
    v5 = -1LL;
    v6 = (&PopPowerRequestStatsVerboseProcessList)[v3];
    do
    {
      ++v5;
    }
    while ( v6[v5] );
    if ( !strncmp((const char *)&Process[1].SecureState, v6, v5) )
    {
      break;
    }
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= 2 )
    {
      return 0;
    }
  }
  return v1;
}
