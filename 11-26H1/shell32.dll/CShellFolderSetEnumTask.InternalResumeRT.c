/*
 * XREFs of ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57071200@@@details@wil@@QEAA_NXZ
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z
 *     ?_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z
 *     ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Sort
 *     SHCoCreateCreateIDListChildBindCtx
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellFolderSetEnumTask::InternalResumeRT(CShellFolderSetEnumTask *this)
{
  HDPA *v2; // rsi
  int SortColumnArray; // edi
  IUnknown *v4; // rdx
  const ITEMIDLIST *v5; // rcx
  int v6; // r14d
  __int64 v7; // rcx
  int v8; // eax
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
  IUnknown v24; // [rsp+80h] [rbp+17h] BYREF
  PROPERTYKEY v25; // [rsp+88h] [rbp+1Fh] BYREF
  int v26; // [rsp+9Ch] [rbp+33h]

  v2 = (HDPA *)((char *)this + 136);
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 17, 10) )
  {
    lParam = 0LL;
    SortColumnArray = SHBindToObject(
                        0LL,
                        *((LPCITEMIDLIST *)this + 10),
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        (void **)&lParam);
    if ( SortColumnArray < 0 )
    {
      return (unsigned int)SortColumnArray;
    }
    v17 = 0;
    v18 = 0LL;
    v4 = 0LL;
    punk = 0LL;
    v5 = (const ITEMIDLIST *)*((_QWORD *)this + 11);
    if ( v5 )
    {
      SHCoCreateCreateIDListChildBindCtx(v5, 0LL, &punk);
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
      SortColumnArray = v8;
      goto LABEL_26;
    }
    SortColumnArray = CShellFolderSetEnumTask::_TryStealingEnumeration(this, (struct IShellFolder *)lParam, &v17);
    if ( SortColumnArray >= 0
      || (SortColumnArray = CShellFolderSetEnumTask::_TryStealingCollection(this, v9, &v17), SortColumnArray >= 0) )
    {
LABEL_26:
      if ( v18 )
      {
        IUnknown_SetSite(
          v18,
          (IUnknown *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        SortColumnArray = CShellFolderSetEnumTask::_Enum(this, (struct IEnumIDList *)v18, &v17);
        IUnknown_SetSite(v18, 0LL);
        ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
      }
      SafeRelease<IUpdatableItemSet>((IUnknown *)&punk);
      if ( v6 || *((_DWORD *)this + 26) )
      {
        if ( SortColumnArray >= 0 )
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
      else if ( SortColumnArray >= 0 )
      {
        if ( (*((_BYTE *)this + 100) & 1) != 0 && !*((_QWORD *)this + 14) && *v2 )
        {
          DPA_Sort(*v2, (PFNDACOMPARE)CShellFolderSetEnumTask::s_CompareIDs, lParam);
        }
        goto LABEL_36;
      }
      (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
      return (unsigned int)SortColumnArray;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57071200>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57071200>::GetImpl'::`2'::impl) )
    {
      ppunk = 0LL;
      v10 = *(int (__fastcall ***)(LPARAM, GUID *, IUnknown **))lParam;
      ppunk = 0LL;
      if ( (*v10)(lParam, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppunk) < 0 )
      {
        v11 = *((unsigned int *)this + 24);
        LODWORD(v11) = v11 | 0x8000;
        SortColumnArray = (*(__int64 (__fastcall **)(LPARAM, _QWORD, __int64, IUnknown **))(*(_QWORD *)lParam + 32LL))(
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
    v24.lpVtbl = 0LL;
    if ( (int)SHGetPostEnumOpFromBindCtx((struct IBindCtx *)punk, (struct tagENUMHINTINFO *)&v23) >= 0 )
    {
      IUnknown_Set(&ppunk, punk);
    }
    else
    {
      v25 = PKEY_ItemNameDisplay;
      v26 = 1;
      SortColumnArray = CreateSortColumnArray(
                          0LL,
                          (__int64)&v25,
                          1LL,
                          (__int64)&GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                          (__int64)&v23 + 8);
      if ( SortColumnArray < 0
        || (SortColumnArray = SHCreatePostEnumOpBindCtx(
                                (struct IBindCtx *)punk,
                                (DWORD *)&v23,
                                (struct IBindCtx **)&ppunk),
            SortColumnArray < 0) )
      {
LABEL_23:
        SafeRelease<IUpdatableItemSet>((IUnknown *)&ppunk);
        SafeRelease<IUpdatableItemSet>((IUnknown *)&v23 + 1);
        SafeRelease<IUpdatableItemSet>(&v24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        goto LABEL_26;
      }
    }
    v12 = *((unsigned int *)this + 24);
    LODWORD(v12) = v12 | 0x8000;
    SortColumnArray = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, __int64, _QWORD, IUnknown **))(*(_QWORD *)v21 + 216LL))(
                        v21,
                        0LL,
                        ppunk,
                        v12,
                        0LL,
                        &v18);
    if ( SortColumnArray == 1 && (*((_DWORD *)this + 24) & 0x2000) != 0 )
    {
      v17 = 1;
      SortColumnArray = 0;
    }
    goto LABEL_23;
  }
  return (unsigned int)-2147024882;
}
