/*
 * XREFs of ?CreateControl@CFileSystemTileHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1802A5520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateMessageOnlyWindow@CFileSystemTileHost@@AEAAJXZ @ 0x1802A71EC (-_CreateMessageOnlyWindow@CFileSystemTileHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 */

__int64 __fastcall CFileSystemTileHost::CreateControl(
        CFileSystemTileHost *this,
        HWND a2,
        struct IListControlHost *a3,
        struct IViewSettings *a4)
{
  __int64 v7; // rbx
  _QWORD *v8; // r15
  HRESULT Service; // ebp
  char *v10; // rsi
  LPVOID ppv; // [rsp+70h] [rbp+8h] BYREF

  if ( *((struct IListControlHost **)this + 28) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IListControlHost *, HWND, struct IListControlHost *, struct IViewSettings *))(*(_QWORD *)a3 + 8LL))(
        a3,
        a2,
        a3,
        a4);
    v7 = *((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = a3;
    if ( v7 )
      (*(void (__fastcall **)(__int64, HWND, struct IListControlHost *, struct IViewSettings *))(*(_QWORD *)v7 + 16LL))(
        v7,
        a2,
        a3,
        a4);
  }
  v8 = (_QWORD *)((char *)this + 200);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 9),
              &IID_IListControlProvider,
              &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
              (void **)this + 25);
  if ( Service >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 32LL))(*v8, (char *)this + 152);
    if ( Service >= 0 && (unsigned int)(*((_DWORD *)this + 38) - 7) > 1 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Service = CoCreateInstance(
                  &CLSID_ShellIconGlobalSettings,
                  0LL,
                  3u,
                  &GUID_1db265e7_f10a_41ae_82ed_33bb95267d2f,
                  &ppv);
      if ( Service >= 0 )
        Service = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  SetWindowPos(a2, 0LL, 0, 0, 0, 0, 0x16u);
  if ( Service >= 0 )
  {
    Service = CFileSystemTileHost::_CreateMvcComponents((CFileSystemTileHost *)((char *)this - 24));
    if ( Service >= 0 )
    {
      Service = CFileSystemTileHost::_CreateMessageOnlyWindow((CFileSystemTileHost *)((char *)this - 24));
      if ( Service >= 0 )
      {
        if ( this == (CFileSystemTileHost *)24 )
          v10 = 0LL;
        else
          v10 = (char *)this + 16;
        Service = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(*(_QWORD *)*v8 + 56LL))(*v8, v10, 1LL);
        if ( Service >= 0 )
          (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v8 + 40LL))(*v8, (char *)this + 156);
      }
    }
  }
  return (unsigned int)Service;
}
