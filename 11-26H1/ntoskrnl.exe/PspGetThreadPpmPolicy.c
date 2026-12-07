/*
 * XREFs of PspGetThreadPpmPolicy
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     KeGetThreadPpmPolicy
 */

__int64 __fastcall PspGetThreadPpmPolicy(__int64 a1)
{
  int ThreadPpmPolicy; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax

  ThreadPpmPolicy = KeGetThreadPpmPolicy(a1);
  if ( !ThreadPpmPolicy )
  {
    return 0LL;
  }
  v2 = ThreadPpmPolicy - 1;
  if ( !v2 )
  {
    return 1LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 2LL;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return 3LL;
  }
  if ( v4 == 1 )
  {
    return 8LL;
  }
  return 10LL;
}
