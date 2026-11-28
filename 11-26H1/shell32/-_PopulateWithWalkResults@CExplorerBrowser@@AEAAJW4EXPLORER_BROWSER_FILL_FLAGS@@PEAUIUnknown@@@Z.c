/*
 * XREFs of ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180327A00
 * Callers:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180198368 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1803238F0 (-FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A31A4 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?Release@CFillIDLTreeWalkCB@@UEAAKXZ @ 0x180245B00 (-Release@CFillIDLTreeWalkCB@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFillIDLTreeWalkCB@@QEAA@PEAVCIDLTree@@@Z @ 0x180322810 (--0CFillIDLTreeWalkCB@@QEAA@PEAVCIDLTree@@@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x180322BCC (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x180326DD0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_PopulateWithWalkResults(
        CExplorerBrowser *this,
        enum EXPLORER_BROWSER_FILL_FLAGS a2,
        struct IUnknown *a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT Instance; // edi
  struct _IDA *v7; // rsi
  const struct _ITEMIDLIST_RELATIVE *v8; // r12
  int v9; // r13d
  const struct _ITEMIDLIST_RELATIVE *v10; // rcx
  struct IShellFolder *v11; // r10
  const void *v12; // rcx
  struct IBindCtx *v13; // r8
  const ITEMIDLIST *v14; // rdx
  const ITEMIDLIST *v15; // rax
  HRESULT v16; // eax
  int v17; // r15d
  LPVOID v18; // rax
  LPITEMIDLIST *v19; // rsi
  CFillIDLTreeWalkCB *v20; // rax
  CFillIDLTreeWalkCB *v21; // rsi
  void *v22; // rcx
  HRESULT v23; // eax
  struct _IDA *v25; // [rsp+48h] [rbp-11h] BYREF
  struct IShellFolder *ppv; // [rsp+50h] [rbp-9h] BYREF
  struct IDataObject *v27; // [rsp+58h] [rbp-1h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp+7h] BYREF
  LPVOID v29; // [rsp+68h] [rbp+Fh] BYREF
  struct tagSTGMEDIUM v30; // [rsp+70h] [rbp+17h] BYREF

  if ( (a2 & 0x100) != 0 )
  {
    lpVtbl = a3->lpVtbl;
    v27 = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))lpVtbl->QueryInterface)(
                 a3,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v27);
    if ( Instance >= 0 )
    {
      memset(&v30, 0, sizeof(v30));
      v25 = 0LL;
      if ( SHGetItemArrayFromDataObj(v27, &v30, &v25) < 0 )
      {
        Instance = -2147467259;
        goto LABEL_39;
      }
      v7 = v25;
      ppv = 0LL;
      ppidlLast = 0LL;
      v8 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v25 + v25->aoffset[0]);
      v9 = 1;
      if ( (unsigned int)ILIsEmpty(v8) )
      {
        v10 = 0LL;
        if ( v7->cidl )
          v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + v7[1].cidl);
        if ( !(unsigned int)ILIsChild(v10) )
        {
LABEL_20:
          v25 = 0LL;
          if ( v11 )
          {
            Instance = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, struct _IDA **))v11->lpVtbl->GetUIObjectOf)(
                         v11,
                         0LL,
                         1LL,
                         &ppidlLast,
                         &GUID_0000010e_0000_0000_c000_000000000046,
                         0LL,
                         &v25);
            ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
            if ( Instance < 0 )
              goto LABEL_37;
          }
          else
          {
            v25 = (struct _IDA *)v27;
            ((void (__fastcall *)(struct IDataObject *))v27->lpVtbl->AddRef)(v27);
          }
          v29 = 0LL;
          Instance = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &v29);
          if ( Instance < 0 )
            goto LABEL_36;
          if ( !v9 )
          {
            Instance = -2147024882;
            *((_QWORD *)this + 78) = 0LL;
            v17 = -2147024882;
            v18 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
            v19 = (LPITEMIDLIST *)v18;
            if ( !v18 )
            {
LABEL_29:
              Instance = v17;
              goto LABEL_34;
            }
            *(_OWORD *)v18 = 0LL;
            *((_OWORD *)v18 + 1) = 0LL;
            *((_OWORD *)v18 + 2) = 0LL;
            *((_QWORD *)v18 + 6) = 0LL;
            v17 = SHILCloneFirst(&c_idlDesktop, (struct _ITEMID_CHILD **)v18 + 1);
            if ( v17 < 0 )
            {
              CIDLTree::`scalar deleting destructor'(v19);
              goto LABEL_29;
            }
            *((_QWORD *)this + 78) = v19;
            v20 = (CFillIDLTreeWalkCB *)operator new(0x18uLL);
            if ( !v20 )
              goto LABEL_34;
            v21 = CFillIDLTreeWalkCB::CFillIDLTreeWalkCB(v20, *((struct CIDLTree **)this + 78));
            if ( !v21 )
              goto LABEL_34;
            Instance = (*(__int64 (__fastcall **)(LPVOID, struct IDataObject *, __int64))(*(_QWORD *)v29 + 24LL))(
                         v29,
                         v27,
                         12LL);
            CFillIDLTreeWalkCB::Release(v21);
            if ( Instance < 0 )
              goto LABEL_34;
          }
          Instance = (*(__int64 (__fastcall **)(LPVOID, struct _IDA *, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v29 + 24LL))(
                       v29,
                       v25,
                       524LL,
                       0LL,
                       ((unsigned __int64)this + 224) & -(__int64)(this != 0LL));
          if ( Instance >= 0 )
          {
LABEL_35:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v29 + 16LL))(v29);
LABEL_36:
            (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v25 + 16LL))(v25);
            goto LABEL_37;
          }
LABEL_34:
          CExplorerBrowser::WalkComplete((CExplorerBrowser *)((char *)this + 224));
          goto LABEL_35;
        }
      }
      if ( v7->cidl == 1 )
      {
        Instance = SHBindToObject(
                     0LL,
                     (LPCITEMIDLIST)v8,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&ppv);
        if ( Instance < 0 )
          goto LABEL_37;
        v14 = 0LL;
        if ( v7->cidl )
          v14 = (const ITEMIDLIST *)((char *)v7 + v7[1].cidl);
        if ( (unsigned int)SHGetAttributesWithBindCtx(ppv, v14, v13, 0x20000000) )
        {
          v15 = 0LL;
          if ( v7->cidl )
            v15 = (const ITEMIDLIST *)((char *)v7 + v7[1].cidl);
          ppidlLast = v15;
          goto LABEL_19;
        }
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
        v16 = SHBindToFolderIDListParent(
                0LL,
                (LPCITEMIDLIST)v8,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&ppv,
                &ppidlLast);
      }
      else
      {
        v16 = SHBindToFolderIDListParent(
                0LL,
                (LPCITEMIDLIST)v8,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&ppv,
                &ppidlLast);
        v9 = 0;
      }
      Instance = v16;
      if ( v16 >= 0 )
      {
LABEL_19:
        v11 = ppv;
        goto LABEL_20;
      }
LABEL_37:
      ReleaseStgMediumHGLOBAL(v12, &v30);
LABEL_39:
      v22 = v27;
LABEL_42:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  else
  {
    v25 = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_NamespaceWalker,
                 0LL,
                 1u,
                 &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                 (LPVOID *)&v25);
    if ( Instance >= 0 )
    {
      v23 = (*(__int64 (__fastcall **)(struct _IDA *, struct IUnknown *, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v25 + 24LL))(
              v25,
              a3,
              524LL,
              0LL,
              ((unsigned __int64)this + 224) & -(__int64)(this != 0LL));
      v22 = v25;
      Instance = v23;
      goto LABEL_42;
    }
  }
  return (unsigned int)Instance;
}
