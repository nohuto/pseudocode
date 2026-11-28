/*
 * XREFs of ?ClearTileNotifications@CStartMenuHost@@UEAAXXZ @ 0x1802A2110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CStartMenuHost::ClearTileNotifications(CStartMenuHost *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 216LL))(*((_QWORD *)this + 20));
}
