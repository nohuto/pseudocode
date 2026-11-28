/*
 * XREFs of ??1CXmlElement@@UEAA@XZ @ 0x1804AB828
 * Callers:
 *     ??1CMappedXmlElement@@UEAA@XZ @ 0x1804AB520 (--1CMappedXmlElement@@UEAA@XZ.c)
 *     ??1CUnmappedXmlElement@@UEAA@XZ @ 0x1804AB71C (--1CUnmappedXmlElement@@UEAA@XZ.c)
 * Callees:
 *     ??1?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x1804AB454 (--1-$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@QEAA@XZ.c)
 *     ??1?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x1804AB498 (--1-$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@QEAA@XZ.c)
 *     ??1?$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x1804AB4DC (--1-$CDPA_Base@VCXmlEntity@@VCTContainer_PolicyNewMem@@@@QEAA@XZ.c)
 */

void __fastcall CXmlElement::~CXmlElement(struct _DPA **this)
{
  CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::~CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>(this + 3);
  CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>::~CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>(this + 2);
  CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::~CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>(this + 1);
  *this = (struct _DPA *)&CComTaskContext::`vftable';
}
