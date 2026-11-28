/*
 * XREFs of HasAnyFilter @ 0x1804F87E4
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180080F60 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ILRemoveLastID @ 0x1800C8AB0 (ILRemoveLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall HasAnyFilter(const struct _ITEMIDLIST_RELATIVE *a1)
{
  unsigned int v1; // ebp
  ITEMIDLIST *i; // rsi
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+10h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+68h] [rbp+20h] BYREF

  v1 = 0;
  if ( (int)SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
  {
    for ( i = (ITEMIDLIST *)pidl;
          i && i->mkid.cb && SHBindToParent(i, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast) >= 0;
          ILRemoveLastID(i) )
    {
      if ( (*(int (__fastcall **)(void *, LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)ppv + 168LL))(
             ppv,
             ppidlLast,
             &pidl) < 0
        || (v1 = 1, (_DWORD)pidl != 2) )
      {
        v1 = 0;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v1 )
        break;
    }
    CoTaskMemFree(i);
  }
  return v1;
}
