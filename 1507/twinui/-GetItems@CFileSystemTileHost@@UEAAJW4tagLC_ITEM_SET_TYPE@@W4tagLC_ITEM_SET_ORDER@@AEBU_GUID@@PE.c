/*
 * XREFs of ?GetItems@CFileSystemTileHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A5BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItemCount@CFileSystemTileHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x1802A5B10 (-GetItemCount@CFileSystemTileHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 *     ?_GetSelectedTileShellItemArray@CFileSystemTileHost@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802A7D20 (-_GetSelectedTileShellItemArray@CFileSystemTileHost@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::GetItems(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  int ItemCount; // ebx
  int SelectedTileShellItemArray; // eax
  __int64 v11; // rdi
  struct IShellItemArray *v13; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  *a5 = 0LL;
  ItemCount = CFileSystemTileHost::GetItemCount(a1, a2, &a5);
  if ( ItemCount >= 0 )
  {
    if ( (_DWORD)a5 )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
          return (unsigned int)-2147467263;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
        SelectedTileShellItemArray = CFileSystemTileHost::_GetSelectedTileShellItemArray(
                                       (CFileSystemTileHost *)(a1 - 24),
                                       &v13);
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 168);
        v13 = 0LL;
        SelectedTileShellItemArray = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v11 + 128LL))(
                                       v11,
                                       &v13);
      }
      ItemCount = SelectedTileShellItemArray;
      if ( SelectedTileShellItemArray >= 0 )
        ItemCount = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, _QWORD *))v13->lpVtbl->QueryInterface)(
                      v13,
                      a4,
                      v5);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    }
    else
    {
      return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)ItemCount;
}
