/*
 * XREFs of ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x18040DD7C
 * Callers:
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x18040D1D4 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801E4F54 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdateManager::_SetInitialLocation(
        IUnknown **this,
        IUnknown *a2,
        __int64 a3,
        ITEMIDLIST *a4)
{
  int UpdateInformation; // ebx
  const WCHAR *StringRawBuffer; // rax
  IShellItem *psiParent; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+30h] BYREF
  LPBC v12; // [rsp+88h] [rbp+38h] BYREF

  string[1] = (HSTRING)-2LL;
  string[0] = 0LL;
  UpdateInformation = GetUpdateInformation(a2, 0LL, string, a4);
  if ( UpdateInformation >= 0 )
  {
    psiParent = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
    UpdateInformation = SHGetKnownFolderItem(
                          &FOLDERID_AppsFolder,
                          KF_FLAG_DONT_VERIFY,
                          0LL,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&psiParent);
    if ( UpdateInformation >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
      UpdateInformation = SHCreateItemFromRelativeName(
                            psiParent,
                            StringRawBuffer,
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&punk);
      if ( UpdateInformation >= 0 )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        UpdateInformation = BindCtx_CreateWithObjectParam((__int64)L"BindApplicationAsFolder", 0LL, &v12);
        if ( UpdateInformation >= 0 )
        {
          v9 = 0LL;
          UpdateInformation = Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&punk, &v9);
          if ( UpdateInformation >= 0 )
          {
            UpdateInformation = (*(__int64 (__fastcall **)(__int64, LPBC))(*(_QWORD *)v9 + 96LL))(v9, v12);
            if ( UpdateInformation >= 0 )
            {
              IUnknown_Set(this + 13, punk);
              IUnknown_Set(this + 15, punk);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  }
  Windows::Internal::String::~String(string);
  return (unsigned int)UpdateInformation;
}
