/*
 * XREFs of ?OnSortOptionChanged@CTileHost@@UEAAJW4GRID_SORT_OPTION@@_N@Z @ 0x1802A32B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::OnSortOptionChanged(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 184) + 256LL))(
           *(_QWORD *)(a1 + 184),
           a2,
           a3);
}
