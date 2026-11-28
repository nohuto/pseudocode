/*
 * XREFs of ??1SubscribeToServices@OneStartTelemetry@@QEAA@XZ @ 0x1800B987C
 * Callers:
 *     ?SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B45A0 (-SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180065AF4 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OneStartTelemetry::SubscribeToServices::~SubscribeToServices(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&OneStartTelemetry::SubscribeToServices::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>(this);
}
