/*
 * XREFs of ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041FF48
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18042DD60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ @ 0x18043EF60 (-v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1804157C0 (-IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsSkyDriveAvailable@@YA_NXZ @ 0x180415940 (-IsSkyDriveAvailable@@YA_NXZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18041B4FC (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18041B7F0 (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18051FAA4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18052361C (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_ValidatePersistedLocationForMode(CPickerController *this, struct IShellItem *a2)
{
  signed int ExtensionListItemPropertyStoreForAppItem; // ebx
  const unsigned __int16 *v5; // rdx
  __int64 v6; // rax
  const unsigned __int16 *v7; // rbx
  const struct _GUID *v8; // r8
  __int64 v9; // rdx
  int v10; // r8d
  struct IQueryContinue *v11; // r9
  struct ICondition *v13; // [rsp+50h] [rbp+18h] BYREF
  struct IPropertyStore *v14; // [rsp+58h] [rbp+20h] BYREF

  ExtensionListItemPropertyStoreForAppItem = 0;
  if ( IsApp(a2, (volatile int *)a2) )
  {
    v6 = *((_QWORD *)this + 47);
    if ( (*(_BYTE *)(v6 + 12) & 0x10) != 0 )
    {
      return (unsigned int)-2147467259;
    }
    else if ( *(_DWORD *)v6 <= 1u )
    {
      v14 = 0LL;
      v7 = L"Windows.FileOpenPicker";
      if ( **((_DWORD **)this + 47) )
        v7 = L"Windows.FileSavePicker";
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
      ExtensionListItemPropertyStoreForAppItem = _GetExtensionListItemPropertyStoreForAppItem(a2, v7, v8, (void **)&v14);
      if ( ExtensionListItemPropertyStoreForAppItem >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v13);
        ExtensionListItemPropertyStoreForAppItem = CPickerController::_GetConditionForFileTypes((__int64)this, v9, &v13);
        if ( ExtensionListItemPropertyStoreForAppItem >= 0 && v13 )
          ExtensionListItemPropertyStoreForAppItem = (unsigned int)DoesPropertyStoreMatchCondition(v14, v13, v10, v11) == 0
                                                   ? 0x80004005
                                                   : 0;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v13);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    }
  }
  else if ( IsItemUnderStorageProvider(a2, v5) )
  {
    return !IsSkyDriveAvailable() ? 0x80004005 : 0;
  }
  return (unsigned int)ExtensionListItemPropertyStoreForAppItem;
}
