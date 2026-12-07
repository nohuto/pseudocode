/*
 * XREFs of ??1?$unique_ptr@VCPreComputeContext@@U?$default_delete@VCPreComputeContext@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 *     ??1CVisualTree@@UEAA@XZ
 * Callees:
 *     ??1CPreComputeContext@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CPreComputeContext>::~unique_ptr<CPreComputeContext>(void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CPreComputeContext::~CPreComputeContext(*a1);
    operator delete(v1);
  }
}
