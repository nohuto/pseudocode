/*
 * XREFs of ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetString@CPropVariant@@QEBAPEBGXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPCSettingsFolder::_GetItemIcon(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int16 *v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  unsigned __int16 *v10; // r9
  __int64 *v11; // rdi
  CPCSettingsFolder *v12; // rcx
  int PropertyFromIDList; // ebx
  unsigned __int16 *String; // rax
  signed int v15; // eax
  CPCSettingsFolder *v16; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  v7 = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid((unsigned __int16 *)a2);
  v8 = (_QWORD *)((unsigned __int64)(v7 + 7) & -(__int64)(v7 != 0LL));
  if ( v8 )
  {
    if ( _(v8, &PCSetting::HostID::ClassicCPL) || _(v9, &PCSetting::HostID::ClassicCPLName) )
    {
      pvar.vt = 0;
      PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
                             v10,
                             (__int64)&PKEY_AppUserModel_RelaunchIconResource,
                             &pvar);
      if ( PropertyFromIDList >= 0 )
      {
        String = (unsigned __int16 *)CPropVariant::GetString((CPropVariant *)&pvar);
        PropertyFromIDList = StringCchCopyW(pszIconFile, 0x104uLL, String);
        if ( PropertyFromIDList >= 0 )
        {
          v15 = PathParseIconLocationW(pszIconFile);
          if ( v15 > 0 )
          {
            PropertyFromIDList = -2147467259;
          }
          else
          {
            PropertyFromIDList = CPCSettingsFolder::_LoadIcon(v16, pszIconFile, v15, a3, a4);
          }
        }
      }
      PropVariantClear(&pvar);
    }
    else
    {
      v11 = (__int64 *)((char *)this + 128);
      if ( *v11 )
      {
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v11)(*v11, a3, a4);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      PropertyFromIDList = CPCSettingsFolder::_LoadIcon(
                             v12,
                             L"twinui.dll",
                             0xFFFFD825,
                             &GUID_000214fa_0000_0000_c000_000000000046,
                             (void **)v11);
      if ( PropertyFromIDList >= 0 )
      {
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v11)(*v11, a3, a4);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)PropertyFromIDList;
}
