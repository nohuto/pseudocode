/*
 * XREFs of KeRequestTerminationProcess
 * Callers:
 *     MiCommitRequestFailed
 *     PsForceCrashForInvalidAccess
 * Callees:
 *     KeRequestTerminationThread
 */

void __fastcall KeRequestTerminationProcess(__int64 a1, int a2)
{
  signed __int32 i; // r8d
  signed __int32 v3; // eax

  for ( i = *(_DWORD *)(a1 + 120); (i & 0xC0000) == 0; i = v3 )
  {
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 120), (a2 << 18) | i, i);
    if ( i == v3 )
    {
      KeRequestTerminationThread(a1);
      return;
    }
  }
}
