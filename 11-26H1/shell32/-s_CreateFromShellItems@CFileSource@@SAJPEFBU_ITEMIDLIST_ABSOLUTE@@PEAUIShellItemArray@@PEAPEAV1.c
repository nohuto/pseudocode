/*
 * XREFs of ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180105EB0
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z @ 0x180105BB4 (-s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180589C50 (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x180104464 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x180104A4C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801060C0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::s_CreateFromShellItems(
        LPCITEMIDLIST pidl,
        struct IShellItemArray *a2,
        struct CFileSource **a3)
{
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rdi
  int Instance; // ebx
  LPITEMIDLIST v10; // rax
  struct IShellItemArrayVtbl *lpVtbl; // rax
  const ITEMIDLIST *v12; // rcx
  LPITEMIDLIST v13; // rsi
  unsigned int v14; // r14d
  struct IShellItemArrayVtbl *v15; // rax
  IUnknown *punk; // [rsp+20h] [rbp-10h] BYREF
  void *ppv; // [rsp+28h] [rbp-8h] BYREF
  int cpGrow; // [rsp+70h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v6 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 1;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    v10 = ILClone(pidl);
    *((_QWORD *)v7 + 1) = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        lpVtbl = a2->lpVtbl;
        cpGrow = 0;
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))lpVtbl->GetCount)(a2, &cpGrow);
        if ( Instance >= 0 )
        {
          if ( !cpGrow )
            goto LABEL_12;
          v12 = (const ITEMIDLIST *)*((_QWORD *)v7 + 1);
          ppv = 0LL;
          Instance = SHCreateItemFromIDList(v12, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
          if ( Instance >= 0 )
          {
            ppidl = 0LL;
            Instance = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(
                         cpGrow,
                         (volatile signed __int32 **)&ppidl);
            if ( Instance >= 0 )
            {
              v13 = ppidl;
              v14 = 0;
              while ( v14 < cpGrow )
              {
                v15 = a2->lpVtbl;
                punk = 0LL;
                Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))v15->GetItemAt)(
                             a2,
                             v14,
                             &punk);
                if ( Instance >= 0 )
                {
                  ppidl = 0LL;
                  Instance = SHGetIDListFromObject(punk, &ppidl);
                  if ( Instance >= 0 )
                  {
                    Instance = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                                 (__int64 *)v13,
                                 (__int64)ppidl);
                    if ( Instance < 0 )
                      ILFree(ppidl);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
                ++v14;
                if ( Instance < 0 )
                  goto LABEL_10;
              }
              if ( *(_QWORD *)&v13->mkid.cb && **(int **)&v13->mkid.cb > 0 )
              {
                *((_QWORD *)v7 + 2) = v13;
                _InterlockedIncrement((volatile signed __int32 *)v13[2].mkid.abID);
              }
LABEL_10:
              CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)v13);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            if ( Instance >= 0 )
            {
LABEL_12:
              _InterlockedIncrement(v7);
              *a3 = (struct CFileSource *)v7;
            }
          }
        }
      }
      else
      {
        _InterlockedIncrement(v7);
        *a3 = (struct CFileSource *)v7;
        Instance = 0;
      }
    }
    else
    {
      Instance = -2147024882;
    }
    CFileSource::Release((CFileSource *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
