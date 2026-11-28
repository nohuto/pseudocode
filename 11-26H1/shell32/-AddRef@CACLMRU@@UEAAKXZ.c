/*
 * XREFs of ?AddRef@CACLMRU@@UEAAKXZ @ 0x1801DF630
 * Callers:
 *     ?AddRef@CACLMRU@@W7EAAKXZ @ 0x1804655F0 (-AddRef@CACLMRU@@W7EAAKXZ.c)
 *     ?AddRef@CACLMRU@@WBA@EAAKXZ @ 0x180465600 (-AddRef@CACLMRU@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMRU@@WBI@EAAKXZ @ 0x180465610 (-AddRef@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::AddRef(CACLMRU *this)
{
  return (unsigned int)++*((_DWORD *)this + 8);
}
