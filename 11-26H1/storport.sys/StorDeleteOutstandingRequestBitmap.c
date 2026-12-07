/*
 * XREFs of StorDeleteOutstandingRequestBitmap
 * Callers:
 *     NvmeControllerAdminQueuesFreeResources
 *     NvmeControllerIoQueuesFreeResources
 * Callees:
 *     <none>
 */

void __fastcall StorDeleteOutstandingRequestBitmap(__int64 a1)
{
  void *v2; // rcx

  if ( a1 )
  {
    v2 = *(void **)(a1 + 80);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'RBaR');
      *(_QWORD *)(a1 + 80) = 0LL;
    }
  }
}
