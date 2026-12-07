/*
 * XREFs of ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 * Callers:
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 *     ?GetVisualNoRef@CVisualReferenceController@@UEBAPEAVCVisual@@XZ
 *     ?SetVisual@?$CVisualReferenceControllerGeneratedT@VCVisualReferenceController@@VCVisualReference@@@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?IsLockedByCurrentThread@CTreeLock@@QEBA_NXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CWeakReference<CVisual>::GetTargetResource(__int64 a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !g_pComposition
    || GetCurrentThreadId() != CComposition::s_compositionThreadId
    && !CTreeLock::IsLockedByCurrentThread((CComposition *)((char *)g_pComposition + 5736)) )
  {
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  return *(_QWORD *)(a1 + 64);
}
