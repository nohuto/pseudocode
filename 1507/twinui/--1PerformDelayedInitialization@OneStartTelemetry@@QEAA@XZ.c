/*
 * XREFs of ??1PerformDelayedInitialization@OneStartTelemetry@@QEAA@XZ @ 0x1800B968C
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800B47A0 (-PerformDelayedInitialization@XamlLauncher@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180065AF4 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OneStartTelemetry::PerformDelayedInitialization::~PerformDelayedInitialization(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&OneStartTelemetry::PerformDelayedInitialization::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>(this);
}
