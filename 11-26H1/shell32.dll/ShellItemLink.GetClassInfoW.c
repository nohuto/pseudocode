/*
 * XREFs of ?GetClassInfoW@ShellItemLink@@UEAAPEAUIClassInfo@DirectUI@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall ShellItemLink::GetClassInfoW(ShellItemLink *this)
{
  return ShellItemLink::s_pClassInfo;
}
