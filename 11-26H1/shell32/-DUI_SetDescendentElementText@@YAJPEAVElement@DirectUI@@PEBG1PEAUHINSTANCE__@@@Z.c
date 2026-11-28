/*
 * XREFs of ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18015C77C
 * Callers:
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18015C708 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x18015C7E0 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall DUI_SetDescendentElementText(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HINSTANCE a4)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v8; // r9

  v6 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  if ( Descendent )
    return DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, a3, v8);
  else
    return 2147500037LL;
}
