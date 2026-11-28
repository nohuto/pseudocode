/*
 * XREFs of ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x180310AD8
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18031087C (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z @ 0x18030E46C (-ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18030E848 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x180310570 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18031204C (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::_EnumApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(struct IExtensionList *, GUID *, __int64 *),
        struct DirectUI::Element *a5,
        unsigned int *a6)
{
  __int64 v9; // r8
  int v10; // ebx
  __int64 (__fastcall **v11)(struct IExtensionList *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v12)(struct IExtensionList *, GUID *, __int64 *); // rbx
  struct IExtensionList *v13; // rbx
  __int64 (__fastcall *v14)(struct IExtensionList *, void *, _QWORD, _QWORD, int, __int64, __int64 *); // rdi
  __int64 v15; // rcx
  SharingUI *v16; // rcx
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  struct IExtensionList *v20; // [rsp+50h] [rbp-30h] BYREF
  void *v21; // [rsp+58h] [rbp-28h] BYREF
  PROPERTYKEY v22; // [rsp+60h] [rbp-20h] BYREF
  int v23; // [rsp+74h] [rbp-Ch]

  v21 = 0LL;
  *a6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v10 = SharingUI::_CreateConditionHelper((__int64)this, 2, v9, 0, &v21);
  if ( v10 >= 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v10 = SharingUI::FilterExtensionListForAllowedTargets(this, a2, &v20);
    if ( v10 >= 0 )
    {
      v11 = *a4;
      v19 = 0LL;
      v12 = *v11;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      v10 = v12((struct IExtensionList *)a4, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v19);
      if ( v10 >= 0 )
      {
        v13 = v20;
        v18 = 0LL;
        v14 = *(__int64 (__fastcall **)(struct IExtensionList *, void *, _QWORD, _QWORD, int, __int64, __int64 *))(*(_QWORD *)v20 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v10 = v14(v13, v21, 0LL, 0LL, 500, v19, &v18);
        if ( v10 >= 0 )
        {
          v15 = *((_QWORD *)this + 63);
          v22 = PKEY_ItemNameDisplay;
          v23 = 1;
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, PROPERTYKEY *))(*(_QWORD *)v15 + 56LL))(v15, v18, &v22);
          if ( v10 >= 0 )
          {
            v10 = SharingUI::_SyncAppSectionVisibility(v16, a5, a6);
            if ( *a6 )
              ApplyAutomationIDToListItems(a5, L"AToZAppListTile");
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v10;
}
