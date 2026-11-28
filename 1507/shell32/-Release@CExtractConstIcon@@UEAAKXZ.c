/*
 * XREFs of ?Release@CExtractConstIcon@@UEAAKXZ @ 0x1804E6530
 * Callers:
 *     ?Release@CExtractConstIcon@@W7EAAKXZ @ 0x180173C60 (-Release@CExtractConstIcon@@W7EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBA@EAAKXZ @ 0x180173C70 (-Release@CExtractConstIcon@@WBA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBI@EAAKXZ @ 0x180173C80 (-Release@CExtractConstIcon@@WBI@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCA@EAAKXZ @ 0x180173C90 (-Release@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCI@EAAKXZ @ 0x180173CA0 (-Release@CExtractConstIcon@@WCI@EAAKXZ.c)
 *     CExtractConstIcon_CreateInstance @ 0x1804E6820 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     ??_GCExtractConstIcon@@AEAAPEAXI@Z @ 0x1804E6090 (--_GCExtractConstIcon@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CExtractConstIcon::Release(CExtractConstIcon *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CExtractConstIcon::`scalar deleting destructor'(this);
  return v1;
}
