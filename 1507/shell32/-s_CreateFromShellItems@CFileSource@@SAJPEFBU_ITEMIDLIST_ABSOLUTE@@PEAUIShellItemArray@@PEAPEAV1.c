/*
 * XREFs of ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18058808C
 * Callers:
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180587F10 (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 *     ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x1805884B4 (-s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180586BF4 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLI.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18058722C (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18058729C (-Release@CFileSource@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x180588284 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFileSource::s_CreateFromShellItems(
        LPCITEMIDLIST pidl,
        struct IShellItemArray *a2,
        struct CFileSource **a3)
{
  unsigned int v3; // r12d
  struct CFileSource **v6; // rdi
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // r14
  int Instance; // esi
  LPITEMIDLIST v10; // rax
  void *v11; // r15
  int v12; // ecx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  void *lpMem; // [rsp+30h] [rbp-10h]
  void *ppv; // [rsp+38h] [rbp-8h] BYREF
  int cpGrow; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v6 = a3;
  v7 = (volatile signed __int32 *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *v7 = 1;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v10 = ILClone(pidl);
    *((_QWORD *)v8 + 1) = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &cpGrow);
        if ( Instance >= 0 )
        {
          if ( !cpGrow )
          {
LABEL_28:
            if ( Instance >= 0 )
            {
              _InterlockedIncrement(v8);
              *v6 = (struct CFileSource *)v8;
            }
            goto LABEL_32;
          }
          Instance = SHCreateItemFromIDList(
                       *((LPCITEMIDLIST *)v8 + 1),
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv);
          if ( Instance >= 0 )
          {
            Instance = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(cpGrow);
            if ( Instance >= 0 )
            {
              v11 = lpMem;
              do
              {
                if ( v3 >= cpGrow )
                  break;
                Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
                             a2,
                             v3,
                             &punk);
                if ( Instance >= 0 )
                {
                  Instance = SHGetIDListFromObject(punk, &ppidl);
                  if ( Instance >= 0 )
                  {
                    Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr(
                                 (HDPA *)v11,
                                 ppidl);
                    if ( Instance < 0 )
                      CoTaskMemFree(ppidl);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
                ++v3;
              }
              while ( Instance >= 0 );
              if ( Instance >= 0 )
              {
                v12 = *(_QWORD *)v11 ? **(_DWORD **)v11 : 0;
                if ( v12 > 0 )
                {
                  *((_QWORD *)v8 + 2) = v11;
                  _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
                  v11 = lpMem;
                }
              }
              CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)v11);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            v6 = a3;
            goto LABEL_28;
          }
        }
      }
      else
      {
        _InterlockedIncrement(v8);
        *v6 = (struct CFileSource *)v8;
        Instance = 0;
      }
    }
    else
    {
      Instance = -2147024882;
    }
LABEL_32:
    CFileSource::Release((CFileSource *)v8);
    return (unsigned int)Instance;
  }
  return (unsigned int)-2147024882;
}
