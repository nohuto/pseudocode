/*
 * XREFs of ?AddRef@CContactLocationField@@UEAAKXZ @ 0x1803CC770
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCContactFieldBase@@U?$InterfaceList@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180158240 (-AddRef@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VCContactFieldB.c)
 *     ?AddRef@CContactInstantMessageField@@WCI@EAAKXZ @ 0x180158250 (-AddRef@CContactInstantMessageField@@WCI@EAAKXZ.c)
 *     ?AddRef@CActionArgs@Actions@ApplicationModel@Windows@@WEI@EAAKXZ @ 0x180158260 (-AddRef@CActionArgs@Actions@ApplicationModel@Windows@@WEI@EAAKXZ.c)
 *     ?AddRef@CContactLocationField@@WCA@EAAKXZ @ 0x180158270 (-AddRef@CContactLocationField@@WCA@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CContactLocationField::AddRef(CContactLocationField *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 11);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 11, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)this);
}
