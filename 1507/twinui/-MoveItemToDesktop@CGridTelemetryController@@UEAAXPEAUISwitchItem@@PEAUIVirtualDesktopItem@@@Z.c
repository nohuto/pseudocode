/*
 * XREFs of ?MoveItemToDesktop@CGridTelemetryController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x1803A2D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGridTelemetryController::MoveItemToDesktop(
        CGridTelemetryController *this,
        struct ISwitchItem *a2,
        struct IVirtualDesktopItem *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 2);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, struct ISwitchItem *, struct IVirtualDesktopItem *))(*(_QWORD *)v3 + 40LL))(
      *((_QWORD *)this + 2),
      a2,
      a3);
}
