/*
 * XREFs of ?SetItemCollection@CFileSystemTileHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1802A6BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetImageSize@CFileSystemTileHost@@AEAAJPEAUIImageServices@@@Z @ 0x1802A7E60 (-_SetImageSize@CFileSystemTileHost@@AEAAJPEAUIImageServices@@@Z.c)
 *     IUnknown_QueryObject @ 0x180531834 (IUnknown_QueryObject.c)
 */

__int64 __fastcall CFileSystemTileHost::SetItemCollection(CFileSystemTileHost *this, struct IItemCollection *a2)
{
  unsigned int v4; // ebx
  struct IImageServices *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *((struct IItemCollection **)this + 32) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 32) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)IUnknown_QueryObject(
              *((_QWORD *)this + 32),
              &OID_ImageManager,
              &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
              &v6) >= 0 )
    CFileSystemTileHost::_SetImageSize((CFileSystemTileHost *)((char *)this - 24), v6);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 40LL))(
         *((_QWORD *)this + 21),
         *((_QWORD *)this + 32));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v4;
}
