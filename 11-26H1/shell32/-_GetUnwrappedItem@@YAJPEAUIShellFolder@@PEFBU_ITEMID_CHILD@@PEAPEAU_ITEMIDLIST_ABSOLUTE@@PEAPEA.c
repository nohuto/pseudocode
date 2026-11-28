/*
 * XREFs of ?_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@PEAPEAU2@@Z @ 0x18044A094
 * Callers:
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804495D0 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18044A3EC (-_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetUnwrappedItem(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        struct IShellFolder **a4,
        struct _ITEMID_CHILD **a5)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  *a5 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v12 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMID_CHILD *, _QWORD, GUID *, __int64 *))lpVtbl->BindToObject)(
         a1,
         a2,
         0LL,
         &GUID_3c5a1c94_c951_4cb7_bb6d_3b93f30cce93,
         &v12);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v11);
    if ( v8 >= 0 )
    {
      v10 = 0LL;
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
             v11,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v10);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **, struct IShellFolder **, struct _ITEMID_CHILD **))(*(_QWORD *)v10 + 32LL))(
               v10,
               a3,
               a4,
               a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}
