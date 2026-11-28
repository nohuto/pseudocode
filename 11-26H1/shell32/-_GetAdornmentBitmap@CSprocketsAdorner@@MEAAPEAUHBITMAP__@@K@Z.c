/*
 * XREFs of ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x1801328E0
 * Callers:
 *     <none>
 * Callees:
 *     LoadImageRes @ 0x180132A78 (LoadImageRes.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x180132F28 (-IndexForSize@@YAKKH@Z.c)
 */

HBITMAP __fastcall CSprocketsAdorner::_GetAdornmentBitmap(CSprocketsAdorner *this, unsigned int a2)
{
  __int64 v4; // r14
  unsigned int v5; // eax
  int v6; // edx
  __int64 v7; // rsi
  __int64 v8; // rbx
  char *v9; // rsi
  HICON ImageW; // rax
  HICON v11; // rdi

  v4 = 272LL;
  if ( *((_DWORD *)this + 14) != 193 )
    v4 = 432LL;
  v5 = IndexForSize(a2, 193);
  v7 = (unsigned int)(v6 + 103);
  v8 = 32LL * v5;
  if ( *((_DWORD *)this + 14) != v6 )
    v7 = 456LL;
  v9 = (char *)this + v7;
  if ( !*(_QWORD *)&v9[v8] )
  {
    if ( (unsigned int)LoadImageRes() )
    {
      ImageW = (HICON)LoadImageW(g_hinstImageRes, (LPCWSTR)*((unsigned __int16 *)this + 28), 1u, a2, a2, 0);
      v11 = ImageW;
      if ( ImageW )
      {
        GetIconInfo(ImageW, (PICONINFO)((char *)this + v4 + v8));
        DestroyIcon(v11);
      }
    }
  }
  return *(HBITMAP *)&v9[v8];
}
