/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073BC4
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007663C (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073B54 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073CF0 (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x180076BC0 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18007745C (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007756C (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(CRegistryVerbsContextMenu *this, unsigned int i)
{
  struct _DSA *v4; // rcx
  HKEY *ItemPtr; // rax
  LSTATUS v6; // eax
  bool v7; // sf
  unsigned int IsRestricted; // esi
  unsigned int *pvData; // [rsp+20h] [rbp-79h]
  unsigned int *pvDataa; // [rsp+20h] [rbp-79h]
  void *ppvOut; // [rsp+40h] [rbp-59h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-51h] BYREF
  struct IAssociationElement *v14; // [rsp+50h] [rbp-49h] BYREF
  int v15; // [rsp+58h] [rbp-41h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-39h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-29h] BYREF

  if ( (*((_DWORD *)this + 41) & 0x200) != 0 )
    goto LABEL_27;
  v4 = (struct _DSA *)*((_QWORD *)this + 15);
  pcbData = 78;
  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(v4, i);
  v6 = SHGetValueW(ItemPtr[1], 0LL, L"LegacyDisable", 0LL, sz, &pcbData);
  v7 = v6 < 0;
  if ( v6 > 0 )
    v7 = 1;
  if ( v7
    || (IsRestricted = 1, sz[0])
    && CLSIDFromString(sz, &pclsid) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 9),
         (const GUID *const)&SID_DefFolderMenu,
         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) >= 0
    && (IsRestricted = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !IsRestricted) )
  {
LABEL_27:
    if ( !CRegistryVerbsContextMenu::_SupportsType(this, i) )
      return 1;
    IsRestricted = CRegistryVerbsContextMenu::_IsRestricted(this, i);
    if ( !IsRestricted )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
      if ( CRegistryVerbsContextMenu::_GetAssocObject(this, &v14) < 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
        return IsRestricted;
      }
      ppvOut = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&v14, &ppvOut) >= 0
        && (*(int (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pclsid) >= 0 )
      {
        pcbData = 4;
        if ( CRegistryVerbArray::GetValue(
               (CRegistryVerbsContextMenu *)((char *)this + 120),
               i,
               0LL,
               L"StorageProviderFlagsRequired",
               pvData,
               &v15,
               &pcbData) >= 0 )
        {
          if ( (v15 & 0x1F & pclsid.Data1) != (v15 & 0x1F) )
          {
            IsRestricted = 1;
            goto LABEL_9;
          }
          IsRestricted = 0;
        }
        if ( CRegistryVerbArray::GetValue(
               (CRegistryVerbsContextMenu *)((char *)this + 120),
               i,
               0LL,
               L"OnlyShowForSyncRoot",
               pvDataa,
               0LL,
               0LL) >= 0 )
          IsRestricted = (unsigned __int8)(~LOBYTE(pclsid.Data2) & 2) >> 1;
      }
LABEL_9:
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_10;
    }
  }
  return IsRestricted;
}
