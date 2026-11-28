/*
 * XREFs of ?_TileIDForIItem@CFileSystemTileHost@@AEAAJPEAUIItem@@PEAI@Z @ 0x1802A7EC8
 * Callers:
 *     ?EnsureVisible@CFileSystemTileHost@@UEAAJAEBUtagLCITEM@@@Z @ 0x1802A5820 (-EnsureVisible@CFileSystemTileHost@@UEAAJAEBUtagLCITEM@@@Z.c)
 *     ?FindItem@CFileSystemTileHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x1802A58B0 (-FindItem@CFileSystemTileHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?SetItemState@CFileSystemTileHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x1802A6C90 (-SetItemState@CFileSystemTileHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::_TileIDForIItem(CFileSystemTileHost *this, struct IItem *a2, unsigned int *a3)
{
  __int64 v3; // rax
  int v6; // ebx
  __int64 v7; // rdi
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a2;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(v3 + 72))(
         a2,
         &IHID_ShellItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v10);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v7 = v10;
    CoTaskMemFree(0LL);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147647488LL, &pv);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, unsigned int *))(**((_QWORD **)this + 29) + 24LL))(
             *((_QWORD *)this + 29),
             pv,
             a3);
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v6;
}
