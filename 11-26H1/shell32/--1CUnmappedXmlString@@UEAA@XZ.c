/*
 * XREFs of ??1CUnmappedXmlString@@UEAA@XZ @ 0x1804AB7EC
 * Callers:
 *     ??_ECUnmappedXmlString@@UEAAPEAXI@Z @ 0x1804ABB20 (--_ECUnmappedXmlString@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlString::~CUnmappedXmlString(LPVOID *this)
{
  *this = &CUnmappedXmlString::`vftable';
  CoTaskMemFree(this[2]);
  *this = &CComTaskContext::`vftable';
}
