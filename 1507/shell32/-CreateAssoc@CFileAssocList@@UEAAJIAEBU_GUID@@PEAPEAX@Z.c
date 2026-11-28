/*
 * XREFs of ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C2F10
 * Callers:
 *     ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C3248 (-_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180004640 (-QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18001900C (-GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForClass @ 0x18003190C (AssocElemCreateForClass.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007756C (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     AssocGetKindFromCoercedKinds @ 0x180217BE4 (AssocGetKindFromCoercedKinds.c)
 *     ?GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z @ 0x18029BC68 (-GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z.c)
 */

__int64 __fastcall CFileAssocList::CreateAssoc(
        const unsigned __int16 **this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  const WCHAR *v7; // rcx
  int Assoc; // esi
  unsigned int v10; // edx
  unsigned int v11; // edx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, __int64); // rdi
  int v14; // eax
  CCLSIDInfoCache *v15; // rcx
  const unsigned __int16 *v16; // rdx
  GUID *v17; // rcx
  int v18; // eax
  void *v19; // [rsp+20h] [rbp-20h] BYREF
  struct _GUID pv; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( a2 <= 5 )
  {
    if ( a2 == 5 )
    {
      if ( (unsigned int)IsAppCompatModeEnabled(1LL) )
        return (unsigned int)-2147023741;
      Assoc = AssocElemCreateForClass(
                (__int64)&CLSID_AssocShellElement,
                L"AllFilesystemObjects",
                (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                &pv);
      if ( Assoc >= 0 )
      {
        Assoc = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))&pv.Data1)(
                  *(_QWORD *)&pv.Data1,
                  a3,
                  a4);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&pv.Data1 + 16LL))(*(_QWORD *)&pv.Data1);
      }
      return (unsigned int)Assoc;
    }
    if ( !a2 )
    {
      Assoc = AssocElemCreateForClass((__int64)&CLSID_AssocProgidElementIgnoreUnknown, this[10], (__int64)a3, a4);
      if ( Assoc >= 0 )
        *((_BYTE *)this + 104) = 1;
      return (unsigned int)Assoc;
    }
    v10 = a2 - 1;
    if ( !v10 )
    {
      v16 = this[10];
      v17 = &CLSID_AssocSystemElement;
      return (unsigned int)AssocElemCreateForClass((__int64)v17, v16, (__int64)a3, a4);
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v16 = this[10];
      v17 = &CLSID_AssocPerceivedElement;
      return (unsigned int)AssocElemCreateForClass((__int64)v17, v16, (__int64)a3, a4);
    }
    v12 = v11 - 1;
    if ( !(_DWORD)v12 )
    {
      v19 = 0LL;
      Assoc = CAssocListBase::GetAssoc((CAssocListBase *)this, v12, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v19);
      if ( Assoc >= 0 )
      {
        v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v19 + 40LL);
        v14 = v13 == CAssocProgidElement::QueryGuid
            ? CAssocProgidElement::QueryGuid((__int64)v19, 4653059LL, 0LL, (__int64)&pv)
            : v13((__int64)v19, 4653059LL, 0LL, (__int64)&pv);
        Assoc = v14;
        if ( v14 >= 0 )
        {
          if ( (CCLSIDInfoCache::GetAttribute(v15, &pv, 0, 0x20000000u) & 0x20000000) != 0 )
            Assoc = AssocElemCreateForClass((__int64)&CLSID_AssocFolderElement, L"Folder", (__int64)a3, a4);
          else
            Assoc = -2147023741;
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
      return (unsigned int)Assoc;
    }
    if ( (_DWORD)v12 == 1 )
    {
      v16 = this[10];
      v17 = &CLSID_AssocStarElement;
      return (unsigned int)AssocElemCreateForClass((__int64)v17, v16, (__int64)a3, a4);
    }
    return (unsigned int)-2147316575;
  }
  if ( a2 == 6 )
  {
    if ( *((_BYTE *)this + 104) )
      return (unsigned int)-2147023741;
    v16 = this[10];
    v17 = &CLSID_AssocExtensionElement;
    return (unsigned int)AssocElemCreateForClass((__int64)v17, v16, (__int64)a3, a4);
  }
  if ( a2 <= 0xA )
  {
    v7 = this[11];
    if ( v7 && *v7 )
    {
      Assoc = AssocGetKindFromCoercedKinds(v7);
      if ( Assoc >= 0 )
      {
        Assoc = AssocElemCreateForClass(
                  (__int64)&CLSID_AssocKindElement,
                  *(const unsigned __int16 **)&pv.Data1,
                  (__int64)a3,
                  a4);
        CoTaskMemFree(*(LPVOID *)&pv.Data1);
      }
      return (unsigned int)Assoc;
    }
    return (unsigned int)-2147023741;
  }
  if ( a2 == 11 )
  {
    if ( ((_BYTE)this[12] & 2) != 0 || *((_BYTE *)this + 104) )
      return (unsigned int)-2147023741;
    v16 = this[10];
    v17 = &CLSID_AssocUnknownProgidElement;
    return (unsigned int)AssocElemCreateForClass((__int64)v17, v16, (__int64)a3, a4);
  }
  if ( a2 != 12 )
    return (unsigned int)-2147316575;
  if ( ((_BYTE)this[12] & 8) == 0 )
    return (unsigned int)-2147023741;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  v18 = AssocElemCreateForClass(
          (__int64)&CLSID_AssocSyncRootShellElement,
          L"AllSyncRootObjects",
          (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
          &v19);
  Assoc = v18;
  if ( v18 >= 0 )
  {
    *(_QWORD *)&pv.Data1 = 0LL;
    Assoc = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&v19, (__int64 *)&pv);
    if ( Assoc >= 0 )
    {
      Assoc = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)&pv.Data1 + 32LL))(
                *(_QWORD *)&pv.Data1,
                (char *)this + 108);
      if ( Assoc >= 0 )
        Assoc = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v19)(v19, a3, a4);
    }
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&pv);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  return (unsigned int)Assoc;
}
