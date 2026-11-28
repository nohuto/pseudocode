/*
 * XREFs of ?_EnsureFactory@CNotificationElementFactory@@AEAAJPEAUITileTemplateFactory@@@Z @ 0x18036ABA4
 * Callers:
 *     ?CreateInstance@CNotificationElementFactory@@SAJPEAUITileTemplateFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18036A998 (-CreateInstance@CNotificationElementFactory@@SAJPEAUITileTemplateFactory@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAXPEAPEAG@Z @ 0x18036AA70 (-CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BI.c)
 * Callees:
 *     CTileTemplateFactory_CreateInstance @ 0x180363C24 (CTileTemplateFactory_CreateInstance.c)
 */

__int64 __fastcall CNotificationElementFactory::_EnsureFactory(IUnknown **this, IUnknown *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    IUnknown_Set(this + 2, a2);
  if ( !this[2] )
    return (unsigned int)CTileTemplateFactory_CreateInstance((void **)this + 2);
  return v2;
}
