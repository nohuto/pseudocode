/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFEBC
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1800CB9D8 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x1800DFF08 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 *     ??_ECVirtualDesktopComponent@@UEAAPEAXI@Z @ 0x1800FA5E0 (--_ECVirtualDesktopComponent@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z @ 0x1801371C0 (--_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z.c)
 *     ??_GCVirtualDesktopCollection@@UEAAPEAXI@Z @ 0x1804ED0B0 (--_GCVirtualDesktopCollection@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopManager@@UEAAPEAXI@Z @ 0x1804EE090 (--_ECVirtualDesktopManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD930 (-Release@-$RuntimeClass@U-$InterfaceList@UITileData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(__int64, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(__int64))v4)(v2);
  }
  return result;
}
