/*
 * XREFs of IopIoRingCleanupRegBufferArray
 * Callers:
 *     IopDeleteIoRing
 *     IopIoRingDispatchRegisterBuffers
 * Callees:
 *     ExFreePoolWithTag
 *     IopMcWaitAndCleanupBufferEntry
 */

void __fastcall IopIoRingCleanupRegBufferArray(unsigned int a1, _QWORD *a2)
{
  __int64 i; // rbx
  ULONG_PTR v5; // rcx

  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    v5 = a2[i];
    if ( v5 )
    {
      IopMcWaitAndCleanupBufferEntry(v5);
    }
  }
  ExFreePoolWithTag(a2, 'BRrI');
}
