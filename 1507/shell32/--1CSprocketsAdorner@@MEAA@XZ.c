/*
 * XREFs of ??1CSprocketsAdorner@@MEAA@XZ @ 0x1801506F8
 * Callers:
 *     ??_GCSprocketsAdorner@@MEAAPEAXI@Z @ 0x1801506C0 (--_GCSprocketsAdorner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CDropShadowAdorner@@MEAA@XZ @ 0x180150808 (--1CDropShadowAdorner@@MEAA@XZ.c)
 */

void __fastcall CSprocketsAdorner::~CSprocketsAdorner(HDC *this)
{
  __int64 v1; // rsi
  HGDIOBJ *v2; // rdi
  __int64 v3; // rbp
  HGDIOBJ *v5; // rdi
  HDC v6; // rcx

  v1 = 5LL;
  *this = (HDC)&CSprocketsAdorner::`vftable';
  v2 = (HGDIOBJ *)(this + 37);
  v3 = 5LL;
  do
  {
    if ( *v2 )
    {
      DeleteObject(*v2);
      DeleteObject(*(v2 - 1));
    }
    v2 += 4;
    --v3;
  }
  while ( v3 );
  v5 = (HGDIOBJ *)(this + 57);
  do
  {
    if ( *v5 )
    {
      DeleteObject(*v5);
      DeleteObject(*(v5 - 1));
    }
    v5 += 4;
    --v1;
  }
  while ( v1 );
  DeleteDC(this[19]);
  DeleteDC(this[18]);
  v6 = this[16];
  if ( v6 )
    DeleteObject(v6);
  CDropShadowAdorner::~CDropShadowAdorner((CDropShadowAdorner *)(this + 20));
  CDropShadowAdorner::~CDropShadowAdorner((CDropShadowAdorner *)this);
}
