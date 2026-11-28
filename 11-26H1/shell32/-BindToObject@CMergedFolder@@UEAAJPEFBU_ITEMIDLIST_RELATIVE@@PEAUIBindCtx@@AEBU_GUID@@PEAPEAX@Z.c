/*
 * XREFs of ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E710 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180414980 (-BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041DEA8 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18005EDD8 (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x18005EF38 (-_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z.c)
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18005F150 (-_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x18005FEF0 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1800604A0 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1800733A0 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1800733CC (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x180076288 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18007CAA0 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x18007D24C (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18007EF2C (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::BindToObject(
        struct _DPA **this,
        LPCITEMIDLIST pidl,
        const ITEMIDLIST *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // r14
  signed int v7; // r12d
  const struct _GUID *v8; // r13
  LPCITEMIDLIST v9; // rdi
  ITEMIDLIST *v11; // rax
  const struct _ITEMIDLIST_RELATIVE *v12; // r15
  __int64 v13; // rax
  HRESULT SubPidl; // ebx
  HRESULT v15; // eax
  ITEMIDLIST *v16; // rcx
  int v17; // edi
  LPITEMIDLIST v19; // r14
  unsigned int i; // edi
  LPCITEMIDLIST v21; // rbx
  int v22; // edx
  USHORT cb; // r15
  struct CMergedFldrNamespace *v24; // rcx
  LPITEMIDLIST v25; // rax
  ITEMIDLIST *v26; // rdi
  struct _DPA *v27; // rcx
  CMergedFolder *v28; // rcx
  char *Ptr; // r14
  __int64 v30; // rcx
  _DWORD *v31; // rdi
  bool v32; // zf
  unsigned int v33; // edx
  const wchar_t *DropFolder; // rax
  size_t *v35; // r8
  LPCITEMIDLIST v36; // r13
  __int64 v37; // rax
  size_t cchToCopy; // [rsp+20h] [rbp-61h]
  struct CMergedFldrNamespace *v39; // [rsp+40h] [rbp-41h] BYREF
  LPITEMIDLIST v40; // [rsp+48h] [rbp-39h] BYREF
  void **v41; // [rsp+50h] [rbp-31h]
  const struct _GUID *v42; // [rsp+58h] [rbp-29h]
  _DWORD *v43; // [rsp+60h] [rbp-21h]
  LPCITEMIDLIST pidl2; // [rsp+68h] [rbp-19h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+70h] [rbp-11h] BYREF
  LPITEMIDLIST pidla; // [rsp+78h] [rbp-9h] BYREF
  struct IShellFolder *v47; // [rsp+80h] [rbp-1h] BYREF

  v5 = a5;
  v7 = 0;
  v42 = a4;
  pidl1 = a3;
  v8 = a4;
  v41 = a5;
  *a5 = 0LL;
  v9 = a3;
  v11 = ILCloneFirst(pidl);
  pidla = v11;
  if ( v11 )
  {
    if ( (unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, (const struct _ITEMID_CHILD *)v11) )
      CMergedFolder::_AddAllOtherNamespaces((CMergedFolder *)this, (struct _ITEMID_CHILD **)&pidla);
    v12 = (const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb);
    v13 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
    if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
      v13 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
    if ( !v13 && (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb)) )
    {
      v19 = pidla;
      for ( i = 0; ; ++i )
      {
        pidl2 = 0LL;
        v39 = 0LL;
        pidl1 = 0LL;
        if ( (int)CMergedFolder::_GetWrappedPidlAtOffset(v19, i, (const struct WRAPPED_IDLIST **)&pidl1) < 0 )
          break;
        v21 = pidl1;
        if ( *(_DWORD *)v19[2].mkid.abID < 4u )
        {
          v22 = *(_DWORD *)&pidl1->mkid.cb;
          LOBYTE(cb) = 0;
        }
        else
        {
          v22 = *(unsigned __int16 *)pidl1->mkid.abID;
          cb = pidl1->mkid.cb;
        }
        if ( (int)CMergedFolder::_Namespace((CMergedFolder *)this, v22, &v39) < 0
          || (int)SHILCloneFirst(
                    (const struct _ITEMIDLIST_RELATIVE *)((char *)&v21[1].mkid.cb + 1),
                    (struct _ITEMID_CHILD **)&pidl2) < 0 )
        {
          break;
        }
        if ( (cb & 1) == 0 )
        {
          v24 = v39;
          if ( (*((_DWORD *)v39 + 8) & 0x100) != 0 )
            goto LABEL_28;
        }
        ILFree((LPITEMIDLIST)pidl2);
      }
      SubPidl = CMergedFolder::_GetSubPidl(
                  (CMergedFolder *)this,
                  (const struct _ITEMID_CHILD *)v19,
                  0,
                  0LL,
                  0LL,
                  (struct _ITEMID_CHILD **)&pidl2,
                  &v39);
      if ( SubPidl < 0 )
        goto LABEL_17;
      v24 = v39;
LABEL_28:
      pidl1 = 0LL;
      SubPidl = IUnknown_GetFolderTargetIDList(*(_QWORD *)v24, &pidl1);
      if ( SubPidl >= 0 )
      {
        v25 = ILCombine(pidl1, pidl2);
        v26 = v25;
        if ( v25 )
        {
          SubPidl = SHCreateRelatedItemFromIDList(v25, v8, v41);
          ILFree(v26);
        }
        else
        {
          SubPidl = -2147024882;
        }
        ILFree((LPITEMIDLIST)pidl1);
      }
      v16 = (ITEMIDLIST *)pidl2;
      goto LABEL_33;
    }
    pidl2 = 0LL;
    SubPidl = CMergedFolder::_New(
                (CMergedFolder *)this,
                (const struct _ITEMID_CHILD *)pidla,
                (struct CMergedFolder **)&pidl2);
    if ( SubPidl < 0 )
      goto LABEL_8;
    LODWORD(v39) = 0;
    v36 = v9;
    while ( 1 )
    {
      v27 = this[12];
      if ( !v27 || (Ptr = (char *)DPA_GetPtr(v27, v7)) == 0LL )
      {
        v17 = (int)v39;
LABEL_13:
        v8 = v42;
        if ( !v17 )
        {
          v5 = v41;
          SubPidl = -2147467259;
          goto LABEL_15;
        }
        v32 = (unsigned int)ILIsEmpty(v12) == 0;
        v5 = v41;
        v37 = *(_QWORD *)&pidl2->mkid.cb;
        if ( v32 )
        {
          v9 = pidl1;
          SubPidl = (*(__int64 (__fastcall **)(LPCITEMIDLIST, const struct _ITEMIDLIST_RELATIVE *, LPCITEMIDLIST, const struct _GUID *, void **))(v37 + 40))(
                      pidl2,
                      v12,
                      pidl1,
                      v8,
                      v41);
        }
        else
        {
          SubPidl = (*(__int64 (__fastcall **)(LPCITEMIDLIST, const struct _GUID *, void **))v37)(pidl2, v8, v41);
LABEL_15:
          v9 = pidl1;
        }
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl2->mkid.cb + 16LL))(pidl2);
        if ( SubPidl >= 0 )
        {
LABEL_17:
          ILFree(pidla);
          return (unsigned int)SubPidl;
        }
LABEL_8:
        if ( !(unsigned int)ILIsEmpty(v12) )
          goto LABEL_17;
        v40 = 0LL;
        v47 = 0LL;
        SubPidl = CMergedFolder::_NamespaceForItem(
                    (CMergedFolder *)this,
                    (const struct _ITEMID_CHILD *)pidla,
                    0x100u,
                    0x100u,
                    0LL,
                    (struct _ITEMID_CHILD **)&v40,
                    (struct CMergedFldrNamespace **)&v47,
                    0);
        if ( SubPidl < 0 )
          goto LABEL_17;
        v15 = (*((__int64 (__fastcall **)(struct IShellFolderVtbl *, LPITEMIDLIST, LPCITEMIDLIST, const struct _GUID *, void **))v47->lpVtbl->QueryInterface
               + 5))(
                v47->lpVtbl,
                v40,
                v9,
                v8,
                v5);
        v16 = v40;
        SubPidl = v15;
LABEL_33:
        ILFree(v16);
        goto LABEL_17;
      }
      v40 = 0LL;
      if ( CMergedFolder::_GetSubPidlForNamespace(
             v28,
             (const struct _ITEMID_CHILD *)pidla,
             v7,
             (struct _ITEMID_CHILD **)&v40) < 0 )
      {
        v17 = (int)v39;
        goto LABEL_47;
      }
      v30 = *(_QWORD *)Ptr;
      v47 = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPITEMIDLIST, LPCITEMIDLIST, GUID *, struct IShellFolder **))(*(_QWORD *)v30 + 40LL))(
             v30,
             v40,
             v36,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v47) < 0 )
      {
        v17 = (int)v39;
        goto LABEL_46;
      }
      v43 = operator new(0x450uLL);
      v31 = v43;
      if ( v43 )
      {
        v32 = *((_DWORD *)this + 40) == 0;
        v43[272] = -1;
        *(_QWORD *)v31 = 0LL;
        v31[10] = v32;
        *((_QWORD *)v31 + 3) = 0LL;
        SubPidl = CMergedFldrNamespace::SetNamespace(
                    (void **)v31,
                    (struct IShellFolder2 *)pidl2,
                    (const struct _GUID *)(Ptr + 8),
                    v47,
                    0LL,
                    *((_DWORD *)Ptr + 8),
                    *((_DWORD *)Ptr + 9));
        if ( SubPidl >= 0 )
        {
          DropFolder = CMergedFldrNamespace::GetDropFolder((CMergedFldrNamespace *)Ptr);
          SubPidl = StringCopyWorkerW((STRSAFE_LPWSTR)v31 + 282, 0x104uLL, v35, DropFolder, cchToCopy);
          if ( SubPidl >= 0 )
          {
            SubPidl = CMergedFolder::_SimpleAddNamespace((CMergedFolder *)pidl2, (struct CMergedFldrNamespace *)v31);
            if ( SubPidl >= 0 )
            {
              v17 = 1;
              LODWORD(v39) = 1;
              goto LABEL_45;
            }
          }
        }
        CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v31, v33);
      }
      else
      {
        SubPidl = -2147024882;
      }
      v17 = (int)v39;
LABEL_45:
      ((void (__fastcall *)(struct IShellFolder *))v47->lpVtbl->Release)(v47);
LABEL_46:
      ILFree(v40);
LABEL_47:
      ++v7;
      if ( SubPidl < 0 )
        goto LABEL_13;
    }
  }
  return (unsigned int)-2147024882;
}
