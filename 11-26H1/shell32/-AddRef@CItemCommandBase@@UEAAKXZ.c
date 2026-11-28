/*
 * XREFs of ?AddRef@CItemCommandBase@@UEAAKXZ @ 0x1804A2CA0
 * Callers:
 *     ?AddRef@CItemCommandBase@@W7EAAKXZ @ 0x1804A2CF0 (-AddRef@CItemCommandBase@@W7EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WCA@EAAKXZ @ 0x1804A2D00 (-AddRef@CItemCommandBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WCI@EAAKXZ @ 0x1804A2D10 (-AddRef@CItemCommandBase@@WCI@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x1804A2D20 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite.c)
 *     ?AddRef@CItemCommandBase@@WDI@EAAKXZ @ 0x1804A2D30 (-AddRef@CItemCommandBase@@WDI@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WEA@EAAKXZ @ 0x1804A2D40 (-AddRef@CItemCommandBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CItemCommandBase@@WEI@EAAKXZ @ 0x1804A2D50 (-AddRef@CItemCommandBase@@WEI@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@WFA@EAAKXZ @ 0x1804A2D60 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLO_ea_1804A2D60.c)
 *     ?AddRef@CItemCommandBase@@WFI@EAAKXZ @ 0x1804A2D70 (-AddRef@CItemCommandBase@@WFI@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18004A514 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CItemCommandBase::AddRef(CItemCommandBase *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 13);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 13, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)this);
}
