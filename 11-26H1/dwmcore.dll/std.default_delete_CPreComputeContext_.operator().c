/*
 * XREFs of ??R?$default_delete@VCPreComputeContext@@@std@@QEBAXPEAVCPreComputeContext@@@Z
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??1CPreComputeContext@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CPreComputeContext>::operator()(__int64 a1, void **a2)
{
  if ( a2 )
  {
    CPreComputeContext::~CPreComputeContext(a2);
    operator delete(a2);
  }
}
