/*
 * XREFs of PnpFreeResourceRequirementsForAssignTable
 * Callers:
 *     PnpAllocateResources
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpReallocateResources
 *     PnpRebalance
 *     PnpRestoreResourcesInternal
 * Callees:
 *     ExFreePoolWithTag
 *     IopFreeReqList
 */

void __fastcall PnpFreeResourceRequirementsForAssignTable(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  bool v4; // zf
  void *v5; // rcx

  if ( a1 < a2 )
  {
    v3 = a1;
    do
    {
      IopFreeReqList(*(_QWORD **)(v3 + 32));
      v4 = (*(_DWORD *)(v3 + 8) & 0x200) == 0;
      *(_QWORD *)(v3 + 32) = 0LL;
      if ( !v4 )
      {
        v5 = *(void **)(v3 + 24);
        if ( v5 )
        {
          ExFreePoolWithTag(v5, 0);
          *(_QWORD *)(v3 + 24) = 0LL;
        }
      }
      v3 += 64LL;
    }
    while ( v3 < a2 );
  }
}
