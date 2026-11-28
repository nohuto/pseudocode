/*
 * XREFs of ??1CEventInformationPackage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008AD40
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$1 @ 0x1800E963D (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CEventInformationPackage::~CEventInformationPackage(void **this)
{
  void *v2; // rcx
  void *v3; // rcx

  operator delete[](this[10]);
  v2 = this[8];
  if ( v2 )
    operator delete[](v2);
  v3 = this[5];
  if ( v3 )
    operator delete[](v3);
}
