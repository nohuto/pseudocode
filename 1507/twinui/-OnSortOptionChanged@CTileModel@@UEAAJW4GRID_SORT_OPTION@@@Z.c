/*
 * XREFs of ?OnSortOptionChanged@CTileModel@@UEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802B5750
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnSortOptionChange@CGroupShaper@GridGrouping@@QEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BA008 (-OnSortOptionChange@CGroupShaper@GridGrouping@@QEAAJW4GRID_SORT_OPTION@@@Z.c)
 */

__int64 __fastcall CTileModel::OnSortOptionChanged(__int64 a1, unsigned int a2)
{
  int v4; // ecx

  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 104) + 48LL)
    || (v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 192LL))(*(_QWORD *)(a1 + 80)), v4 >= 0) )
  {
    v4 = GridGrouping::CGroupShaper::OnSortOptionChange(*(_QWORD *)(a1 + 104), a2);
    if ( v4 >= 0 && *(_BYTE *)(*(_QWORD *)(a1 + 104) + 48LL) )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 152LL))(*(_QWORD *)(a1 + 80));
  }
  return (unsigned int)v4;
}
