/*
 * XREFs of StorReleaseLockForAllGateways
 * Callers:
 *     StorPortAdapterActiveCondition
 * Callees:
 *     <none>
 */

void __fastcall StorReleaseLockForAllGateways(__int64 a1)
{
  int v2; // ebx
  __int64 i; // rbx

  if ( *(_QWORD *)(a1 + 6136) )
  {
    v2 = *(_DWORD *)(a1 + 1032);
    if ( v2 )
    {
      for ( i = (unsigned int)(v2 - 1); (_DWORD)i != -1; i = (unsigned int)(i - 1) )
      {
        KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(*(_QWORD *)(a1 + 6136) + 24 * i));
      }
    }
  }
}
