/*
 * XREFs of ??_ECTpRequestSection@@UEAAPEAXI@Z @ 0x1800CBEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpRequestSection@@UEAA@XZ @ 0x1800CBEE8 (--1CTpRequestSection@@UEAA@XZ.c)
 */

CTpRequestSection *__fastcall CTpRequestSection::`vector deleting destructor'(CTpRequestSection *this, char a2)
{
  CTpRequestSection::~CTpRequestSection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
