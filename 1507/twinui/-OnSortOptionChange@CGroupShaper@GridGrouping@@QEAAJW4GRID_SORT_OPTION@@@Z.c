/*
 * XREFs of ?OnSortOptionChange@CGroupShaper@GridGrouping@@QEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BA008
 * Callers:
 *     ?OnSortOptionChanged@CTileModel@@UEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802B5750 (-OnSortOptionChanged@CTileModel@@UEAAJW4GRID_SORT_OPTION@@@Z.c)
 *     ?Refresh@CGroupShaper@GridGrouping@@QEAAJXZ @ 0x1802BA13C (-Refresh@CGroupShaper@GridGrouping@@QEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BC1E0 (-_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::OnSortOptionChange(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  unsigned int v3; // edi

  v2 = *(_QWORD *)(a1 + 96);
  v3 = 0;
  if ( *(_BYTE *)(a1 + 48) )
  {
    if ( v2 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 144LL))(*(_QWORD *)(a1 + 96), a2);
    return (unsigned int)GridGrouping::CGroupShaper::_OnSortOptionChange(a1, a2);
  }
  else
  {
    if ( v2 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 144LL))(*(_QWORD *)(a1 + 96), a2);
    *(_DWORD *)(a1 + 484) = a2;
  }
  return v3;
}
