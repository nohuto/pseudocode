/*
 * XREFs of ??1CMappedXmlElement@@UEAA@XZ
 * Callers:
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z
 * Callees:
 *     ??1CXmlElement@@UEAA@XZ
 */

void __fastcall CMappedXmlElement::~CMappedXmlElement(LPVOID *this)
{
  *this = &CMappedXmlElement::`vftable';
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((struct _DPA **)this);
}
