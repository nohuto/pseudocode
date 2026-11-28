/*
 * XREFs of ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18033C6C4
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x180348710 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18046078C (-_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800BEBC4 (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x18034940C (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetFilterProperty(
        const ITEMIDLIST *a1,
        struct IShellFolder *a2,
        const struct _tagpropertykey *a3,
        struct IFilterCondition **a4)
{
  HRESULT v7; // eax
  unsigned int PropertyFilterFromIDList; // ebx
  const ITEMIDLIST *ID; // rax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  ppv = 0LL;
  if ( a2 )
    v7 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &ppv);
  else
    v7 = SHBindToObject(0LL, a1, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
  if ( v7 < 0 )
  {
    ID = ILFindLastID(a1);
    return (unsigned int)SHGetFilterFromIDList(ID, a3, a4);
  }
  else
  {
    PropertyFilterFromIDList = _GetPropertyFilterFromIDList((const struct _ITEMIDLIST_ABSOLUTE *)a1, a3, 0LL, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return PropertyFilterFromIDList;
}
