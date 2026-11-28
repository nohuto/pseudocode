/*
 * XREFs of ?GetClassInfoW@CCIDGroupControl@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180099140
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CCIDGroupControl::GetClassInfoW(CCIDGroupControl *this)
{
  return CCIDGroupControl::Class;
}
