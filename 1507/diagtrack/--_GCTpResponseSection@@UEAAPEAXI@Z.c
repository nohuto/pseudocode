/*
 * XREFs of ??_GCTpResponseSection@@UEAAPEAXI@Z @ 0x1800CDF70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpResponseSection@@UEAA@XZ @ 0x1800CDFA8 (--1CTpResponseSection@@UEAA@XZ.c)
 */

CTpResponseSection *__fastcall CTpResponseSection::`scalar deleting destructor'(CTpResponseSection *this, char a2)
{
  CTpResponseSection::~CTpResponseSection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
