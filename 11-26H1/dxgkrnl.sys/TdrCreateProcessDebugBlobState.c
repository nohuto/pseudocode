/*
 * XREFs of ?TdrCreateProcessDebugBlobState@@YAPEAU_TDR_DEBUG_PROCESS_DEBUG_BLOB_STATE@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TdrFreePool@@YAXPEAX@Z
 */

struct _TDR_DEBUG_PROCESS_DEBUG_BLOB_STATE *TdrCreateProcessDebugBlobState(void)
{
  char *Pool2; // rax
  void *v1; // rbx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'RDTv');
  v1 = Pool2;
  if ( Pool2 )
  {
    if ( ExUuidCreate((UUID *)(Pool2 + 8)) < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4116;
      TdrFreePool(v1);
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4123;
  }
  return (struct _TDR_DEBUG_PROCESS_DEBUG_BLOB_STATE *)v1;
}
