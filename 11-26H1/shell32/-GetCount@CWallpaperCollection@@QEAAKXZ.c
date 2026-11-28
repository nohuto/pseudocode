/*
 * XREFs of ?GetCount@CWallpaperCollection@@QEAAKXZ @ 0x1801E3F40
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1801053F8 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperCollection::GetCount(CWallpaperCollection *this)
{
  _DWORD *v1; // rdx
  unsigned int v2; // edx
  _DWORD *v3; // rax

  v1 = (_DWORD *)**((_QWORD **)this + 1);
  if ( v1 )
    LODWORD(v1) = *v1;
  v2 = (_DWORD)v1 - *((_DWORD *)this + 6);
  v3 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v3 )
    v2 += *v3;
  return v2;
}
