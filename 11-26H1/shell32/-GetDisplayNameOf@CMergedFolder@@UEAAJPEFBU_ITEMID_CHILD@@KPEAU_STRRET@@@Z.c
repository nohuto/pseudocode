/*
 * XREFs of ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18005F710
 * Callers:
 *     ?GetDisplayNameOf@CMergedFolder@@WBA@EAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180415280 (-GetDisplayNameOf@CMergedFolder@@WBA@EAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18005F4D0 (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x18005FEF0 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z @ 0x1800602A4 (-_FixStrRetOffset@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAU_STRRET@@@Z.c)
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x180060348 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetDisplayNameOf(
        struct _DPA **this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  unsigned int i; // r12d
  struct WRAPPED_IDLIST *v8; // rdi
  int v9; // edx
  __int16 v10; // r15
  int v11; // eax
  int v12; // edx
  struct _DPA *v13; // rcx
  struct CMergedFldrNamespace *v14; // rbx
  struct IShellFolder2 *v15; // rax
  struct IShellFolder2 *v16; // rdi
  struct _STRRET *v17; // rsi
  CMergedFolder *v18; // rcx
  int fixed; // ebx
  struct CMergedFldrNamespace *v21; // [rsp+40h] [rbp-38h] BYREF
  struct WRAPPED_IDLIST *v22; // [rsp+48h] [rbp-30h] BYREF
  struct _STRRET *v23; // [rsp+50h] [rbp-28h]
  struct IShellFolder2 *v24; // [rsp+58h] [rbp-20h] BYREF

  v23 = a4;
  for ( i = 0; ; ++i )
  {
    v24 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    if ( (int)CMergedFolder::_GetWrappedPidlAtOffset(a2, i, &v22) < 0 )
      break;
    v8 = v22;
    if ( *(_DWORD *)a2[2].mkid.abID < 4u )
    {
      v9 = *(_DWORD *)v22;
      LOBYTE(v10) = 0;
    }
    else
    {
      v9 = *((unsigned __int16 *)v22 + 1);
      v10 = *(_WORD *)v22;
    }
    v21 = 0LL;
    if ( v9 < 0 )
      break;
    v11 = CMergedFolder::_NamespaceCount((CMergedFolder *)this);
    if ( v12 >= v11 )
      break;
    v13 = this[12];
    v14 = v13 ? (struct CMergedFldrNamespace *)DPA_GetPtr(v13, v12) : 0LL;
    v21 = v14;
    if ( !v14 )
      break;
    v15 = (struct IShellFolder2 *)ILCloneFirst((LPCITEMIDLIST)((char *)v8 + 4));
    v24 = v15;
    v16 = v15;
    if ( !v15 )
      break;
    if ( (v10 & 1) == 0 && (*((_DWORD *)v14 + 8) & 0x1000) != 0 )
      goto LABEL_13;
    ILFree((LPITEMIDLIST)v15);
  }
  if ( CMergedFolder::_GetSubPidl(
         (CMergedFolder *)this,
         (const struct _ITEMID_CHILD *)a2,
         0,
         0LL,
         0LL,
         (struct _ITEMID_CHILD **)&v24,
         &v21) >= 0 )
  {
    v14 = v21;
    v16 = v24;
LABEL_13:
    v17 = v23;
    fixed = (*(__int64 (__fastcall **)(_QWORD, struct IShellFolder2 *, _QWORD, struct _STRRET *))(**(_QWORD **)v14 + 88LL))(
              *(_QWORD *)v14,
              v16,
              a3,
              v23);
    if ( fixed >= 0 )
      fixed = CMergedFolder::_FixStrRetOffset(v18, (const struct _ITEMID_CHILD *)v16, v17);
    ILFree((LPITEMIDLIST)v16);
    return (unsigned int)fixed;
  }
  if ( (!a2 || (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a2)) && (a3 & 0xC001) == 0x8000 )
  {
    v24 = 0LL;
    fixed = CMergedFolder::_GetFolder2(this, 0LL, 0LL, &v24);
    if ( fixed >= 0 )
    {
      fixed = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, _QWORD, struct _STRRET *))v24->lpVtbl->GetDisplayNameOf)(
                v24,
                0LL,
                a3,
                v23);
      ((void (__fastcall *)(struct IShellFolder2 *))v24->lpVtbl->Release)(v24);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)fixed;
}
