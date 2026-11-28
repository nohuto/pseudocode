/*
 * XREFs of ?ResetTransientStates@CTileHost@@UEAAXW4GRID_RESET_FLAGS@@@Z @ 0x1802A3AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::ResetTransientStates(__int64 a1, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 864LL))(*(_QWORD *)(a1 + 176), a2);
}
