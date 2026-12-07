/*
 * XREFs of ??4?$ComPtr@VCInteractionTrackerBindingManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteractionTrackerBindingManager@@@Z
 * Callers:
 *     ??0CInteractionTrackerBindingManager@@QEAA@PEAVCComposition@@PEAVCChannelContext@@@Z
 *     ?SetBindingManager@CInteractionTracker2@@EEAAXPEAVCInteractionTrackerBindingManager@@@Z
 *     ?SetBindingManager@CInteractionTracker@@EEAAXPEAVCInteractionTrackerBindingManager@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CInteractionTrackerBindingManager>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v5; // rcx

  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v5 = *a1;
    *a1 = a2;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return a1;
}
