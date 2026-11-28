/*
 * XREFs of ?_ApplyBottomMarginFormat@CNotificationElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@@Z @ 0x180361D38
 * Callers:
 *     ?ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@_N4@Z @ 0x18036040C (-ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_M.c)
 * Callees:
 *     ?GetStartTilePixelsFromRelativePixels@@YAII@Z @ 0x1801358D8 (-GetStartTilePixelsFromRelativePixels@@YAII@Z.c)
 *     ?_ApplyMarginConstraints@CNotificationElement@@AEAAJAEBUtagRECT@@HH@Z @ 0x180361EE8 (-_ApplyMarginConstraints@CNotificationElement@@AEAAJAEBUtagRECT@@HH@Z.c)
 */

__int64 __fastcall CNotificationElement::_ApplyBottomMarginFormat(int *a1, __int64 a2, __int64 a3, int a4)
{
  LONG Height; // r14d
  int v9; // r8d
  struct tagRECT v11; // [rsp+20h] [rbp-18h] BYREF

  Height = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
  v11.bottom = Height;
  *(_QWORD *)&v11.left = 0LL;
  v11.right = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
  if ( a4 != 1 )
  {
    if ( *(_DWORD *)(a2 + 16) != 2 || *(_DWORD *)(a2 + 20) )
      v11.bottom = Height + *(_DWORD *)(a3 + 28) - *(_DWORD *)(a3 + 84);
    else
      v11.bottom = Height + *(_DWORD *)(a3 + 28) - *(_DWORD *)(a3 + 84) - GetStartTilePixelsFromRelativePixels(20LL);
  }
  return CNotificationElement::_ApplyMarginConstraints((CNotificationElement *)a1, &v11, v9, a1[49]);
}
