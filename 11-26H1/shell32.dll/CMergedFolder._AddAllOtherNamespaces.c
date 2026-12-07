/*
 * XREFs of ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

void __fastcall CMergedFolder::_AddAllOtherNamespaces(struct _DPA **this, struct _ITEMID_CHILD **a2)
{
  struct _ITEMID_CHILD *v3; // rdx
  struct _ITEMID_CHILD *v5; // r15
  unsigned int i; // esi
  struct WRAPPED_IDLIST *v7; // rbx
  int v8; // edx
  __int16 v9; // di
  ITEMIDLIST *v10; // rax
  struct CMergedFldrNamespace *v11; // rdi
  int j; // esi
  struct _DPA *v13; // rcx
  struct CMergedFldrNamespace *Ptr; // rax
  CMergedFolder *v15; // rcx
  struct CMergedFldrNamespace *v16; // rbx
  __int64 *v17; // rcx
  __int64 v18; // rax
  ITEMIDLIST *v19; // rbx
  struct CMergedFldrNamespace *v20; // [rsp+40h] [rbp-30h] BYREF
  struct WRAPPED_IDLIST *v21; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-18h] BYREF
  struct IBindCtx *v24; // [rsp+60h] [rbp-10h] BYREF

  pv = 0LL;
  v3 = *a2;
  v24 = 0LL;
  if ( (int)GetRelativeNameAndParseBindCtxFromFolder(
              (struct IShellFolder *)this,
              (const ITEMIDLIST *)v3,
              (unsigned __int16 **)&pv,
              &v24) >= 0 )
  {
    v5 = *a2;
    for ( i = 0; ; ++i )
    {
      pidl = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      if ( (int)CMergedFolder::_GetWrappedPidlAtOffset((char *)v5, i, &v21) < 0 )
      {
        break;
      }
      v7 = v21;
      if ( *((_DWORD *)v5 + 2) < 4u )
      {
        v8 = *(_DWORD *)v21;
        LOBYTE(v9) = 0;
      }
      else
      {
        v8 = *((unsigned __int16 *)v21 + 1);
        v9 = *(_WORD *)v21;
      }
      if ( (int)CMergedFolder::_Namespace((CMergedFolder *)this, v8, &v20) < 0 )
      {
        break;
      }
      v10 = ILCloneFirst((LPCITEMIDLIST)((char *)v7 + 4));
      pidl = v10;
      if ( !v10 )
      {
        break;
      }
      if ( (v9 & 1) == 0 )
      {
        v11 = v20;
        if ( (*((_DWORD *)v20 + 8) & 0x100) != 0 )
        {
          goto LABEL_10;
        }
      }
      ILFree(v10);
    }
    if ( (int)CMergedFolder::_GetSubPidl((CMergedFolder *)this, v5, 0, 0LL, 0LL, (struct _ITEMID_CHILD **)&pidl, &v20) < 0 )
    {
      goto LABEL_20;
    }
    v11 = v20;
    v10 = pidl;
LABEL_10:
    ILFree(v10);
    for ( j = 0; ; ++j )
    {
      v13 = this[12];
      if ( !v13 )
      {
        break;
      }
      Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v13, j);
      v16 = Ptr;
      if ( !Ptr )
      {
        break;
      }
      if ( (Ptr == v11
         || !*((_DWORD *)this + 38)
         || !v11
         || (*((_BYTE *)Ptr + 32) & 2) == 0
         || *((_DWORD *)Ptr + 9) == *((_DWORD *)v11 + 9))
        && !(unsigned int)CMergedFolder::_ContainsSrcID(v15, *a2, j) )
      {
        v17 = *(__int64 **)v16;
        v18 = **(_QWORD **)v16;
        pidl = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct IBindCtx *, LPVOID, _QWORD, LPITEMIDLIST *, _QWORD))(v18 + 24))(
               v17,
               0LL,
               v24,
               pv,
               0LL,
               &pidl,
               0LL) >= 0 )
        {
          v19 = pidl;
          CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pidl, j, 1, a2);
          ILFree(v19);
        }
      }
    }
LABEL_20:
    ((void (__fastcall *)(struct IBindCtx *))v24->lpVtbl->Release)(v24);
    CoTaskMemFree(pv);
  }
}
