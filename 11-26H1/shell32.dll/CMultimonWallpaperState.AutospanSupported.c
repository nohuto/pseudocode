/*
 * XREFs of ?AutospanSupported@CMultimonWallpaperState@@QEBA_N_N@Z
 * Callers:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 * Callees:
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 *     DPA_GetPtr
 */

char __fastcall CMultimonWallpaperState::AutospanSupported(CMultimonWallpaperState *this, char a2)
{
  char result; // al
  int v4; // ebx
  char v5; // si
  struct _DPA *v6; // rcx
  int v7; // edx
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rax

  result = *((_BYTE *)this + 328);
  if ( !a2 )
  {
    v4 = 0;
    v5 = *((_BYTE *)this + 328);
    if ( result )
    {
      while ( 1 )
      {
        v6 = *(struct _DPA **)this;
        v7 = *(_QWORD *)this ? *(_DWORD *)v6 : 0;
        result = v5;
        if ( v4 >= v7 )
        {
          break;
        }
        Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(v6, v4);
        if ( *((_QWORD *)Ptr + 341) && !CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, 0) )
        {
          return 0;
        }
        ++v4;
      }
    }
  }
  return result;
}
