/*
 * XREFs of ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x1801507D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDropShadowAdorner@@MEAA@XZ @ 0x180150808 (--1CDropShadowAdorner@@MEAA@XZ.c)
 */

CDropShadowAdorner *__fastcall CDropShadowAdorner::`vector deleting destructor'(CDropShadowAdorner *this, char a2)
{
  CDropShadowAdorner::~CDropShadowAdorner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
