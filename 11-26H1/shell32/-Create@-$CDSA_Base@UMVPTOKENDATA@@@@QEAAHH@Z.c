/*
 * XREFs of ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x180439968
 * Callers:
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x180439D40 (-GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x180439DF0 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18043C538 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<MVPTOKENDATA>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(32, a2);
  *a1 = v3;
  return v3 != 0LL;
}
