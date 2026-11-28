/*
 * XREFs of ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180021960
 * Callers:
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180020EBC (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18002123C (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 * Callees:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180021720 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18002178C (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180021A70 (-_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803E7210 (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::GetValue(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // r9d

  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarViewItemCount) )
    return (unsigned int)CStatusBarPropertyStore::_GetViewItemCount(this, a3);
  if ( (unsigned int)operator==(v6, &PKEY_StatusBarSelectedItemCount) )
    return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemCountAndSize(this, a3);
  if ( (unsigned int)operator==(v7, &PKEY_StatusBarItemAvailability) )
    return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemsAvailability(this, a3);
  if ( (unsigned int)operator==(v8, &PKEY_StatusBarStorageProviderError) )
    return (unsigned int)CStatusBarPropertyStore::_GetFolderStorageProviderError(this, a3);
  if ( !(unsigned int)operator==(v9, &PKEY_Sync_LastSyncedMessage)
    && !(unsigned int)operator==(v10, &PKEY_Sync_GlobalActivityMessage)
    || !*((_QWORD *)this + 6)
    || !*((_DWORD *)this + 14) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)this + 3) + 40LL))(
                           *((_QWORD *)this + 3),
                           a2,
                           a3);
  }
  return v11;
}
