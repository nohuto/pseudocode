/*
 * XREFs of ??_ECLogoElement@@UEAAPEAXI@Z @ 0x18035E520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLogoElement@@UEAA@XZ @ 0x18035E484 (--1CLogoElement@@UEAA@XZ.c)
 */

CLogoElement *__fastcall CLogoElement::`vector deleting destructor'(CLogoElement *this, char a2)
{
  CLogoElement::~CLogoElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
