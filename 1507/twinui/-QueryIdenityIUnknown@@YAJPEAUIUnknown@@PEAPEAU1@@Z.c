/*
 * XREFs of ?QueryIdenityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1805135A8
 * Callers:
 *     ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z @ 0x180042990 (-ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z.c)
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800669A0 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall QueryIdenityIUnknown(struct IUnknown *a1, struct IUnknown **a2)
{
  return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))a1->QueryInterface)(
           a1,
           &GUID_00000000_0000_0000_c000_000000000046,
           a2);
}
