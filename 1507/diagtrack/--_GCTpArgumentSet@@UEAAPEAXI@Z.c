/*
 * XREFs of ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1800CB970
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1800CB9A8 (--1CTpArgumentSet@@UEAA@XZ.c)
 */

CTpArgumentSet *__fastcall CTpArgumentSet::`scalar deleting destructor'(CTpArgumentSet *this, char a2)
{
  CTpArgumentSet::~CTpArgumentSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
