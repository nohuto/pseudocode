/*
 * XREFs of ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18002123C
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180021540 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180021960 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z @ 0x1803E7874 (-_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_CreatePropertyDescriptionList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3)
{
  char *v3; // r15
  HRESULT (__stdcall *GetValue)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *); // rdi
  int Value; // eax
  HRESULT inited; // ebx
  const WCHAR *v9; // rsi
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0LL;
  v3 = (char *)this + 108;
  memset(&propvarIn, 0, sizeof(propvarIn));
  GetValue = a2->lpVtbl->GetValue;
  if ( (char *)GetValue == (char *)CStatusBarPropertyStore::GetValue )
    Value = CStatusBarPropertyStore::GetValue(
              (CStatusBarPropertyStore *)a2,
              (const struct _tagpropertykey *)((char *)this + 108),
              &propvarIn);
  else
    Value = ((__int64 (__fastcall *)(struct IPropertyStore *, char *, PROPVARIANT *))GetValue)(
              a2,
              (char *)this + 108,
              &propvarIn);
  inited = Value;
  if ( Value >= 0 )
  {
    v9 = PropVariantToStringWithDefault(&propvarIn, 0LL);
    if ( !v9 )
    {
      v9 = L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderError;S"
            "ystem.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState";
      PropVariantClear(&propvarIn);
      inited = InitPropVariantFromString(
                 L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderE"
                  "rror;System.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState",
                 &propvarIn);
    }
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD, char *, PROPVARIANT *, __int64))(**((_QWORD **)this + 17) + 88LL))(
                 *((_QWORD *)this + 17),
                 v3,
                 &propvarIn,
                 3LL);
      if ( inited >= 0 )
      {
        inited = PSGetPropertyDescriptionListFromString(v9, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, (void **)a3);
        if ( inited >= 0 )
        {
          if ( *((_BYTE *)this + 128) )
            _RemoveLastSyncedPropFromList(*a3);
        }
      }
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)inited;
}
