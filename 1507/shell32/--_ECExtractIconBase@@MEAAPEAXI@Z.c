/*
 * XREFs of ??_ECExtractIconBase@@MEAAPEAXI@Z @ 0x180500AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CExtractIconBase *__fastcall CExtractIconBase::`vector deleting destructor'(CExtractIconBase *this, char a2)
{
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
