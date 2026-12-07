/*
 * XREFs of NvmeControllerDeleteReenumerationContext
 * Callers:
 *     NvmeAdapterDeleteNvmeController
 *     NvmeControllerInitReenumerationContext
 * Callees:
 *     <none>
 */

void __fastcall NvmeControllerDeleteReenumerationContext(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  _IO_WORKITEM *v4; // rcx

  v2 = *(_QWORD *)(a1 + 1656);
  if ( v2 )
  {
    v3 = *(void **)(v2 + 48);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'tEaR');
      *(_QWORD *)(*(_QWORD *)(a1 + 1656) + 48LL) = 0LL;
    }
    v4 = *(_IO_WORKITEM **)(*(_QWORD *)(a1 + 1656) + 40LL);
    if ( v4 )
    {
      IoFreeWorkItem(v4);
      *(_QWORD *)(*(_QWORD *)(a1 + 1656) + 40LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 1656), 'tEaR');
    *(_QWORD *)(a1 + 1656) = 0LL;
  }
}
