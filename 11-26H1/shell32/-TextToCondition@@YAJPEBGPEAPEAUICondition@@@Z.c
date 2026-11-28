/*
 * XREFs of ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x1801CB664
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803A56CC (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     TextToFilterEx @ 0x18053457C (TextToFilterEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TextToCondition(const unsigned __int16 *a1, struct ICondition **a2)
{
  unsigned __int16 KeyboardLayout; // ax

  KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
  return TextWithLocaleToCondition(a1, KeyboardLayout, a2);
}
