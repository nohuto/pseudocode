/*
 * XREFs of ??_ECUnmappedXmlString@@UEAAPEAXI@Z @ 0x1804ABB20
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlString@@PEAX@Z @ 0x1804B0F90 (-_StandardDestroyCB@-$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmapp.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUnmappedXmlString@@UEAA@XZ @ 0x1804AB7EC (--1CUnmappedXmlString@@UEAA@XZ.c)
 */

LPVOID *__fastcall CUnmappedXmlString::`vector deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlString::~CUnmappedXmlString(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
