/*
 * XREFs of ?CreateInstance@CAnimationEngine@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ??0CAnimationEngine@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CAnimationEngine::CreateInstance(struct CAnimationEngine **a1)
{
  unsigned int v2; // ebx
  CAnimationEngine *v3; // rax
  struct CAnimationEngine *v4; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  v3 = (CAnimationEngine *)DefaultHeap::AllocClear(0x80uLL);
  if ( !v3 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v4 = CAnimationEngine::CAnimationEngine(v3);
  if ( v4 )
  {
    *a1 = v4;
  }
  else
  {
    v2 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x40u, 0LL);
  }
  return v2;
}
