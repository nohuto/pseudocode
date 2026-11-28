/*
 * XREFs of ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180513FE4
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x18033C158 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@W4APPLY_APPSPACE_OPTIONS@@@Z @ 0x18034E7FC (-ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFa.c)
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 *     ?CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAXPEAPEAG@Z @ 0x18036AA70 (-CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BI.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_SafeDestroyElement(struct DirectUI::Element **a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 1);
    *a1 = 0LL;
  }
}
