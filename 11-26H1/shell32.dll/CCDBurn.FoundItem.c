/*
 * XREFs of ?FoundItem@CCDBurn@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCDBurn::FoundItem(CCDBurn *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  const struct _tagpropertykey *v6; // r8
  struct IShellFolder2 *v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  v8 = 0LL;
  if ( ((int (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder2 **))lpVtbl->QueryInterface)(
         a2,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v8) >= 0 )
  {
    v9 = 0LL;
    if ( (int)GetUInt64Property(v8, a3, v6, &v9) >= 0 )
    {
      *((_QWORD *)this + 81) += v9;
    }
    ((void (__fastcall *)(struct IShellFolder2 *))v8->lpVtbl->Release)(v8);
  }
  return 0LL;
}
