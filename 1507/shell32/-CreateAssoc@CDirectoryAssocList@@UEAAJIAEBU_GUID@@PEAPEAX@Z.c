/*
 * XREFs of ?CreateAssoc@CDirectoryAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18025F3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForClass @ 0x18003190C (AssocElemCreateForClass.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIObjectWithStorageProviderInfo@@@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007756C (--$As@UIObjectWithStorageProviderInfo@@@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDirectoryAssocList::CreateAssoc(
        CDirectoryAssocList *this,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // esi
  int v8; // edx
  int v9; // edx
  const unsigned __int16 *v10; // rdx
  GUID *v11; // rcx
  bool v12; // zf
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, const struct _GUID *, void **); // [rsp+28h] [rbp-18h] BYREF

  v7 = -2147467259;
  if ( !a2 )
  {
    v10 = (const unsigned __int16 *)((char *)this + 80);
    v12 = *((_WORD *)this + 40) == 123;
    v11 = &CLSID_AssocClsidElement;
    if ( !v12 )
      v11 = &CLSID_AssocFixedProgidElement;
    return (unsigned int)AssocElemCreateForClass((__int64)v11, v10, (__int64)a3, a4);
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    v10 = L"Folder";
    v11 = &CLSID_AssocFolderElement;
    return (unsigned int)AssocElemCreateForClass((__int64)v11, v10, (__int64)a3, a4);
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
      return (unsigned int)v7;
    if ( *((_BYTE *)this + 600) )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
      v7 = AssocElemCreateForClass(
             (__int64)&CLSID_AssocSyncRootShellElement,
             L"AllSyncRootObjects",
             (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v15);
      if ( v7 >= 0 )
      {
        v14 = 0LL;
        v7 = Microsoft::WRL::ComPtr<IAssociationElement>::As<IObjectWithStorageProviderInfo>(&v15, &v14);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 32LL))(v14, (char *)this + 604);
          if ( v7 >= 0 )
            v7 = (**v15)(v15, a3, a4);
        }
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
      return (unsigned int)v7;
    }
    return (unsigned int)-2147023741;
  }
  if ( (unsigned int)IsAppCompatModeEnabled(1LL) )
    return (unsigned int)-2147023741;
  v7 = AssocElemCreateForClass(
         (__int64)&CLSID_AssocShellElement,
         L"AllFilesystemObjects",
         (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &v14);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v14)(v14, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v7;
}
