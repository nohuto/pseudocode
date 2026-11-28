/*
 * XREFs of ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x1800EC910
 * Callers:
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800ECB20 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     LoadImageRes @ 0x1800EC570 (LoadImageRes.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x1800ED3C8 (-IndexForSize@@YAKKH@Z.c)
 */

HBITMAP __fastcall CSprocketsAdorner::_GetAdornmentBitmap(CSprocketsAdorner *this, unsigned int a2)
{
  unsigned int v4; // eax
  __int64 v5; // r8
  ICONINFO *v6; // rdi
  HICON ImageW; // rax
  HICON v9; // rbx

  v4 = IndexForSize(a2, a2);
  v6 = (ICONINFO *)(v5 + 32LL * v4);
  if ( !v6->hbmColor )
  {
    if ( (unsigned int)LoadImageRes() )
    {
      ImageW = (HICON)LoadImageW(g_hinstImageRes, (LPCWSTR)*((unsigned __int16 *)this + 28), 1u, a2, a2, 0);
      v9 = ImageW;
      if ( ImageW )
      {
        GetIconInfo(ImageW, v6);
        DestroyIcon(v9);
      }
    }
  }
  return v6->hbmColor;
}
