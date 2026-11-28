/*
 * XREFs of ?RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1804F7C10
 * Callers:
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x1804F7AD0 (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall RebuildMatchedFilterIDList(
        const ITEMIDLIST *Src,
        struct _DPA **a2,
        __int64 a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int v8; // esi
  struct _DPA *v9; // rcx
  PVOID Ptr; // rdi
  int v11; // eax
  const ITEMIDLIST *v12; // rax
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+40h] [rbp-20h] BYREF

  *a4 = 0LL;
  v8 = SHBindToObject(0LL, Src, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)SecuritySet);
  if ( v8 >= 0 )
  {
    v9 = *a2;
    if ( a3 )
    {
      Ptr = g_pfn_DPA_GetPtr(v9, 0LL);
      v8 = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64, LPVOID *))(**(_QWORD **)SecuritySet + 176LL))(
             *(_QWORD *)SecuritySet,
             Ptr,
             a3,
             &pv);
      if ( v8 >= 0 )
      {
        v8 = SHILCombine(Src, (const ITEMIDLIST *)pv, a4);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      if ( v9 )
        v11 = *(_DWORD *)v9;
      else
        v11 = 0;
      if ( v11 == 1 )
      {
        v12 = (const ITEMIDLIST *)g_pfn_DPA_GetPtr(v9, 0LL);
        v8 = SHBindToObject(*(IShellFolder **)SecuritySet, v12, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &pv);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)pv + 200LL))(pv, v16);
          if ( v8 >= 0 )
            v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, struct _ITEMIDLIST_ABSOLUTE **))(**(_QWORD **)SecuritySet
                                                                                            + 192LL))(
                   *(_QWORD *)SecuritySet,
                   v16,
                   a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      else
      {
        v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)Src, a4);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)v8;
}
