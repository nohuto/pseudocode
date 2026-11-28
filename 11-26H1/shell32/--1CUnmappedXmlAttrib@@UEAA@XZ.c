/*
 * XREFs of ??1CUnmappedXmlAttrib@@UEAA@XZ @ 0x1804AB6C0
 * Callers:
 *     ??_GCUnmappedXmlAttrib@@UEAAPEAXI@Z @ 0x1804ABA60 (--_GCUnmappedXmlAttrib@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlAttrib::~CUnmappedXmlAttrib(LPVOID *this)
{
  *this = &CUnmappedXmlAttrib::`vftable';
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  *this = &CComTaskContext::`vftable';
}
