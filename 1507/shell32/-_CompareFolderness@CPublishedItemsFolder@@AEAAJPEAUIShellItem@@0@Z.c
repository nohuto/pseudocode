/*
 * XREFs of ?_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z @ 0x180392B00
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180390F20 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishedItemsFolder::_CompareFolderness(
        CPublishedItemsFolder *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+24h] [rbp-24h] BYREF

  result = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
             a2,
             1614807040LL,
             &v5);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a3->lpVtbl->GetAttributes)(
               a3,
               1614807040LL,
               &v6);
    if ( (int)result >= 0 )
    {
      if ( v5 == v6 )
      {
        return 0LL;
      }
      else if ( (v5 & 0x60400000) == 0x60400000 )
      {
        return 0xFFFFLL;
      }
      else
      {
        return (v6 & 0x60400000) == 1614807040;
      }
    }
  }
  return result;
}
