/*
 * XREFs of ?CanItemMoveDesktops@CAsyncSwitchItemController@@UEAA_NPEAUISwitchItem@@@Z @ 0x180397980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAsyncSwitchItemController::CanItemMoveDesktops(
        CAsyncSwitchItemController *this,
        struct ISwitchItem *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct ISwitchItem *))(**((_QWORD **)this + 2) + 56LL))(
           *((_QWORD *)this + 2),
           a2);
}
