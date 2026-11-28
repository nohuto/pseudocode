/*
 * XREFs of ?IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z @ 0x18037C198
 * Callers:
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180143808 (-_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x1802196B8 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IImmersiveApplication_GetNormalDisplayName(struct IImmersiveApplication *a1, unsigned __int16 **a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)a1 + 376LL))(a1);
}
