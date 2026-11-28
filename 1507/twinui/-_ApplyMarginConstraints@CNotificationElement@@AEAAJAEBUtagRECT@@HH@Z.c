/*
 * XREFs of ?_ApplyMarginConstraints@CNotificationElement@@AEAAJAEBUtagRECT@@HH@Z @ 0x180361EE8
 * Callers:
 *     ?ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@_N4@Z @ 0x18036040C (-ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_M.c)
 *     ?_ApplyBottomMarginFormat@CNotificationElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@@Z @ 0x180361D38 (-_ApplyBottomMarginFormat@CNotificationElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W.c)
 *     ?_ApplyLogoOnlySideMarginsFormat@CNotificationElement@@AEAAJW4TILE_BRANDING@@_N1@Z @ 0x180361DF8 (-_ApplyLogoOnlySideMarginsFormat@CNotificationElement@@AEAAJW4TILE_BRANDING@@_N1@Z.c)
 * Callees:
 *     ?_ApplyMarginConstraintsToTextLayer@CNotificationElement@@AEAAJPEBGAEBUtagRECT@@HH@Z @ 0x180361F60 (-_ApplyMarginConstraintsToTextLayer@CNotificationElement@@AEAAJPEBGAEBUtagRECT@@HH@Z.c)
 */

__int64 __fastcall CNotificationElement::_ApplyMarginConstraints(
        CNotificationElement *this,
        const struct tagRECT *a2,
        __int64 a3,
        int a4)
{
  __int64 result; // rax
  int v8; // r9d
  int v9; // r9d

  result = CNotificationElement::_ApplyMarginConstraintsToTextLayer(this, L"Headlines", a2, a4, a4);
  if ( (int)result >= 0 )
  {
    result = CNotificationElement::_ApplyMarginConstraintsToTextLayer(this, L"TextFields", a2, v8, a4);
    if ( (int)result >= 0 )
      return CNotificationElement::_ApplyMarginConstraintsToTextLayer(this, L"BlockTextFields", a2, v9, a4);
  }
  return result;
}
