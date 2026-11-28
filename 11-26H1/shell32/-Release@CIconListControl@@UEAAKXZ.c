/*
 * XREFs of ?Release@CIconListControl@@UEAAKXZ @ 0x18013AC90
 * Callers:
 *     ?Release@CMVPEditControl@@WBA@EAAKXZ @ 0x1804358D0 (-Release@CMVPEditControl@@WBA@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WBEI@EAAKXZ @ 0x1804358E0 (-Release@CMVPEditControl@@WBEI@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WBI@EAAKXZ @ 0x180435900 (-Release@CMVPEditControl@@WBI@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WCA@EAAKXZ @ 0x180435910 (-Release@CMVPEditControl@@WCA@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WDI@EAAKXZ @ 0x180435920 (-Release@CMVPEditControl@@WDI@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WEA@EAAKXZ @ 0x180435930 (-Release@CMVPEditControl@@WEA@EAAKXZ.c)
 *     ?Release@CMVPEditControl@@WEI@EAAKXZ @ 0x180435940 (-Release@CMVPEditControl@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CIconListControl::Release(CIconListControl *this)
{
  return CPropertyControlBase::Release(this);
}
