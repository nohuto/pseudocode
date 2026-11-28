/*
 * XREFs of ?NavigateToTile@CStartMenuHost@@UEAAJW4GridAbsoluteNavigation@@@Z @ 0x1802A11F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::NavigateToTile(__int64 a1, int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 96LL))(
           *(_QWORD *)(a1 + 152),
           a2 != 0 ? 2 : 0);
}
