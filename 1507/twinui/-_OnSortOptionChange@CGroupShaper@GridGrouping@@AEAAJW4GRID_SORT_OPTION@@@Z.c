/*
 * XREFs of ?_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BC1E0
 * Callers:
 *     ?SetEnabled@CGroupShaper@GridGrouping@@QEAAJ_N@Z @ 0x18012423C (-SetEnabled@CGroupShaper@GridGrouping@@QEAAJ_N@Z.c)
 *     ?OnSortOptionChange@CGroupShaper@GridGrouping@@QEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BA008 (-OnSortOptionChange@CGroupShaper@GridGrouping@@QEAAJW4GRID_SORT_OPTION@@@Z.c)
 * Callees:
 *     ?_Reset@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x18012428C (-_Reset@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ?_InitializeCategorySort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB3D4 (-_InitializeCategorySort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 *     ?_InitializeInstallOrderSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB504 (-_InitializeInstallOrderSort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 *     ?_InitializeMFUSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB5B8 (-_InitializeMFUSort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 *     ?_InitializeNameSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB64C (-_InitializeNameSort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_OnSortOptionChange(GridGrouping::CGroupShaper *a1, int a2)
{
  unsigned int v2; // edi
  unsigned int v5; // eax

  v2 = 0;
  if ( *((_DWORD *)a1 + 120) != a2 )
  {
    GridGrouping::CGroupShaper::_Reset(a1);
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v5 = GridGrouping::CGroupShaper::_InitializeInstallOrderSort(a1);
          break;
        case 2:
          v5 = GridGrouping::CGroupShaper::_InitializeMFUSort(a1);
          break;
        case 3:
          v5 = GridGrouping::CGroupShaper::_InitializeCategorySort(a1);
          break;
        default:
LABEL_11:
          *((_DWORD *)a1 + 120) = a2;
          return v2;
      }
    }
    else
    {
      v5 = GridGrouping::CGroupShaper::_InitializeNameSort(a1);
    }
    v2 = v5;
    goto LABEL_11;
  }
  return v2;
}
