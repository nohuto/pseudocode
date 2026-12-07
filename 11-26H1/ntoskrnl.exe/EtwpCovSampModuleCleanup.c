/*
 * XREFs of EtwpCovSampModuleCleanup
 * Callers:
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampContextRemoveAndFreeModule
 * Callees:
 *     EtwpCovSampModuleNameInfoCleanup
 *     ExFreePoolWithTag
 */

void __fastcall EtwpCovSampModuleCleanup(__int64 a1)
{
  __int64 *v2; // rcx
  void *v3; // rcx

  v2 = (__int64 *)(a1 + 104);
  if ( *v2 )
  {
    EtwpCovSampModuleNameInfoCleanup(v2);
    *(_QWORD *)(a1 + 112) = 0LL;
    *(_WORD *)(a1 + 120) = 0;
  }
  v3 = *(void **)(a1 + 48);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_DWORD *)(a1 + 56) = 0;
  }
}
