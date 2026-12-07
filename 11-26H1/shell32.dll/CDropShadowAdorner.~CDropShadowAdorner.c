/*
 * XREFs of ??1CDropShadowAdorner@@MEAA@XZ
 * Callers:
 *     ??1CSprocketsAdorner@@MEAA@XZ
 *     ??_ECDropShadowAdorner@@MEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CDropShadowAdorner::~CDropShadowAdorner(HGDIOBJ *this)
{
  HDC v2; // rcx

  *this = &CDropShadowAdorner::`vftable';
  if ( !RtlDllShutdownInProgress() )
  {
    DeleteObject(this[10]);
    v2 = (HDC)this[11];
    this[10] = 0LL;
    if ( v2 )
    {
      DeleteDC(v2);
    }
  }
  *this = &CAdornerBase::`vftable';
}
