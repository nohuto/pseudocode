/*
 * XREFs of IsProcessAnExplorer @ 0x18002EB50
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18002F054 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x18009D5D8 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800C7664 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800C7D3C (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x180131EB0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180338668 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x180343AB4 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180462930 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ @ 0x18059C304 (-_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 IsProcessAnExplorer()
{
  int v0; // edi
  unsigned int v1; // ebx
  const WCHAR *FileNameW; // rsi
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = dword_1807162F0;
  v1 = 1;
  if ( !dword_1807162F0 )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"EXPLORER.EXE", -1, 1) == 2
        || CompareStringOrdinal(FileNameW, -1, L"PPISHELL.EXE", -1, 1) == 2 )
      {
        dword_1807162F0 = 1;
        return v1;
      }
    }
    dword_1807162F0 = 2;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
