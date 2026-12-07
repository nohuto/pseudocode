/*
 * XREFs of VfPtMmAllocateContiguousMemoryEx_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfEnabledOnKernel
 *     VfPtMiscPoolNotification
 */

void __fastcall VfPtMmAllocateContiguousMemoryEx_Exit(__int64 a1)
{
  __int64 v2; // rcx

  if ( !VfEnabledOnKernel() )
  {
    v2 = **(_QWORD **)(a1 + 8);
    if ( v2 )
    {
      VfPtMiscPoolNotification(v2, **(_QWORD **)(a1 + 64), 1416523587, 0);
    }
  }
}
