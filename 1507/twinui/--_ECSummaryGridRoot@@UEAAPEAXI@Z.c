/*
 * XREFs of ??_ECSummaryGridRoot@@UEAAPEAXI@Z @ 0x1802ED6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSummaryGridRoot@@UEAA@XZ @ 0x1802ED448 (--1CSummaryGridRoot@@UEAA@XZ.c)
 */

CSummaryGridRoot *__fastcall CSummaryGridRoot::`vector deleting destructor'(CSummaryGridRoot *this, char a2)
{
  CSummaryGridRoot::~CSummaryGridRoot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
