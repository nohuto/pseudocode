/*
 * XREFs of ??1CMappedXmlElement@@UEAA@XZ @ 0x1804AB520
 * Callers:
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x1804AB930 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMappedXmlElement::~CMappedXmlElement(LPVOID *this)
{
  *this = &CMappedXmlElement::`vftable';
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((CXmlElement *)this);
}
