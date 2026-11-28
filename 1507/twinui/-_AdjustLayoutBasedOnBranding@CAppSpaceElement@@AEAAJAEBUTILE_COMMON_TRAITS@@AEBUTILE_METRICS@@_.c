/*
 * XREFs of ?_AdjustLayoutBasedOnBranding@CAppSpaceElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@_N@Z @ 0x1803503C4
 * Callers:
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 * Callees:
 *     ?ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@_N4@Z @ 0x18036040C (-ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_M.c)
 */

__int64 __fastcall CAppSpaceElement::_AdjustLayoutBasedOnBranding(
        CAppSpaceElement *this,
        const struct TILE_COMMON_TRAITS *a2,
        const struct TILE_METRICS *a3)
{
  return CNotificationElement::ApplyDynamicFormat(
           *((_QWORD *)this + 58),
           *((_QWORD *)this + 54),
           a2,
           a3,
           *((_DWORD *)this + 53));
}
