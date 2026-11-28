/*
 * XREFs of ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18048FFD4
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18048FBD0 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z @ 0x18048E4C8 (-ApplyAutomationIDToListItems@@YAXPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?FilterExtensionListForEnterpriseAllowed@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18048E890 (-FilterExtensionListForEnterpriseAllowed@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18048F830 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804914B4 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumMFUApps(
        SharingUI *this,
        struct IExtensionList *a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        struct IExtensionList **a5,
        unsigned int *a6)
{
  __int64 v9; // r8
  int v10; // ebx
  struct IExtensionList *v11; // rdi
  SharingUI *v12; // rcx
  struct IExtensionList *v13; // rbx
  struct IExtensionList *v15; // [rsp+40h] [rbp-40h] BYREF
  struct IExtensionList *v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h] BYREF
  int v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+6Ch] [rbp-14h]

  v17 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v17);
  v10 = SharingUI::_CreateConditionHelper(this, 2u, v9, 1u, &v17);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v10 = SharingUI::FilterExtensionListForEnterpriseAllowed(this, a2, &v16);
    if ( v10 >= 0 )
    {
      v15 = 0LL;
      v20 = -1;
      v11 = v16;
      v18 = PKEY_AppContract_Relevance;
      v19 = 5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v10 = (*(__int64 (__fastcall **)(struct IExtensionList *, __int64, __int128 *, __int64, int, _QWORD, struct IExtensionList **))(*(_QWORD *)v11 + 24LL))(
              v11,
              v17,
              &v18,
              1LL,
              5,
              0LL,
              &v15);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, struct IExtensionList *, __int64, struct DirectUI::Element *))(**((_QWORD **)this + 62) + 64LL))(
                *((_QWORD *)this + 62),
                v15,
                8LL,
                a4);
        if ( v10 >= 0 )
        {
          v13 = v15;
          if ( v15 )
          {
            (*(void (__fastcall **)(struct IExtensionList *))(*(_QWORD *)v15 + 8LL))(v15);
            v13 = v15;
          }
          *a5 = v13;
          v10 = SharingUI::_SyncAppSectionVisibility(v12, a4, a6);
          if ( *a6 )
            ApplyAutomationIDToListItems(a4, L"MFUAppListTile");
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v17);
  return (unsigned int)v10;
}
