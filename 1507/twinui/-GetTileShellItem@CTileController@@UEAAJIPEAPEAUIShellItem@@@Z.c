/*
 * XREFs of ?GetTileShellItem@CTileController@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x18058D0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetTileShellItem(CTileController *this, unsigned int a2, struct IShellItem **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem **))(**((_QWORD **)this + 5) + 120LL))(
           *((_QWORD *)this + 5),
           a2,
           a3);
}
