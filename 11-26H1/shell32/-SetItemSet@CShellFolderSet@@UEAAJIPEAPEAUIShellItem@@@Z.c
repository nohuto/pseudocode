/*
 * XREFs of ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x1804545B0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x1800724D0 (DPA_EnumCallback.c)
 *     DPA_DeleteAllPtrs @ 0x1800E7C20 (DPA_DeleteAllPtrs.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderSet::SetItemSet(HDPA *this, unsigned int a2, struct IShellItem **a3)
{
  HDPA *v3; // r14
  int appended; // edi
  __int64 i; // rbx

  v3 = this + 11;
  DPA_EnumCallback(this[11], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  if ( *v3 )
    DPA_DeleteAllPtrs(*v3);
  appended = 0;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v3, a3[i]);
    if ( appended < 0 )
      break;
    ((void (__fastcall *)(struct IShellItem *))a3[i]->lpVtbl->AddRef)(a3[i]);
  }
  return (unsigned int)appended;
}
