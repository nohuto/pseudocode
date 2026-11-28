/*
 * XREFs of ?GetClassInfoW@CDetailsContainer@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800BE5A0
 * Callers:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800985F0 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CDetailsContainer::GetClassInfoW(CDetailsContainer *this)
{
  return CDetailsContainer::Class;
}
