/*
 * XREFs of VfPtMmFreeMappingAddress_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfEnabledOnKernel
 *     VfPtMiscPoolNotification
 */

void __fastcall VfPtMmFreeMappingAddress_Entry(__int64 a1)
{
  __int64 v2; // rcx

  if ( !VfEnabledOnKernel() )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      VfPtMiscPoolNotification(v2, 0LL, *(_DWORD *)(a1 + 8), 1);
    }
  }
}
