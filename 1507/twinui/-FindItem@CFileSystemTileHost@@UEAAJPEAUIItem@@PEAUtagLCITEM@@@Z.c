/*
 * XREFs of ?FindItem@CFileSystemTileHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x1802A58B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_TileIDForIItem@CFileSystemTileHost@@AEAAJPEAUIItem@@PEAI@Z @ 0x1802A7EC8 (-_TileIDForIItem@CFileSystemTileHost@@AEAAJPEAUIItem@@PEAI@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::FindItem(CFileSystemTileHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = CFileSystemTileHost::_TileIDForIItem((CFileSystemTileHost *)((char *)this - 24), a2, &v9);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 21);
    v10 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, v9, &v10);
    if ( v6 >= 0 )
    {
      *((_DWORD *)a3 + 2) = -1;
      *(_QWORD *)a3 = a2;
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a2 + 8LL))(a2);
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)v6;
}
