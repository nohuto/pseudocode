/*
 * XREFs of ?GetItemCount@CFileSystemTileHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x1802A5B10
 * Callers:
 *     ?GetItems@CFileSystemTileHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A5BB0 (-GetItems@CFileSystemTileHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PE.c)
 *     ?OnTileSetRefreshed@CFileSystemTileHost@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802A6250 (-OnTileSetRefreshed@CFileSystemTileHost@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::GetItemCount(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v4; // ebp

  *a3 = 0;
  v4 = -2147467263;
  if ( a2 )
  {
    if ( a2 == 1
      && !*(_DWORD *)(a1 + 156)
      && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 184) + 360LL))(*(_QWORD *)(a1 + 184)) != -1 )
    {
      *a3 = 1;
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 168) + 112LL))(
             *(_QWORD *)(a1 + 168),
             a3);
  }
  return v4;
}
