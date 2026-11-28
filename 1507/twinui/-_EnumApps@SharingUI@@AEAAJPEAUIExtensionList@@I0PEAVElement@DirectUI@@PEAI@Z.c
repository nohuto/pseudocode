/*
 * XREFs of ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18048FDF8
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18048FBD0 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z @ 0x18048E4C8 (-ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?FilterExtensionListForEnterpriseAllowed@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18048E890 (-FilterExtensionListForEnterpriseAllowed@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18048F830 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804914B4 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct IExtensionList *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6)
{
  __int64 v9; // r8
  int v10; // ebx
  struct IExtensionList *v11; // rdi
  __int64 v12; // rdi
  SharingUI *v13; // rcx
  struct IExtensionList *v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  CEnumerableObjectCollection *v18; // [rsp+58h] [rbp-28h] BYREF
  PROPERTYKEY v19; // [rsp+60h] [rbp-20h] BYREF
  int v20; // [rsp+74h] [rbp-Ch]

  v17 = 0LL;
  *a6 = 0;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v17);
  v10 = SharingUI::_CreateConditionHelper(this, 2u, v9, 0, &v17);
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v10 = SharingUI::FilterExtensionListForEnterpriseAllowed(this, a2, &v15);
    if ( v10 >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
      v10 = (**(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, CEnumerableObjectCollection **))a4)(
              a4,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v18);
      if ( v10 >= 0 )
      {
        v16 = 0LL;
        v11 = v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        v10 = (*(__int64 (__fastcall **)(struct IExtensionList *, __int64, _QWORD, _QWORD, int, CEnumerableObjectCollection *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                v11,
                v17,
                0LL,
                0LL,
                500,
                v18,
                &v16);
        if ( v10 >= 0 )
        {
          v12 = *((_QWORD *)this + 62);
          v19 = PKEY_ItemNameDisplay;
          v20 = 1;
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, PROPERTYKEY *, __int64, int, struct DirectUI::Element *))(*(_QWORD *)v12 + 56LL))(
                  v12,
                  v16,
                  &v19,
                  1LL,
                  8,
                  a5);
          if ( v10 >= 0 )
          {
            v10 = SharingUI::_SyncAppSectionVisibility(v13, a5, a6);
            if ( *a6 )
              ApplyAutomationIDToListItems(a5, L"AToZAppListTile");
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v17);
  return (unsigned int)v10;
}
