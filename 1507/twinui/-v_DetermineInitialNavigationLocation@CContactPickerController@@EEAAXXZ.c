/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ @ 0x18043EF60
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180025A90 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180414850 (-GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_CreateShellItemForAppListItem@CPickerController@@IEAAJPEAUIAppListItem@@PEAPEAUIShellItem@@@Z @ 0x18041A2F8 (-_CreateShellItemForAppListItem@CPickerController@@IEAAJPEAUIAppListItem@@PEAPEAUIShellItem@@@Z.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041FF48 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18043F7C0 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x1805239FC (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18053D848 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18053FA68 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CContactPickerController::v_DetermineInitialNavigationLocation(CContactPickerController *this)
{
  int FirstAppItemForAppIdAndContractId; // edi
  void *v3; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  struct IAppListItem *v5; // rbx
  CPickerController *v6; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  struct IAppListItem *v8; // [rsp+60h] [rbp+28h] BYREF
  struct IShellItem *v9; // [rsp+68h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+38h] BYREF
  void *v11; // [rsp+78h] [rbp+40h] BYREF

  v7[1] = -2LL;
  v9 = 0LL;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 34) || !*((_QWORD *)this + 37) )
    goto LABEL_12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  FirstAppItemForAppIdAndContractId = FindFirstAppItemForAppIdAndContractId(
                                        *((LPCWCH *)this + 37),
                                        L"Windows.ContactPicker",
                                        &v8);
  if ( FirstAppItemForAppIdAndContractId < 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v11);
    FirstAppItemForAppIdAndContractId = CExtensionList::CreateInstance(
                                          L"Windows.ContactPicker",
                                          *((const unsigned __int16 **)this + 34),
                                          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                                          &v11);
    if ( FirstAppItemForAppIdAndContractId >= 0 )
    {
      v7[0] = 0LL;
      v3 = v11;
      FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)v11 + 24LL))(v11, v7);
      if ( FirstAppItemForAppIdAndContractId >= 0 )
      {
        if ( v7[0] )
        {
          pv = 0LL;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((CExtensionListItem **)&pv);
          FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, LPVOID *))(*(_QWORD *)v3 + 32LL))(
                                                v3,
                                                0LL,
                                                &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                                &pv);
          if ( FirstAppItemForAppIdAndContractId >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
            FirstAppItemForAppIdAndContractId = _MapExtensionToAppItem((struct IExtensionListItem *)pv, 0LL, &v8);
          }
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((CExtensionListItem **)&pv);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v11);
    if ( FirstAppItemForAppIdAndContractId < 0 )
      goto LABEL_12;
  }
  if ( !v8 )
  {
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    if ( CPickerStatePersistence::GetLastLocation((CContactPickerController *)((char *)this + 320), &v9) < 0
      || (int)CPickerController::_ValidatePersistedLocationForMode(this, v9) < 0 )
    {
      goto LABEL_21;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    FirstAppItemForAppIdAndContractId = GetAppID(v9, (unsigned __int16 **)&pv);
    if ( FirstAppItemForAppIdAndContractId < 0
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8),
          FirstAppItemForAppIdAndContractId = FindFirstAppItemForAppIdAndContractId(
                                                (LPCWCH)pv,
                                                L"Windows.ContactPicker",
                                                &v8),
          FirstAppItemForAppIdAndContractId < 0) )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(
                                                    *(HSTRING *)(*((_QWORD *)this + 47) + 128LL),
                                                    0LL);
      ClearLastVisitedFolder(L"Windows.ContactPicker", StringRawBuffer);
    }
    CoTaskMemFree(pv);
  }
  if ( FirstAppItemForAppIdAndContractId >= 0 )
  {
    v5 = v8;
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
      CPickerController::_CreateShellItemForAppListItem(v6, v5, (struct IShellItem **)this + 33);
    }
  }
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
}
