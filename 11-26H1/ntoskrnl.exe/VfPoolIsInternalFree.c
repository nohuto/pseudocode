/*
 * XREFs of VfPoolIsInternalFree
 * Callers:
 *     VfCheckForLookaside
 *     VfCheckForResource
 *     VfRemLockDeleteMemoryRange
 * Callees:
 *     <none>
 */

__int64 VfPoolIsInternalFree()
{
  struct _KTHREAD *CurrentThread; // rdx
  int i; // ecx

  CurrentThread = KeGetCurrentThread();
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
    {
      return 0LL;
    }
    if ( CurrentThread == *((struct _KTHREAD **)&unk_140E27FE8 + 8 * (__int64)i) )
    {
      break;
    }
  }
  return 1LL;
}
