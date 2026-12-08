/*
 * XREFs of ?Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDefFolderMenu::Initialize(
        CDefFolderMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  int v8; // ebx
  struct _DSA *v9; // rax
  int v10; // edi
  struct IUnknown **ItemPtr; // rax
  __int64 v12; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF

  v8 = 0;
  IUnknown_Set((IUnknown **)this + 11, a3);
  if ( !a2
    || (ILFree(*((LPITEMIDLIST *)this + 23)),
        v8 = SHILClone((const ITEMIDLIST *)a2, (struct _ITEMIDLIST_RELATIVE **)this + 23),
        v8 >= 0)
    && (SafeRelease<IUpdatableItemSet>((IUnknown *)this + 14),
        v8 = SHBindToObject(0LL, (LPCITEMIDLIST)a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)this + 14),
        v8 >= 0) )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 20);
    if ( *(_DWORD *)v9 )
    {
      if ( *(int *)v9 > 0 )
      {
        v10 = 0;
        do
        {
          ItemPtr = (struct IUnknown **)DSA_GetItemPtr(v9, v10);
          if ( ItemPtr )
          {
            IShellExtInit_Initialize(*ItemPtr, a2, (struct IDataObject *)a3, a4);
          }
          else
          {
            v8 = -2147467259;
          }
          v9 = (struct _DSA *)*((_QWORD *)this + 20);
          ++v10;
        }
        while ( v10 < *(_DWORD *)v9 );
      }
    }
    else
    {
      v12 = *((_QWORD *)this + 11);
      v15 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                  v12,
                  (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  (__int64)&v15) >= 0 )
      {
        punk = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)v15 + 24LL))(
               v15,
               0LL,
               &BHID_AssociationArray,
               &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               &punk) >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 26, punk);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
  }
  return (unsigned int)v8;
}
