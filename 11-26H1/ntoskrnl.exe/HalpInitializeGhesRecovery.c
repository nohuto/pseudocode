/*
 * XREFs of HalpInitializeGhesRecovery
 * Callers:
 *     HalpInitializeMce
 * Callees:
 *     <none>
 */

__int64 (__fastcall *HalpInitializeGhesRecovery())()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 (__fastcall *result)(); // rax

  v0 = 0LL;
  do
  {
    v1 = 6240 * v0++;
    *(_OWORD *)&WheapDrsPoolEntries[v1 + 8] = 0LL;
    *(_OWORD *)&WheapDrsPoolEntries[v1 + 24] = 0LL;
    *(_QWORD *)&WheapDrsPoolEntries[v1 + 40] = 0LL;
    *(_QWORD *)&WheapDrsPoolEntries[v1 + 24] = HalpErrorDeferredHandler;
    WheapDrsPoolEntries[v1 + 32] = 0;
    *(_DWORD *)&WheapDrsPoolEntries[v1] = 0;
  }
  while ( v0 != 32 );
  result = HalpRequestGenericErrorRecovery;
  off_140E00C38[0] = HalpRequestGenericErrorRecovery;
  return result;
}
