/*
 * XREFs of ?_GetAdornmentBitmap@CDropShadowAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x1800ECDA0
 * Callers:
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x1800ECE4C (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 * Callees:
 *     LoadImageRes @ 0x1800EC570 (LoadImageRes.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

HBITMAP __fastcall CDropShadowAdorner::_GetAdornmentBitmap(CDropShadowAdorner *this, int a2)
{
  HICON ImageW; // rax
  HICON v5; // rbx
  ICONINFO piconinfo; // [rsp+30h] [rbp-38h] BYREF

  memset_0(&piconinfo, 0, sizeof(piconinfo));
  if ( (unsigned int)LoadImageRes() )
  {
    ImageW = (HICON)LoadImageW(g_hinstImageRes, (LPCWSTR)*((unsigned __int16 *)this + 28), 1u, a2, a2, 0);
    v5 = ImageW;
    if ( ImageW )
    {
      GetIconInfo(ImageW, &piconinfo);
      DestroyIcon(v5);
      DeleteObject(piconinfo.hbmMask);
    }
  }
  return piconinfo.hbmColor;
}
