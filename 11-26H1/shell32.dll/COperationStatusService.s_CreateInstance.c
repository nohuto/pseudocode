/*
 * XREFs of ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     COperationStatusService_CreateInstance
 * Callees:
 *     ??0COperationStatusService@@AEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ
 *     ?Release@COperationStatusService@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::s_CreateInstance(IID *riid, void **ppv)
{
  COperationStatusService *v4; // rax
  COperationStatusService *v5; // rax
  COperationStatusService *v6; // rdi
  int v7; // ebx

  *ppv = 0LL;
  v4 = (COperationStatusService *)operator new(0x1B0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = COperationStatusService::COperationStatusService(v4), (v6 = v5) != 0LL) )
  {
    v7 = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI((unsigned int *)v5 + 30);
    if ( v7 >= 0 )
    {
      v7 = QISearch(v6, &`COperationStatusService::QueryInterface'::`2'::qit, riid, ppv);
    }
    COperationStatusService::Release((COperationStatusService *)((char *)v6 + 48));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
