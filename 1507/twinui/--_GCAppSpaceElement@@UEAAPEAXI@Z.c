/*
 * XREFs of ??_GCAppSpaceElement@@UEAAPEAXI@Z @ 0x18034E730
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppSpaceElement@@UEAA@XZ @ 0x18034E69C (--1CAppSpaceElement@@UEAA@XZ.c)
 */

CAppSpaceElement *__fastcall CAppSpaceElement::`scalar deleting destructor'(CAppSpaceElement *this, char a2)
{
  CAppSpaceElement::~CAppSpaceElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
