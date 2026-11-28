/*
 * XREFs of ?CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAXPEAPEAG@Z @ 0x18036AA70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?BindNotificationContent@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_TEMPLATE_BIND_CONTEXT@@@Z @ 0x1803607E0 (-BindNotificationContent@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_TEMPLATE_BIND_CONTEX.c)
 *     ??$IsSubclassOf@VCNotificationElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18036A3D8 (--$IsSubclassOf@VCNotificationElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?BuildAccessibilityText@@YAJPEAUIAppSpace@@PEAPEAG@Z @ 0x18036A8A0 (-BuildAccessibilityText@@YAJPEAUIAppSpace@@PEAPEAG@Z.c)
 *     ?_EnsureFactory@CNotificationElementFactory@@AEAAJPEAUITileTemplateFactory@@@Z @ 0x18036ABA4 (-_EnsureFactory@CNotificationElementFactory@@AEAAJPEAUITileTemplateFactory@@@Z.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180513FE4 (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CNotificationElementFactory::CreateNotificationElement(
        CNotificationElementFactory *this,
        struct IAppSpace *a2,
        const struct TILE_TEMPLATE_BIND_CONTEXT *a3,
        CNotificationElement **a4,
        LPWSTR *ppwsz)
{
  LPWSTR *v6; // rsi
  int v10; // ebx
  CNotificationElement *v11; // rdi
  __int64 v12; // r8

  *a4 = 0LL;
  v6 = ppwsz;
  if ( ppwsz )
    *ppwsz = 0LL;
  v10 = CNotificationElementFactory::_EnsureFactory(this, 0LL);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, const struct TILE_TEMPLATE_BIND_CONTEXT *, LPWSTR **))(**((_QWORD **)this + 2)
                                                                                                  + 24LL))(
            *((_QWORD *)this + 2),
            a3,
            &ppwsz);
    if ( v10 >= 0 )
    {
      v11 = (CNotificationElement *)ppwsz;
      if ( ppwsz && (unsigned int)IsSubclassOf<CNotificationElement>((__int64)ppwsz) )
      {
        v10 = CNotificationElement::BindNotificationContent(v11, a2, a3);
        if ( v10 >= 0 )
        {
          v10 = DirectUI::Element::SetVisible(v11, 1);
          if ( v10 >= 0 )
          {
            if ( v6 )
              v10 = BuildAccessibilityText(a2, v6, v12);
            if ( v10 >= 0 )
            {
              ppwsz = 0LL;
              *a4 = v11;
            }
          }
        }
      }
      else
      {
        v10 = -2147418113;
      }
      DUI_SafeDestroyElement((struct DirectUI::Element **)&ppwsz);
    }
  }
  return (unsigned int)v10;
}
