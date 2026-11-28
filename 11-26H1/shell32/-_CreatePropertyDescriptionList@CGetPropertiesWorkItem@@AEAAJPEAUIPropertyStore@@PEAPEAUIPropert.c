/*
 * XREFs of ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x1800CBC78
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x1800CC6B0 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800CBBE8 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z @ 0x1803BBD6C (-_RemoveLastSyncedPropFromList@@YAXPEAUIPropertyDescriptionList@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGetPropertiesWorkItem::_CreatePropertyDescriptionList(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3)
{
  HRESULT inited; // ebx
  const WCHAR *v7; // rdi
  PROPVARIANT pvar; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  inited = ((__int64 (__fastcall *)(struct IPropertyStore *, char *, PROPVARIANT *))a2->lpVtbl->GetValue)(
             a2,
             (char *)this + 108,
             &pvar);
  if ( inited >= 0 )
  {
    v7 = PropVariantToStringWithDefault(&pvar, 0LL);
    if ( v7
      || (PropVariantClear(&pvar),
          v7 = L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProviderErr"
                "or;System.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState",
          inited = InitPropVariantFromString(
                     L"prop:~System.StatusBarViewItemCount;~System.StatusBarSelectedItemCount;System.StatusBarStorageProvi"
                      "derError;System.StatusIcons;System.LibraryLocationsCount;System.Sync.ItemState",
                     &pvar),
          inited >= 0) )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD, char *, PROPVARIANT *, __int64))(**((_QWORD **)this + 17) + 88LL))(
                 *((_QWORD *)this + 17),
                 (char *)this + 108,
                 &pvar,
                 3LL);
      if ( inited >= 0 )
      {
        inited = PSGetPropertyDescriptionListFromString(v7, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, (void **)a3);
        if ( inited >= 0 )
        {
          if ( *((_BYTE *)this + 128) )
            _RemoveLastSyncedPropFromList(*a3);
        }
      }
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)inited;
}
