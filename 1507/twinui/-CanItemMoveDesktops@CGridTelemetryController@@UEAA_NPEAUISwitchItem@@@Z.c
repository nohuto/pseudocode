/*
 * XREFs of ?CanItemMoveDesktops@CGridTelemetryController@@UEAA_NPEAUISwitchItem@@@Z @ 0x1803A2C20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CGridTelemetryController::CanItemMoveDesktops(CGridTelemetryController *this, struct ISwitchItem *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct ISwitchItem *))(*(_QWORD *)v2 + 56LL))(*((_QWORD *)this + 2), a2);
  else
    return 0;
}
