/*
 * XREFs of NvmeNamespaceDeleteErrorRecoveryContext
 * Callers:
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerDeleteNvmeNamespace
 * Callees:
 *     <none>
 */

void __fastcall NvmeNamespaceDeleteErrorRecoveryContext(__int64 a1)
{
  _IO_WORKITEM **v2; // rcx
  _IO_WORKITEM *v3; // rcx

  v2 = *(_IO_WORKITEM ***)(a1 + 496);
  if ( v2 )
  {
    v3 = *v2;
    if ( v3 )
    {
      IoFreeWorkItem(v3);
      **(_QWORD **)(a1 + 496) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 496), 'MNaR');
    *(_QWORD *)(a1 + 496) = 0LL;
  }
}
