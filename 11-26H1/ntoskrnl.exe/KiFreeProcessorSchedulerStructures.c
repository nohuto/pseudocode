/*
 * XREFs of KiFreeProcessorSchedulerStructures
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     ExFreePoolWithTag
 *     KiFreeLocalSharedReadyQueue
 *     ObfDereferenceObjectWithTag
 */

void __fastcall KiFreeProcessorSchedulerStructures(_QWORD *a1)
{
  void *v2; // rcx
  __int64 i; // rdi
  void *v4; // rcx
  __int64 j; // rdi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx

  v2 = (void *)a1[4334];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    a1[4334] = 0LL;
  }
  for ( i = 0LL; i != 2; ++i )
  {
    v4 = (void *)a1[i + 4761];
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
      a1[i + 4761] = 0LL;
    }
  }
  for ( j = 0LL; j != 2; ++j )
  {
    v6 = (void *)a1[j + 4765];
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
      a1[j + 4765] = 0LL;
    }
  }
  v7 = (void *)a1[1805];
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    a1[1805] = 0LL;
  }
  KiFreeLocalSharedReadyQueue((__int64)a1);
  v8 = (void *)a1[4584];
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'tlfD');
  }
  v9 = (void *)a1[1815];
  if ( v9 )
  {
    ObfDereferenceObjectWithTag(v9, 'tlfD');
  }
}
