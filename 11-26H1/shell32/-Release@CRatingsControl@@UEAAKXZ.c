/*
 * XREFs of ?Release@CRatingsControl@@UEAAKXZ @ 0x180444180
 * Callers:
 *     ?Release@CRatingsControl@@W7EAAKXZ @ 0x1804441B0 (-Release@CRatingsControl@@W7EAAKXZ.c)
 *     ?Release@CRatingsControl@@WBA@EAAKXZ @ 0x1804441C0 (-Release@CRatingsControl@@WBA@EAAKXZ.c)
 *     ?Release@CRatingsControl@@WCI@EAAKXZ @ 0x1804441D0 (-Release@CRatingsControl@@WCI@EAAKXZ.c)
 *     ?Release@CRatingsControl@@WDA@EAAKXZ @ 0x1804441E0 (-Release@CRatingsControl@@WDA@EAAKXZ.c)
 *     ?Release@CRatingsControl@@WDI@EAAKXZ @ 0x1804441F0 (-Release@CRatingsControl@@WDI@EAAKXZ.c)
 *     ?Release@CRatingsControl@@WEA@EAAKXZ @ 0x180444200 (-Release@CRatingsControl@@WEA@EAAKXZ.c)
 *     ?s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180445E70 (-s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     CRatingsControl_CreateInstance @ 0x180446120 (CRatingsControl_CreateInstance.c)
 * Callees:
 *     ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x180443530 (--_GCRatingsControl@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CRatingsControl::Release(CRatingsControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CRatingsControl::`scalar deleting destructor'(this, 1);
  return v1;
}
