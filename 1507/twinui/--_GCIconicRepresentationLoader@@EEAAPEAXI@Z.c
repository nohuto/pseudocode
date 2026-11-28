/*
 * XREFs of ??_GCIconicRepresentationLoader@@EEAAPEAXI@Z @ 0x18012CFBC
 * Callers:
 *     ??_ECIconicRepresentationLoader@@GBA@EAAPEAXI@Z @ 0x180151EC0 (--_ECIconicRepresentationLoader@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIconicRepresentationLoader@@EEAA@XZ @ 0x18012CFF4 (--1CIconicRepresentationLoader@@EEAA@XZ.c)
 */

CIconicRepresentationLoader *__fastcall CIconicRepresentationLoader::`scalar deleting destructor'(
        CIconicRepresentationLoader *this,
        char a2)
{
  CIconicRepresentationLoader::~CIconicRepresentationLoader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
