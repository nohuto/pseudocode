/*
 * XREFs of ILCompareRelIDs @ 0x1804EDE20
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802C10F0 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802D0300 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180301DA0 (-CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180390F20 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803F31F0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     CompareIDsImpl @ 0x1804F0A24 (CompareIDsImpl.c)
 *     CompareIDsImpl2 @ 0x1804F0C50 (CompareIDsImpl2.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1805096D0 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18052BD60 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ILCompareRelIDs(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 *a3, __int64 a4)
{
  _WORD *v4; // rbp
  _WORD *v7; // r14
  int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+18h] BYREF

  v4 = (unsigned __int16 *)((char *)a3 + *a3);
  v7 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
  if ( v7 && *v7 )
  {
    if ( v4 && *v4 )
    {
      v8 = SHILCloneFirst(a2, (LPITEMIDLIST *)&pv);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
               a1,
               pv,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v11);
        if ( v8 >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
                 v11,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &v10) < 0 )
            a4 = 0LL;
          else
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _WORD *, _WORD *))(*(_QWORD *)v11 + 56LL))(
                 v11,
                 a4 & 0xFFFFFFFFFFFF0000uLL,
                 v7,
                 v4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    if ( !v4 )
      return 0;
    v8 = 0xFFFF;
    if ( !*v4 )
      return 0;
  }
  return (unsigned int)v8;
}
