/*
 * XREFs of ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x180003E10
 * Callers:
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x180031C00 (-Release@CAssocShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x180031A08 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAssocApplicationElement *__fastcall CAssocApplicationElement::`vector deleting destructor'(
        CAssocApplicationElement *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  CoTaskMemFree(v5);
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
