/*
 * XREFs of ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x1801BF9B8
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800F82D0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180227008 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetSpecificFileCount@CFileSource@@QEAAKXZ @ 0x1801BFB04 (-GetSpecificFileCount@CFileSource@@QEAAKXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180589534 (-GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::s_ConvertToShellItemArray(struct CFileSource *this, struct IShellItemArray **ppv)
{
  HRESULT v4; // ebx
  unsigned int SpecificFileCount; // eax
  __int64 v6; // rcx
  UINT v7; // esi
  unsigned __int64 v8; // rbx
  LPCITEMIDLIST *v9; // rax
  LPCITEMIDLIST *v10; // r14
  __int64 v11; // rbp
  int SpecificFile; // eax
  __int64 v13; // rdi
  const ITEMIDLIST *v14; // rcx
  const ITEMIDLIST *v15; // rax
  void *ppva; // [rsp+60h] [rbp+8h] BYREF

  *ppv = 0LL;
  v4 = -2147024809;
  if ( this )
  {
    SpecificFileCount = CFileSource::GetSpecificFileCount(this);
    v7 = SpecificFileCount;
    if ( SpecificFileCount )
    {
      v8 = 8LL * SpecificFileCount;
      if ( !is_mul_ok(SpecificFileCount, 8uLL) )
        v8 = -1LL;
      v9 = (LPCITEMIDLIST *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        memset_0(v9, 0, v8);
        v11 = 0LL;
        while ( (unsigned int)v11 < v7 )
        {
          SpecificFile = CFileSource::GetSpecificFile(this, v11, (struct _ITEMIDLIST_ABSOLUTE **)&v10[v11]);
          v11 = (unsigned int)(v11 + 1);
          v4 = SpecificFile;
          if ( SpecificFile < 0 )
            goto LABEL_11;
        }
        v4 = SHCreateShellItemArrayFromIDLists(v7, v10, ppv);
LABEL_11:
        v13 = 0LL;
        do
        {
          ILFree((LPITEMIDLIST)v10[v13]);
          v13 = (unsigned int)(v13 + 1);
        }
        while ( (unsigned int)v13 < v7 );
        CZeroInitNew::operator delete(v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      v14 = *(const ITEMIDLIST **)(v6 + 8);
      ppva = 0LL;
      v15 = ILClone(v14);
      v4 = SHCreateItemFromIDList(v15, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppva);
      if ( v4 >= 0 )
      {
        v4 = SHCreateShellItemArrayFromShellItem(
               (IShellItem *)ppva,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
      }
    }
  }
  return (unsigned int)v4;
}
