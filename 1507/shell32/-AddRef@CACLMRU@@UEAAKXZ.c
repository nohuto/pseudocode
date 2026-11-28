/*
 * XREFs of ?AddRef@CACLMRU@@UEAAKXZ @ 0x1800BEB80
 * Callers:
 *     ?AddRef@CACLMRU@@W7EAAKXZ @ 0x180169850 (-AddRef@CACLMRU@@W7EAAKXZ.c)
 *     ?AddRef@CACLMRU@@WBA@EAAKXZ @ 0x180169860 (-AddRef@CACLMRU@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMRU@@WBI@EAAKXZ @ 0x180169870 (-AddRef@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::AddRef(CACLMRU *this)
{
  return (unsigned int)++*((_DWORD *)this + 8);
}
