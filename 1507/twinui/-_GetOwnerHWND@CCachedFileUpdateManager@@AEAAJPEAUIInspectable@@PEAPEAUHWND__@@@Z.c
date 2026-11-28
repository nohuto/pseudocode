/*
 * XREFs of ?_GetOwnerHWND@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@PEAPEAUHWND__@@@Z @ 0x18040D3DC
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x18040C6C0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCachedFileUpdateManager::_GetOwnerHWND(
        CCachedFileUpdateManager *this,
        struct IInspectable *a2,
        HWND *a3)
{
  __int64 v5; // rdi
  CCachedFileUpdateManager *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = this;
  *a3 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v8) >= 0 )
  {
    v7 = 0LL;
    v5 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, CCachedFileUpdateManager **, __int64))(*(_QWORD *)v5 + 24LL))(
           v5,
           &GUID_NULL,
           &GUID_00000114_0000_0000_c000_000000000046,
           &v7,
           -2LL) >= 0 )
      (*(void (__fastcall **)(CCachedFileUpdateManager *, HWND *))(*(_QWORD *)v7 + 24LL))(v7, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return 0LL;
}
