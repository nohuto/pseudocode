/*
 * XREFs of ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180061800
 * Callers:
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180061710 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180061800 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x180553C80 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180553DC0 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805541C0 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180554590 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180061800 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x180061A84 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x18054D940 (-GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z.c)
 *     ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x180554130 (-_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x1805542EC (-_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItems::_EnsureItem(HDPA *this, unsigned int a2, struct _ITEMID_CHILD **a3)
{
  struct _ITEMID_CHILD *Ptr; // rax
  unsigned int v7; // edi
  HDPA v8; // rcx
  __int64 *v9; // r14
  __int64 v10; // rcx
  bool v12; // zf
  const struct _ITEMID_CHILD **v13; // rcx
  __int64 i; // r14
  HDPA v15; // rcx
  HDPA v16; // rdx
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v19; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-18h] BYREF

  if ( !CFolderItems::_GetHDPA((CFolderItems *)this) )
    return (unsigned int)-2147024882;
  Ptr = (struct _ITEMID_CHILD *)DPA_GetPtr(this[11], a2);
  v19 = Ptr;
  if ( Ptr )
  {
    if ( a3 )
      *a3 = Ptr;
    return 0;
  }
  v7 = 1;
  if ( *((_DWORD *)this + 25) )
    return v7;
  v8 = this[10];
  ppvOut = 0LL;
  if ( v8
    && IUnknown_QueryService(
         *((IUnknown **)v8 + 19),
         &IID_IFolderView,
         &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
         &ppvOut) >= 0 )
  {
    v12 = *((_DWORD *)this + 24) == 0;
    v20 = 0;
    if ( v12 )
    {
      if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v20) < 0
        || a2 >= v20
        || (int)GetObjectSafely((struct IShellFolderView *)ppvOut, &v19, a2) < 0
        || !CFolderItems::_CopyItem((CFolderItems *)this, a2, v19) )
      {
        goto LABEL_28;
      }
    }
    else
    {
      hMem = 0LL;
      if ( (*(int (__fastcall **)(void *, HLOCAL *, unsigned int *))(*(_QWORD *)ppvOut + 136LL))(ppvOut, &hMem, &v20) >= 0 )
      {
        v13 = (const struct _ITEMID_CHILD **)hMem;
        if ( hMem )
        {
          for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
          {
            CFolderItems::_CopyItem((CFolderItems *)this, i, v13[i]);
            v13 = (const struct _ITEMID_CHILD **)hMem;
          }
          LocalFree(v13);
        }
      }
      *((_DWORD *)this + 25) = 1;
    }
    v7 = CFolderItems::_EnsureItem((CFolderItems *)this, a2, a3);
LABEL_28:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    return v7;
  }
  v9 = (__int64 *)(this + 13);
  if ( this[13] )
    goto LABEL_7;
  v15 = this[10];
  if ( v15 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)v15 + 13) + 32LL))(
      *((_QWORD *)v15 + 13),
      0LL,
      *((unsigned int *)this + 29),
      (char *)this + 104);
  if ( *v9 )
  {
LABEL_7:
    while ( *((_DWORD *)this + 28) <= a2 )
    {
      v10 = *v9;
      hMem = 0LL;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, HLOCAL *, _QWORD))(*(_QWORD *)v10 + 24LL))(
             v10,
             1LL,
             &hMem,
             0LL) )
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
        goto LABEL_10;
      }
      v16 = this[10];
      if ( v16
        && (unsigned int)CFolderItems::_IncludeItem(
                           (CFolderItems *)this,
                           *((struct IShellFolder **)v16 + 13),
                           (struct _ITEMID_CHILD *)hMem)
        && DPA_InsertPtr(this[11], 0x7FFFFFFF, hMem) != -1 )
      {
        ++*((_DWORD *)this + 28);
      }
      else
      {
        ILFree((LPITEMIDLIST)hMem);
      }
    }
  }
  else
  {
LABEL_10:
    *((_DWORD *)this + 25) = 1;
  }
  return (unsigned int)CFolderItems::_EnsureItem((CFolderItems *)this, a2, a3);
}
