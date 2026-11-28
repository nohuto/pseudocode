/*
 * XREFs of ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z @ 0x18009E234
 * Callers:
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18009DB70 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x18009DC30 (-_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@P.c)
 * Callees:
 *     ?GetViewType@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009E420 (-GetViewType@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewManager::s_GetMTVHostType(__int64 a1)
{
  void (__fastcall *v1)(__int64, unsigned int *); // rdi
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL);
  if ( (char *)v1 == (char *)CMultitaskingViewHostBase<IAltTabViewHost>::GetViewType )
    CMultitaskingViewHostBase<IAltTabViewHost>::GetViewType(a1, &v3);
  else
    v1(a1, &v3);
  return v3;
}
