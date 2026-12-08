/*
 * XREFs of KeRequestTerminationProcess
 * Callers:
 *     MiCommitRequestFailed
 *     PsForceCrashForInvalidAccess
 * Callees:
 *     KeRequestTerminationThread
 */

void __fastcall KeRequestTerminationProcess(struct _KTHREAD *a1, int a2)
{
  signed __int32 i; // r8d
  signed __int32 v3; // eax

  for ( i = *(&a1->MiscFlags + 1); (i & 0xC0000) == 0; i = v3 )
  {
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)&a1->116 + 1, (a2 << 18) | i, i);
    if ( i == v3 )
    {
      KeRequestTerminationThread((__int64)a1);
      return;
    }
  }
}
