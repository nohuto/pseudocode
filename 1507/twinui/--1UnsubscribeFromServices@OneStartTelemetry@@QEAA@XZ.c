/*
 * XREFs of ??1UnsubscribeFromServices@OneStartTelemetry@@QEAA@XZ @ 0x18036C9A0
 * Callers:
 *     ?UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x18036E7D0 (-UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180065AF4 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OneStartTelemetry::UnsubscribeFromServices::~UnsubscribeFromServices(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&OneStartTelemetry::UnsubscribeFromServices::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
