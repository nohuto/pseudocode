/*
 * XREFs of ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x180093570
 * Callers:
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x180087A70 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x18008C380 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x18009A100 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 * Callees:
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x180092A70 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchThumbnailFactory::EndUpdates(CSwitchThumbnailFactory *this, _BOOL8 a2)
{
  void (__fastcall *v2)(GUID *, bool); // rsi

  v2 = *(void (__fastcall **)(GUID *, bool))(**((_QWORD **)this + 4) + 32LL);
  if ( v2 == CSwitchThumbnailDeviceManager::EndUpdates )
    CSwitchThumbnailDeviceManager::EndUpdates(*((GUID **)this + 4), a2);
  else
    v2(*((GUID **)this + 4), a2);
}
