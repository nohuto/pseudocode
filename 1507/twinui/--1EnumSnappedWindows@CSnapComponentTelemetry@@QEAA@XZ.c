/*
 * XREFs of ??1EnumSnappedWindows@CSnapComponentTelemetry@@QEAA@XZ @ 0x1804A33D8
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJXZ @ 0x1804A4418 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall CSnapComponentTelemetry::EnumSnappedWindows::~EnumSnappedWindows(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&CSnapComponentTelemetry::EnumSnappedWindows::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
