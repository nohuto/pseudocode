/*
 * XREFs of ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x1800AECA8
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800AE92C (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800B0688 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::_DrawDescriptionLine(
        HTHEME *this,
        int a2,
        int a3,
        const unsigned __int16 *a4,
        const struct tagRECT *a5)
{
  HDC v9; // rdx
  HTHEME v10; // rcx
  LONG top; // r8d
  LONG bottom; // ecx
  LONG right; // eax
  LONG left; // edx
  int v15; // eax
  tagRECT pRect; // [rsp+50h] [rbp-28h] BYREF
  POINT pPoint; // [rsp+60h] [rbp-18h] BYREF

  pPoint = 0LL;
  GetThemePosition(this[22], a2, a3, 3401, &pPoint);
  v9 = (HDC)this[15];
  v10 = this[22];
  pRect = *a5;
  pRect.top += pPoint.y;
  DrawThemeTextEx(v10, v9, a2, a3, a4, -1, 0, &pRect, 0LL);
  top = pRect.top;
  bottom = pRect.bottom;
  if ( pRect.top < pRect.bottom )
  {
    right = pRect.right;
    do
    {
      left = pRect.left;
      if ( pRect.left < right )
      {
        do
        {
          v15 = left + *((_DWORD *)this + 36) * (*((_DWORD *)this + 37) - top);
          ++left;
          *((_BYTE *)this[17] + 4 * v15 + 3) = -1;
          right = pRect.right;
        }
        while ( left < pRect.right );
        bottom = pRect.bottom;
      }
      ++top;
    }
    while ( top < bottom );
  }
}
