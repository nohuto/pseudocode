/*
 * XREFs of ?_EnableMenuItem@CMVPRichEditOleCallback@@AEAAXPEAUHMENU__@@HH@Z @ 0x18043C4E8
 * Callers:
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z @ 0x180439EC0 (-GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPRichEditOleCallback::_EnableMenuItem(CMVPRichEditOleCallback *this, HMENU a2, UINT a3, int a4)
{
  EnableMenuItem(a2, a3, a4 == 0 ? 3 : 0);
}
