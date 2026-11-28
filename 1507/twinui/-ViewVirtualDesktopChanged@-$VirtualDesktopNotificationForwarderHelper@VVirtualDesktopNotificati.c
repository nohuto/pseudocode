/*
 * XREFs of ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIApplicationView@@@Z @ 0x180382200
 * Callers:
 *     <none>
 * Callees:
 *     ??_9?$IVector_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@$BDI@AA @ 0x18015C2E0 (--_9-$IVector_impl@PEAUIContactField@Contacts@ApplicationModel@Windows@@$00@Collections@Foundati.c)
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>::ViewVirtualDesktopChanged(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 16) )
     Windows::Foundation::Collections::IVector_impl<Windows::ApplicationModel::Contacts::IContactField *,1>::`vcall'{56,{flat}}();
  return 0LL;
}
