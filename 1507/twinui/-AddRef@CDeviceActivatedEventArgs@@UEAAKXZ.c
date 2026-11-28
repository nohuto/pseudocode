/*
 * XREFs of ?AddRef@CDeviceActivatedEventArgs@@UEAAKXZ @ 0x1801EBB20
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18014CCF0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$InterfaceList@UID.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18014CD00 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Inte_ea_18014CD00.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18014CD10 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Inte_ea_18014CD10.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WGA@EAAKXZ @ 0x18014CD20 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Inte_ea_18014CD20.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WHI@EAAKXZ @ 0x18014CD30 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Inte_ea_18014CD30.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WKI@EAAKXZ @ 0x18014CD40 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Inte_ea_18014CD40.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WLA@EAAKXZ @ 0x18014CD50 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Inte_ea_18014CD50.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18014CD60 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Inte_ea_18014CD60.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WGI@EAAKXZ @ 0x18014CD70 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Inte_ea_18014CD70.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WHA@EAAKXZ @ 0x18014CD80 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Inte_ea_18014CD80.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CDeviceActivatedEventArgs::AddRef(CDeviceActivatedEventArgs *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 24);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 24, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)this);
}
