/*
 * XREFs of ??_GCIconicRepresentationLoader@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECIconicRepresentationLoader@@GBI@EAAPEAXI@Z
 * Callees:
 *     ??1CIconicRepresentationLoader@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CIconicRepresentationLoader *__fastcall CIconicRepresentationLoader::`scalar deleting destructor'(
        CIconicRepresentationLoader *this,
        char a2)
{
  CIconicRepresentationLoader::~CIconicRepresentationLoader((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
