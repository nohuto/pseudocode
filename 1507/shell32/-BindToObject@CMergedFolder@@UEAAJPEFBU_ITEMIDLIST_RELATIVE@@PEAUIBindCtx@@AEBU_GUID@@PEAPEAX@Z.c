/*
 * XREFs of ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C0A20
 * Callers:
 *     ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801699E0 (-BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18039AD00 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x18039B604 (-Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IUnknown_GetFolderTargetIDList @ 0x18020C4AC (IUnknown_GetFolderTargetIDList.c)
 *     SHCreateRelatedItemFromIDList @ 0x180272660 (SHCreateRelatedItemFromIDList.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1802C0834 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1802C218C (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802C3D60 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C4CB4 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1802C6560 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D60 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802C6D98 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x1802C6F18 (-_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1802C7298 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::BindToObject(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  struct _GUID *v7; // r13
  int FolderTargetIDList; // esi
  struct CMergedFldrNamespace *v9; // r14
  bool v10; // zf
  __int64 v11; // rax
  struct IShellFolder *v12; // r12
  struct _ITEMID_CHILD *v13; // rcx
  unsigned int v14; // ebx
  int v15; // r14d
  struct CMergedFldrNamespace *v16; // r13
  LPVOID v17; // rbx
  char *DropFolder; // rax
  int v19; // eax
  int v20; // eax
  struct _ITEMID_CHILD *v22; // [rsp+40h] [rbp-41h] BYREF
  struct _ITEMIDLIST_RELATIVE *v23; // [rsp+48h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v25; // [rsp+58h] [rbp-29h]
  struct CMergedFldrNamespace *v26; // [rsp+60h] [rbp-21h] BYREF
  struct IShellFolder *v27; // [rsp+68h] [rbp-19h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-11h] BYREF
  struct IShellFolder2 *v29; // [rsp+78h] [rbp-9h] BYREF

  v23 = (struct _ITEMIDLIST_RELATIVE *)a4;
  pv = a3;
  ppidl = (LPITEMIDLIST)a5;
  *a5 = 0LL;
  v7 = a4;
  FolderTargetIDList = SHILCloneFirst(a2, (LPITEMIDLIST *)&v27);
  if ( FolderTargetIDList >= 0 )
  {
    CMergedFolder::_AddAllOtherNameSpacesIfNeeded(this, (struct _ITEMID_CHILD **)&v27);
    v9 = (struct CMergedFldrNamespace *)((char *)a2 + a2->mkid.cb);
    v11 = *(_QWORD *)&v7->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
    v10 = *(_QWORD *)&v7->Data1 == *(_QWORD *)&IID_IIdentityName.Data1;
    v26 = v9;
    if ( v10 )
      v11 = *(_QWORD *)v7->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
    if ( v11 || v9 && *(_WORD *)v9 )
    {
      v12 = v27;
      FolderTargetIDList = CMergedFolder::_New(this, (const struct _ITEMID_CHILD *)v27, (struct CMergedFolder **)&v29);
      if ( FolderTargetIDList >= 0 )
      {
        v14 = 0;
        v25 = 0;
        v15 = 0;
        do
        {
          v16 = CMergedFolder::_Namespace(this, v14);
          if ( !v16 )
            break;
          if ( (int)CMergedFolder::_GetSubPidlForNamespace(this, (const struct _ITEMID_CHILD *)v12, v14, &v22) >= 0 )
          {
            if ( (*(int (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, LPVOID, GUID *, struct IShellFolder **))(**(_QWORD **)v16 + 40LL))(
                   *(_QWORD *)v16,
                   v22,
                   pv,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &v27) >= 0 )
            {
              v17 = DirectUI::HAllocAndZero((DirectUI *)0x450);
              if ( v17 )
              {
                v10 = *((_DWORD *)this + 40) == 0;
                *(_QWORD *)v17 = 0LL;
                *((_QWORD *)v17 + 3) = 0LL;
                *((_DWORD *)v17 + 272) = -1;
                *((_DWORD *)v17 + 10) = v10;
              }
              else
              {
                v17 = 0LL;
              }
              if ( v17 )
              {
                FolderTargetIDList = CMergedFldrNamespace::SetNamespace(
                                       (void **)v17,
                                       v29,
                                       (const struct _GUID *)((char *)v16 + 8),
                                       v27,
                                       0LL,
                                       *((_DWORD *)v16 + 8),
                                       *((_DWORD *)v16 + 9));
                if ( FolderTargetIDList >= 0 )
                {
                  DropFolder = (char *)CMergedFldrNamespace::GetDropFolder(v16);
                  FolderTargetIDList = StringCchCopyW((char *)v17 + 564, 260LL, DropFolder);
                  if ( FolderTargetIDList >= 0 )
                  {
                    FolderTargetIDList = CMergedFolder::_SimpleAddNamespace(
                                           (CMergedFolder *)v29,
                                           (struct CMergedFldrNamespace *)v17);
                    if ( FolderTargetIDList >= 0 )
                    {
                      v15 = 1;
                      v17 = 0LL;
                    }
                  }
                }
                if ( v17 )
                  CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v17);
              }
              else
              {
                FolderTargetIDList = -2147024882;
              }
              ((void (__fastcall *)(struct IShellFolder *))v27->lpVtbl->Release)(v27);
            }
            CoTaskMemFree(v22);
            v14 = v25;
          }
          v25 = ++v14;
        }
        while ( FolderTargetIDList >= 0 );
        v10 = v15 == 0;
        v9 = v26;
        if ( v10 )
        {
          v7 = (struct _GUID *)v23;
          FolderTargetIDList = -2147467259;
        }
        else
        {
          if ( v26 && *(_WORD *)v26 )
          {
            v7 = (struct _GUID *)v23;
            v19 = ((__int64 (__fastcall *)(struct IShellFolder2 *, struct CMergedFldrNamespace *, LPVOID, struct _ITEMIDLIST_RELATIVE *, LPITEMIDLIST))v29->lpVtbl->BindToObject)(
                    v29,
                    v26,
                    pv,
                    v23,
                    ppidl);
          }
          else
          {
            v7 = (struct _GUID *)v23;
            v19 = ((__int64 (__fastcall *)(struct IShellFolder2 *, struct _ITEMIDLIST_RELATIVE *, LPITEMIDLIST))v29->lpVtbl->QueryInterface)(
                    v29,
                    v23,
                    ppidl);
          }
          FolderTargetIDList = v19;
        }
        ((void (__fastcall *)(struct IShellFolder2 *))v29->lpVtbl->Release)(v29);
        if ( FolderTargetIDList >= 0 )
          goto LABEL_45;
      }
      if ( v9 && *(_WORD *)v9 )
        goto LABEL_45;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             this,
                             (const struct _ITEMID_CHILD *)v12,
                             0x100u,
                             0x100u,
                             0LL,
                             &v22,
                             &v26,
                             0);
      if ( FolderTargetIDList < 0 )
        goto LABEL_45;
      v20 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMID_CHILD *, LPVOID, struct _GUID *, LPITEMIDLIST))(**(_QWORD **)v26 + 40LL))(
              *(_QWORD *)v26,
              v22,
              pv,
              v7,
              ppidl);
      v13 = v22;
      FolderTargetIDList = v20;
    }
    else
    {
      v12 = v27;
      FolderTargetIDList = CMergedFolder::_NamespaceForItem(
                             this,
                             (const struct _ITEMID_CHILD *)v27,
                             0x100u,
                             0x100u,
                             0LL,
                             &v23,
                             &v22,
                             0);
      if ( FolderTargetIDList < 0 )
      {
LABEL_45:
        CoTaskMemFree(v12);
        return (unsigned int)FolderTargetIDList;
      }
      FolderTargetIDList = IUnknown_GetFolderTargetIDList(*(IUnknown **)v22, &ppidl);
      if ( FolderTargetIDList >= 0 )
      {
        FolderTargetIDList = SHILCombine(ppidl, (const ITEMIDLIST *)v23, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( FolderTargetIDList >= 0 )
        {
          FolderTargetIDList = SHCreateRelatedItemFromIDList((__int64)pv, v7, a5);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppidl);
      }
      v13 = v23;
    }
    CoTaskMemFree(v13);
    goto LABEL_45;
  }
  return (unsigned int)FolderTargetIDList;
}
