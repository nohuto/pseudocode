/*
 * XREFs of ??_ECTpSection@@UEAAPEAXI@Z @ 0x1800D1B80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpNamespaceTree@@UEAA@XZ @ 0x1800CC188 (--1CTpNamespaceTree@@UEAA@XZ.c)
 */

CTpSection *__fastcall CTpSection::`vector deleting destructor'(CTpSection *this, char a2)
{
  *(_QWORD *)this = &CTpSection::`vftable';
  CTpNamespaceTree::~CTpNamespaceTree((CTpSection *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
