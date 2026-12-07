/*
 * XREFs of ?IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z
 * Callers:
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IImmersiveApplication_GetNormalDisplayName(struct IImmersiveApplication *a1, unsigned __int16 **a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a1 + 376LL))(a1);
}
