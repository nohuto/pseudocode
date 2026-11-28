/*
 * XREFs of ?GetClassInfoW@CHostElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180152F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CHostElement::GetClassInfoW(CHostElement *this)
{
  return CHostElement::s_pClassInfo;
}
