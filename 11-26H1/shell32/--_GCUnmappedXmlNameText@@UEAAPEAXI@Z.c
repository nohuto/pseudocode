/*
 * XREFs of ??_GCUnmappedXmlNameText@@UEAAPEAXI@Z @ 0x1804ABAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUnmappedXmlNameText@@UEAA@XZ @ 0x1804AB764 (--1CUnmappedXmlNameText@@UEAA@XZ.c)
 */

LPVOID *__fastcall CUnmappedXmlNameText::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlNameText::~CUnmappedXmlNameText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
