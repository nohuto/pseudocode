/*
 * XREFs of ?GetVisualNoRef@CVisualReferenceController@@UEBAPEAVCVisual@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 */

struct CVisual *__fastcall CVisualReferenceController::GetVisualNoRef(CVisualReferenceController *this)
{
  __int64 v1; // rcx
  struct CVisual *result; // rax

  v1 = *((_QWORD *)this + 9);
  result = 0LL;
  if ( v1 )
  {
    return (struct CVisual *)CWeakReference<CVisual>::GetTargetResource(v1);
  }
  return result;
}
