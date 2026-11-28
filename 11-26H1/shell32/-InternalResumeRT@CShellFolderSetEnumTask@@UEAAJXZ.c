/*
 * XREFs of ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18019C060
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006017C (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DPA_Sort @ 0x1800E9768 (DPA_Sort.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180195D1C (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x1801BFCA0 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x1804542A0 (-SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z.c)
 *     ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z @ 0x180454460 (-SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x18045462C (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 *     ?_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x1804547A0 (-_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57071200@@@details@wil@@QEAA_NXZ @ 0x180454860 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57071200@@@details@wil@@QEAA_NXZ.c)
 *     SHCoCreateCreateIDListChildBindCtx @ 0x18053413C (SHCoCreateCreateIDListChildBindCtx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellFolderSetEnumTask::InternalResumeRT(CShellFolderSetEnumTask *this)
{
  HDPA *v2; // rsi
  HRESULT v3; // edi
  IUnknown *v4; // rdx
  void *v5; // rcx
  int v6; // r14d
  __int64 v7; // rcx
  HRESULT v8; // eax
  struct IShellFolder *v9; // rdx
  int (__fastcall **v10)(LPARAM, GUID *, IUnknown **); // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  HDPA v14; // r9
  UINT v15; // edx
  int v17; // [rsp+40h] [rbp-29h] BYREF
  IUnknown *v18; // [rsp+48h] [rbp-21h] BYREF
  LPARAM lParam; // [rsp+50h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-11h] BYREF
  __int64 v21; // [rsp+60h] [rbp-9h] BYREF
  IUnknown *ppunk; // [rsp+68h] [rbp-1h] BYREF
  __int128 v23; // [rsp+70h] [rbp+7h] BYREF
  __int64 v24; // [rsp+80h] [rbp+17h] BYREF
  PROPERTYKEY v25; // [rsp+88h] [rbp+1Fh] BYREF
  int v26; // [rsp+9Ch] [rbp+33h]

  v2 = (HDPA *)((char *)this + 136);
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 17, 10) )
  {
    lParam = 0LL;
    v3 = SHBindToObject(
           0LL,
           *((LPCITEMIDLIST *)this + 10),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&lParam);
    if ( v3 < 0 )
      return (unsigned int)v3;
    v17 = 0;
    v18 = 0LL;
    v4 = 0LL;
    punk = 0LL;
    v5 = (void *)*((_QWORD *)this + 11);
    if ( v5 )
    {
      SHCoCreateCreateIDListChildBindCtx(v5);
      v4 = punk;
    }
    v6 = 0;
    v7 = *((_QWORD *)this + 14);
    if ( v7 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, IUnknown *, _QWORD, IUnknown **))(*(_QWORD *)v7 + 24LL))(
             v7,
             v4,
             *((unsigned int *)this + 24),
             &v18);
LABEL_25:
      v3 = v8;
      goto LABEL_26;
    }
    v3 = CShellFolderSetEnumTask::_TryStealingEnumeration(this, (struct IShellFolder *)lParam, &v17);
    if ( v3 >= 0 || (v3 = CShellFolderSetEnumTask::_TryStealingCollection(this, v9, &v17), v3 >= 0) )
    {
LABEL_26:
      if ( v18 )
      {
        IUnknown_SetSite(
          v18,
          (IUnknown *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        v3 = CShellFolderSetEnumTask::_Enum(this, (struct IEnumIDList *)v18, &v17);
        IUnknown_SetSite(v18, 0LL);
        ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
      if ( v6 || *((_DWORD *)this + 26) )
      {
        if ( v3 >= 0 )
        {
LABEL_36:
          if ( (int)CRunnableTask::ShouldContinue(this) >= 0 )
          {
            if ( *((_DWORD *)this + 26) )
            {
              v14 = (HDPA)v17;
              v15 = 1027;
            }
            else
            {
              v14 = *v2;
              v15 = 1026;
            }
            SendMessageW(*((HWND *)this + 9), v15, 0LL, (LPARAM)v14);
          }
        }
      }
      else if ( v3 >= 0 )
      {
        if ( (*((_BYTE *)this + 100) & 1) != 0 && !*((_QWORD *)this + 14) && *v2 )
          DPA_Sort(*v2, CShellFolderSetEnumTask::s_CompareIDs, lParam);
        goto LABEL_36;
      }
      (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
      return (unsigned int)v3;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57071200>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57071200>::GetImpl'::`2'::impl) )
    {
      ppunk = 0LL;
      v10 = *(int (__fastcall ***)(LPARAM, GUID *, IUnknown **))lParam;
      ppunk = 0LL;
      if ( (*v10)(lParam, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppunk) < 0 )
      {
        v11 = *((unsigned int *)this + 24);
        LODWORD(v11) = v11 | 0x8000;
        v3 = (*(__int64 (__fastcall **)(LPARAM, _QWORD, __int64, IUnknown **))(*(_QWORD *)lParam + 32LL))(
               lParam,
               0LL,
               v11,
               &v18);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppunk);
      goto LABEL_26;
    }
    v21 = 0LL;
    if ( (**(int (__fastcall ***)(LPARAM, GUID *, __int64 *))lParam)(
           lParam,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v21) < 0 )
    {
      v13 = *((unsigned int *)this + 24);
      LODWORD(v13) = v13 | 0x8000;
      v8 = (*(__int64 (__fastcall **)(LPARAM, _QWORD, __int64, IUnknown **))(*(_QWORD *)lParam + 32LL))(
             lParam,
             0LL,
             v13,
             &v18);
      goto LABEL_25;
    }
    v6 = 1;
    ppunk = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    if ( SHGetPostEnumOpFromBindCtx((struct IBindCtx *)punk, (struct tagENUMHINTINFO *)&v23) >= 0 )
    {
      IUnknown_Set(&ppunk, punk);
    }
    else
    {
      v25 = PKEY_ItemNameDisplay;
      v26 = 1;
      v3 = CreateSortColumnArray(0LL, &v25, 1LL, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, (char *)&v23 + 8);
      if ( v3 < 0
        || (v3 = SHCreatePostEnumOpBindCtx(
                   (struct IBindCtx *)punk,
                   (const struct tagENUMHINTINFO *)&v23,
                   (struct IBindCtx **)&ppunk),
            v3 < 0) )
      {
LABEL_23:
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v23 + 1);
        SafeRelease<IUpdatableItemSet>(&v24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        goto LABEL_26;
      }
    }
    v12 = *((unsigned int *)this + 24);
    LODWORD(v12) = v12 | 0x8000;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, __int64, _QWORD, IUnknown **))(*(_QWORD *)v21 + 216LL))(
           v21,
           0LL,
           ppunk,
           v12,
           0LL,
           &v18);
    if ( v3 == 1 && (*((_DWORD *)this + 24) & 0x2000) != 0 )
    {
      v17 = 1;
      v3 = 0;
    }
    goto LABEL_23;
  }
  return (unsigned int)-2147024882;
}
