/*
 * XREFs of ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1800CEAB8
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1800CE210 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800D015C (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CItemThumbnail::_NewItemsEqualToCurrent(__int64 a1, IUnknown *a2, HDSA *a3)
{
  unsigned int v6; // edi
  _DWORD *v7; // rbx
  int v8; // ecx
  int i; // esi
  _QWORD **ItemPtr; // rax
  const struct _ITEMIDLIST_RELATIVE *v11; // r12
  _QWORD *v12; // rax
  const struct _ITEMIDLIST_RELATIVE *v13; // r13
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  struct IShellFolder *v16; // [rsp+38h] [rbp-48h] BYREF
  VARIANT var2; // [rsp+40h] [rbp-40h] BYREF
  VARIANT var1; // [rsp+58h] [rbp-28h] BYREF

  v6 = 0;
  v7 = *(_DWORD **)(a1 + 80);
  if ( v7 )
    LODWORD(v7) = *v7;
  if ( *a3 )
    v8 = *(_DWORD *)*a3;
  else
    v8 = 0;
  if ( v8 == (_DWORD)v7 )
  {
    ppidl = 0LL;
    if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
    {
      if ( ILIsEqual(ppidl, *(LPCITEMIDLIST *)(a1 + 64)) )
      {
        v16 = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellFolder **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v16) >= 0 )
        {
          for ( i = 0; i < (int)v7; ++i )
          {
            ItemPtr = (_QWORD **)DSA_GetItemPtr(*(HDSA *)(a1 + 80), i);
            v11 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(_QWORD *))(*ItemPtr[1] + 24LL))(ItemPtr[1]);
            v12 = DSA_GetItemPtr(*a3, i);
            v13 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 24LL))(*v12);
            v6 = 0;
            if ( SHCompareIDs(v16, 0x10000000LL, v11, v13, 0LL) )
              break;
            memset(&var1, 0, sizeof(var1));
            if ( ((int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, const PROPERTYKEY *, VARIANT *))v16->lpVtbl[1].EnumObjects)(
                   v16,
                   v11,
                   &PKEY_DateModified,
                   &var1) < 0 )
              break;
            memset(&var2, 0, sizeof(var2));
            if ( ((int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, const PROPERTYKEY *, VARIANT *))v16->lpVtbl[1].EnumObjects)(
                   v16,
                   v13,
                   &PKEY_DateModified,
                   &var2) >= 0 )
            {
              LOBYTE(v6) = VariantCompare(&var1, &var2) == 0;
              VariantClear(&var2);
            }
            VariantClear(&var1);
            if ( !v6 )
              break;
          }
        }
        if ( v16 )
          ((void (__fastcall *)(struct IShellFolder *))v16->lpVtbl->Release)(v16);
      }
      ILFree(ppidl);
    }
  }
  return v6;
}
