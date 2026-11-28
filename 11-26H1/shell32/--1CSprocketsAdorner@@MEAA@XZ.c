/*
 * XREFs of ??1CSprocketsAdorner@@MEAA@XZ @ 0x18049E294
 * Callers:
 *     ??_GCSprocketsAdorner@@MEAAPEAXI@Z @ 0x18049E460 (--_GCSprocketsAdorner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CDropShadowAdorner@@MEAA@XZ @ 0x18049E22C (--1CDropShadowAdorner@@MEAA@XZ.c)
 */

void __fastcall CSprocketsAdorner::~CSprocketsAdorner(CSprocketsAdorner *this)
{
  __int64 i; // rdi
  void *v3; // rcx
  __int64 j; // rdi
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)this = &CSprocketsAdorner::`vftable';
  if ( !RtlDllShutdownInProgress() )
  {
    for ( i = 0LL; i != 5; ++i )
    {
      v3 = (void *)*((_QWORD *)this + 4 * i + 37);
      if ( v3 )
      {
        DeleteObject(v3);
        DeleteObject(*((HGDIOBJ *)this + 4 * i + 36));
      }
    }
    for ( j = 0LL; j != 5; ++j )
    {
      v5 = (void *)*((_QWORD *)this + 4 * j + 57);
      if ( v5 )
      {
        DeleteObject(v5);
        DeleteObject(*((HGDIOBJ *)this + 4 * j + 56));
      }
    }
    DeleteDC(*((HDC *)this + 19));
    DeleteDC(*((HDC *)this + 18));
    v6 = (void *)*((_QWORD *)this + 16);
    if ( v6 )
      DeleteObject(v6);
  }
  CDropShadowAdorner::~CDropShadowAdorner((HGDIOBJ *)this + 20);
  CDropShadowAdorner::~CDropShadowAdorner((HGDIOBJ *)this);
}
