/*
 * XREFs of ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18030AC5C
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180311150 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800C4518 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1802F22E8 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x18030BA74 (-_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z.c)
 */

__int64 __fastcall QuickLinkTile::CreateAndInitialize(
        struct DirectUI::Element *a1,
        const struct QUICK_LINK_INFO_PRIV *a2,
        const WCHAR **a3,
        struct IShellTaskScheduler *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r14
  DirectUI::TouchButton *v10; // rax
  DirectUI::TouchButton *v11; // rdi
  int Element; // ebx

  v5 = a5;
  *a5 = 0LL;
  if ( *(_QWORD *)a2 && *((_QWORD *)a2 + 2) )
  {
    v10 = (DirectUI::TouchButton *)wil::details::heap_allocator::allocate(0x1C8uLL);
    v11 = v10;
    if ( v10 )
    {
      DirectUI::TouchButton::TouchButton(v10);
      *((_DWORD *)v11 + 92) = 0;
      *(_QWORD *)v11 = &QuickLinkTile::`vftable';
      Element = DirectUI::TouchButton::Initialize(v11, 0xBu, a1, 0LL);
      if ( Element < 0
        || (a5 = 0LL,
            Element = CDUIResourceManager::CreateElement(
                        (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                        L"QuickLinkTile",
                        v11,
                        a1,
                        0LL,
                        (struct DirectUI::Element **)&a5),
            Element < 0)
        || (Element = QuickLinkTile::_InitUI(v11, a2, a4), Element < 0)
        || (Element = CreateSharingActivationInfo(
                        *((const WCHAR **)a2 + 3),
                        1,
                        *((const WCHAR **)a2 + 4),
                        *((const WCHAR **)a2 + 5),
                        *((const WCHAR **)a2 + 6),
                        0,
                        a3,
                        (DirectUI::TouchButton *)((char *)v11 + 384)),
            Element < 0) )
      {
        DirectUI::Element::Destroy(v11, 1);
      }
      else
      {
        *v5 = v11;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Element;
}
