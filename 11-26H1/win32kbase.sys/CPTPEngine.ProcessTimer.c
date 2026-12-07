/*
 * XREFs of ?ProcessTimer@CPTPEngine@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?IsTouchpadActive@CPTPEngine@@AEAAHXZ
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

__int64 __fastcall CPTPEngine::ProcessTimer(struct tagPOINT *this)
{
  __int128 v3; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int64 v5; // [rsp+50h] [rbp-18h]

  this[418].x = 0;
  CPTPEngine::CancelMouseUpTimer(this, 1);
  if ( !(unsigned int)CPTPEngine::IsTouchpadActive((CPTPEngine *)this) )
  {
    this[421].x |= 0x2000000u;
    v5 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 9, (__int64)&v3);
  }
  return 0LL;
}
