/*
 * XREFs of ??1CDropShadowAdorner@@MEAA@XZ @ 0x180150808
 * Callers:
 *     ??1CSprocketsAdorner@@MEAA@XZ @ 0x1801506F8 (--1CSprocketsAdorner@@MEAA@XZ.c)
 *     ??_ECDropShadowAdorner@@MEAAPEAXI@Z @ 0x1801507D0 (--_ECDropShadowAdorner@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDropShadowAdorner::~CDropShadowAdorner(HGDIOBJ *this)
{
  HDC v2; // rcx

  *this = &CDropShadowAdorner::`vftable';
  DeleteObject(this[10]);
  v2 = (HDC)this[11];
  this[10] = 0LL;
  if ( v2 )
    DeleteDC(v2);
  *this = &CAdornerBase::`vftable';
}
