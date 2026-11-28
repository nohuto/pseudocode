/*
 * XREFs of ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180530DA0
 * Callers:
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x180530830 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180530940 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180530B80 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180530DA0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805310B4 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180531480 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x18052C830 (-GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z.c)
 *     ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z @ 0x18052E3C4 (-GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z.c)
 *     ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x180530D3C (-_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180530DA0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x180531064 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 *     ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x1805311CC (-_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFolderItems::_EnsureItem(HDPA *this, unsigned int a2, struct _ITEMID_CHILD **a3)
{
  unsigned int v3; // edi
  HDPA *v4; // rbx
  unsigned int v5; // esi
  struct _ITEMID_CHILD *Ptr; // rax
  IUnknown **v7; // rcx
  const ITEMIDLIST **v8; // rcx
  unsigned int v9; // edx
  CFolderItems *v10; // rcx
  __int64 *v11; // rax
  HDPA v12; // rcx
  unsigned int v13; // edx
  HDPA v14; // rdx
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  struct IShellFolderView *v20; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMID_CHILD *v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v22; // [rsp+50h] [rbp-10h] BYREF

  v3 = 1;
  LODWORD(v22) = 1;
  v4 = this;
  v5 = 0;
  if ( !CFolderItems::_GetHDPA((CFolderItems *)this) )
    return (unsigned int)-2147024882;
  Ptr = (struct _ITEMID_CHILD *)g_pfn_DPA_GetPtr(v4[11], a2);
  v21 = Ptr;
  if ( !Ptr )
  {
    if ( *((_DWORD *)v4 + 25) )
      return v3;
    v7 = (IUnknown **)v4[10];
    if ( v7 && CFolder::GetShellFolderView(v7, &v20) >= 0 )
    {
      if ( *((_DWORD *)v4 + 24) )
      {
        hMem = 0LL;
        if ( ((int (__fastcall *)(struct IShellFolderView *, HLOCAL *, __int64 **))v20->lpVtbl->GetDropPoint)(
               v20,
               &hMem,
               &v22) >= 0 )
        {
          v8 = (const ITEMIDLIST **)hMem;
          if ( hMem )
          {
            if ( (_DWORD)v22 )
            {
              do
              {
                CFolderItems::_CopyItem(this, v5, v8[v5]);
                v8 = (const ITEMIDLIST **)hMem;
                ++v5;
              }
              while ( v5 < (unsigned int)v22 );
            }
            LocalFree(v8);
          }
        }
        v9 = a2;
        v10 = (CFolderItems *)this;
        *((_DWORD *)this + 25) = 1;
      }
      else
      {
        if ( ((int (__fastcall *)(struct IShellFolderView *, HLOCAL *))v20->lpVtbl->RefreshObject)(v20, &hMem) < 0
          || a2 >= (unsigned int)hMem
          || (int)GetObjectSafely(v20, &v21, a2) < 0
          || !CFolderItems::_CopyItem(this, a2, (const ITEMIDLIST *)v21) )
        {
          goto LABEL_22;
        }
        v9 = a2;
        v10 = (CFolderItems *)this;
      }
      LODWORD(v22) = CFolderItems::_EnsureItem(v10, v9, a3);
LABEL_22:
      ((void (__fastcall *)(struct IShellFolderView *))v20->lpVtbl->ArrangeGrid)(v20);
      return (unsigned int)v22;
    }
    v11 = (__int64 *)(v4 + 13);
    v22 = (__int64 *)(v4 + 13);
    if ( v4[13] )
      goto LABEL_28;
    v12 = v4[10];
    if ( v12 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)v12 + 13) + 32LL))(
        *((_QWORD *)v12 + 13),
        0LL,
        *((unsigned int *)this + 29),
        v22);
      v11 = v22;
      v4 = this;
    }
    if ( *v11 )
    {
LABEL_28:
      v13 = a2;
      if ( *((_DWORD *)v4 + 28) > a2 )
        return (unsigned int)CFolderItems::_EnsureItem((CFolderItems *)v4, v13, a3);
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)*v11 + 24LL))(*v11, 1LL, &hMem) )
      {
        v4 = this;
        v14 = this[10];
        if ( v14
          && (unsigned int)CFolderItems::_IncludeItem(
                             (CFolderItems *)this,
                             *((struct IShellFolder **)v14 + 13),
                             (struct _ITEMID_CHILD *)hMem)
          && DPA_InsertPtr(this[11], 0x7FFFFFFF, hMem) != -1 )
        {
          ++*((_DWORD *)this + 28);
        }
        else
        {
          CoTaskMemFree(hMem);
        }
        v11 = (__int64 *)(this + 13);
        if ( *((_DWORD *)this + 28) > a2 )
        {
          v13 = a2;
          return (unsigned int)CFolderItems::_EnsureItem((CFolderItems *)v4, v13, a3);
        }
      }
      SafeRelease<IShellItemArray>(v22);
      v4 = this;
      *((_DWORD *)this + 25) = 1;
    }
    else
    {
      *((_DWORD *)v4 + 25) = 1;
    }
    v13 = a2;
    return (unsigned int)CFolderItems::_EnsureItem((CFolderItems *)v4, v13, a3);
  }
  if ( a3 )
    *a3 = Ptr;
  return 0;
}
