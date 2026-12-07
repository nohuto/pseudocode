/*
 * XREFs of ??1?$unique_ptr@VCSharedCircularQueue@@U?$default_delete@VCSharedCircularQueue@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CDelegatedInkCanvas@@EEAA@XZ
 *     ??1CGenericInkTipPointSource@@EEAA@XZ
 *     ??1CSynchronousSuperWetInk@@EEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CSharedCircularQueue>::~unique_ptr<CSharedCircularQueue>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
