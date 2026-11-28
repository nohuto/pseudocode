/*
 * XREFs of ??_ECAutoplayContentHandler@@MEAAPEAXI@Z @ 0x1804204D0
 * Callers:
 *     ?Release@CAutoplayContentHandler@@UEAAKXZ @ 0x180423450 (-Release@CAutoplayContentHandler@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAutoplayContentHandler *__fastcall CAutoplayContentHandler::`vector deleting destructor'(
        CAutoplayContentHandler *this,
        char a2)
{
  *(_QWORD *)this = &CAutoplayContentHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x220);
  return this;
}
