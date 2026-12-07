/*
 * XREFs of ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?BindToObject@CMergedFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     StringCopyWorkerW
 */

__int64 __fastcall CMergedFolder::BindToObject(
        struct _DPA **this,
        LPCITEMIDLIST pidl,
        const ITEMIDLIST *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // r14
  int v7; // r12d
  const struct _GUID *v8; // r13
  LPCITEMIDLIST v9; // rdi
  ITEMIDLIST *v11; // rax
  const struct _ITEMIDLIST_RELATIVE *v12; // r15
  __int64 v13; // rax
  int SubPidl; // ebx
  int v15; // eax
  ITEMIDLIST *v16; // rcx
  int v17; // edi
  LPITEMIDLIST v19; // r14
  unsigned int i; // edi
  LPCITEMIDLIST v21; // rbx
  int v22; // edx
  USHORT cb; // r15
  __int64 *v24; // rcx
  LPITEMIDLIST v25; // rax
  ITEMIDLIST *v26; // rdi
  struct _DPA *v27; // rcx
  CMergedFolder *v28; // rcx
  char *Ptr; // r14
  LPCITEMIDLIST v30; // rcx
  _DWORD *v31; // rdi
  bool v32; // zf
  WCHAR *DropFolder; // rax
  size_t *v34; // r8
  LPCITEMIDLIST v35; // r13
  __int64 v36; // rax
  size_t cchToCopy; // [rsp+20h] [rbp-61h]
  struct CMergedFldrNamespace *v38; // [rsp+40h] [rbp-41h] BYREF
  LPITEMIDLIST v39; // [rsp+48h] [rbp-39h] BYREF
  void **v40; // [rsp+50h] [rbp-31h]
  const struct _GUID *v41; // [rsp+58h] [rbp-29h]
  _DWORD *v42; // [rsp+60h] [rbp-21h]
  LPCITEMIDLIST pidl2; // [rsp+68h] [rbp-19h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+70h] [rbp-11h] BYREF
  LPITEMIDLIST pidla; // [rsp+78h] [rbp-9h] BYREF
  struct IShellFolder *v46; // [rsp+80h] [rbp-1h] BYREF

  v5 = a5;
  v7 = 0;
  v41 = a4;
  pidl1 = a3;
  v8 = a4;
  v40 = a5;
  *a5 = 0LL;
  v9 = a3;
  v11 = ILCloneFirst(pidl);
  pidla = v11;
  if ( v11 )
  {
    if ( (unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, (const struct _ITEMID_CHILD *)v11) )
    {
      CMergedFolder::_AddAllOtherNamespaces(this, (struct _ITEMID_CHILD **)&pidla);
    }
    v12 = (const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb);
    v13 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
    if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
    {
      v13 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
    }
    if ( !v13 && (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb)) )
    {
      v19 = pidla;
      for ( i = 0; ; ++i )
      {
        pidl2 = 0LL;
        v38 = 0LL;
        pidl1 = 0LL;
        if ( (int)CMergedFolder::_GetWrappedPidlAtOffset((char *)v19, i, (const struct WRAPPED_IDLIST **)&pidl1) < 0 )
        {
          break;
        }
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
        if ( (int)CMergedFolder::_Namespace((CMergedFolder *)this, v22, &v38) < 0
          || (int)SHILCloneFirst((LPCITEMIDLIST)((char *)v21 + 4), (struct _ITEMID_CHILD **)&pidl2) < 0 )
        {
          break;
        }
        if ( (cb & 1) == 0 )
        {
          v24 = (__int64 *)v38;
          if ( (*((_DWORD *)v38 + 8) & 0x100) != 0 )
          {
            goto LABEL_28;
          }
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
                  &v38);
      if ( SubPidl < 0 )
      {
        goto LABEL_17;
      }
      v24 = (__int64 *)v38;
LABEL_28:
      pidl1 = 0LL;
      SubPidl = IUnknown_GetFolderTargetIDList(*v24, (__int64)&pidl1);
      if ( SubPidl >= 0 )
      {
        v25 = ILCombine(pidl1, pidl2);
        v26 = v25;
        if ( v25 )
        {
          SubPidl = SHCreateRelatedItemFromIDList((__int64)v25, (__int64)v8, (__int64)v40);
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
                (const ITEMIDLIST **)this,
                (const struct _ITEMID_CHILD *)pidla,
                (struct CMergedFolder **)&pidl2);
    if ( SubPidl < 0 )
    {
      goto LABEL_8;
    }
    LODWORD(v38) = 0;
    v35 = v9;
    while ( 1 )
    {
      v27 = this[12];
      if ( !v27 || (Ptr = (char *)DPA_GetPtr(v27, v7)) == 0LL )
      {
        v17 = (int)v38;
LABEL_13:
        v8 = v41;
        if ( !v17 )
        {
          v5 = v40;
          SubPidl = -2147467259;
          goto LABEL_15;
        }
        v32 = (unsigned int)ILIsEmpty(v12) == 0;
        v5 = v40;
        v36 = *(_QWORD *)&pidl2->mkid.cb;
        if ( v32 )
        {
          v9 = pidl1;
          SubPidl = (*(__int64 (__fastcall **)(LPCITEMIDLIST, const struct _ITEMIDLIST_RELATIVE *, LPCITEMIDLIST, const struct _GUID *, void **))(v36 + 40))(
                      pidl2,
                      v12,
                      pidl1,
                      v8,
                      v40);
        }
        else
        {
          SubPidl = (*(__int64 (__fastcall **)(LPCITEMIDLIST, const struct _GUID *, void **))v36)(pidl2, v8, v40);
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
        {
          goto LABEL_17;
        }
        v39 = 0LL;
        v46 = 0LL;
        SubPidl = CMergedFolder::_NamespaceForItem(
                    this,
                    (const struct _ITEMID_CHILD *)pidla,
                    256,
                    256,
                    0LL,
                    (struct _ITEMID_CHILD **)&v39,
                    (struct CMergedFldrNamespace **)&v46,
                    0);
        if ( SubPidl < 0 )
        {
          goto LABEL_17;
        }
        v15 = (*((__int64 (__fastcall **)(struct IShellFolderVtbl *, LPITEMIDLIST, LPCITEMIDLIST, const struct _GUID *, void **))v46->lpVtbl->QueryInterface
               + 5))(
                v46->lpVtbl,
                v39,
                v9,
                v8,
                v5);
        v16 = v39;
        SubPidl = v15;
LABEL_33:
        ILFree(v16);
        goto LABEL_17;
      }
      v39 = 0LL;
      if ( (int)CMergedFolder::_GetSubPidlForNamespace(v28, (const struct _ITEMID_CHILD *)pidla, v7, &v39) < 0 )
      {
        v17 = (int)v38;
        goto LABEL_47;
      }
      v30 = *(LPCITEMIDLIST *)Ptr;
      v46 = 0LL;
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, LPITEMIDLIST, LPCITEMIDLIST, GUID *, struct IShellFolder **))(*(_QWORD *)&v30->mkid.cb + 40LL))(
             v30,
             v39,
             v35,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v46) < 0 )
      {
        v17 = (int)v38;
        goto LABEL_46;
      }
      v42 = operator new(0x450uLL);
      v31 = v42;
      if ( v42 )
      {
        v32 = *((_DWORD *)this + 40) == 0;
        v42[272] = -1;
        *(_QWORD *)v31 = 0LL;
        v31[10] = v32;
        *((_QWORD *)v31 + 3) = 0LL;
        SubPidl = CMergedFldrNamespace::SetNamespace(
                    (IUnknown **)v31,
                    (struct IShellFolder2 *)pidl2,
                    (const struct _GUID *)(Ptr + 8),
                    (IUnknown *)v46,
                    0LL,
                    *((_DWORD *)Ptr + 8),
                    *((_DWORD *)Ptr + 9));
        if ( SubPidl >= 0 )
        {
          DropFolder = CMergedFldrNamespace::GetDropFolder((LPCITEMIDLIST *)Ptr);
          SubPidl = StringCopyWorkerW((STRSAFE_LPWSTR)v31 + 282, 0x104uLL, v34, DropFolder, cchToCopy);
          if ( SubPidl >= 0 )
          {
            SubPidl = CMergedFolder::_SimpleAddNamespace((CMergedFolder *)pidl2, (struct CMergedFldrNamespace *)v31);
            if ( SubPidl >= 0 )
            {
              v17 = 1;
              LODWORD(v38) = 1;
              goto LABEL_45;
            }
          }
        }
        CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v31);
      }
      else
      {
        SubPidl = -2147024882;
      }
      v17 = (int)v38;
LABEL_45:
      ((void (__fastcall *)(struct IShellFolder *))v46->lpVtbl->Release)(v46);
LABEL_46:
      ILFree(v39);
LABEL_47:
      ++v7;
      if ( SubPidl < 0 )
      {
        goto LABEL_13;
      }
    }
  }
  return (unsigned int)-2147024882;
}
