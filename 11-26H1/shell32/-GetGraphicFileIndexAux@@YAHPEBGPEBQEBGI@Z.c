/*
 * XREFs of ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z @ 0x18050DCD0
 * Callers:
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x18050DFA8 (-IsValidBitmapWallpaperType@@YAHPEBG@Z.c)
 *     ?IsValidWallpaperType@@YAHPEBG@Z @ 0x18050DFE0 (-IsValidWallpaperType@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetGraphicFileIndexAux(
        const unsigned __int16 *a1,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  LPWSTR ExtensionW; // rax
  LPWSTR v7; // rdi
  unsigned int i; // esi
  int v9; // eax
  unsigned int v10; // ecx

  v3 = -1;
  if ( a1 )
  {
    if ( *a1 )
    {
      ExtensionW = PathFindExtensionW(a1);
      v7 = ExtensionW;
      if ( ExtensionW )
      {
        if ( *ExtensionW == 46 )
        {
          for ( i = 0; i < a3; v3 = v10 )
          {
            v9 = StrCmpICW(v7 + 1, a2[i]);
            v10 = i;
            if ( v9 )
              v10 = v3;
            ++i;
          }
        }
      }
    }
  }
  return v3;
}
