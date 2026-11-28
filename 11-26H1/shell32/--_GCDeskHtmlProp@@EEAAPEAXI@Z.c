/*
 * XREFs of ??_GCDeskHtmlProp@@EEAAPEAXI@Z @ 0x1804E5350
 * Callers:
 *     ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1801DFD40 (-Release@CDeskHtmlProp@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDeskHtmlProp@@EEAA@XZ @ 0x1804E52B4 (--1CDeskHtmlProp@@EEAA@XZ.c)
 */

CDeskHtmlProp *__fastcall CDeskHtmlProp::`scalar deleting destructor'(CDeskHtmlProp *this, char a2)
{
  CDeskHtmlProp::~CDeskHtmlProp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
