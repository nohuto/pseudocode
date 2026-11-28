/*
 * XREFs of ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180047BC0
 * Callers:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180047040 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180047AD4 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180048710 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180048770 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180048820 (-GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     BindCtx_AddObjectParam @ 0x18004958C (BindCtx_AddObjectParam.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CBaseOverlayHandler::IsMemberOf(CBaseOverlayHandler *this, const unsigned __int16 *a2, DWORD a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, struct IUnknown **); // r14
  unsigned int v6; // r12d
  IBindCtx *v7; // r15
  HRESULT v8; // esi
  _DWORD *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, struct IUnknown **); // rdi
  __int64 (__fastcall *v11)(_QWORD, GUID *, struct IUnknown **); // rbx
  HRESULT v12; // eax
  void (__fastcall *v13)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IUnknown **)); // rbx
  struct IUnknown *v14; // rdi
  CParseAndCreateItem *v15; // rbx
  int v16; // esi
  __int64 (__fastcall *v17)(PCWSTR, GUID *, CParseAndCreateItem **); // rdi
  int v18; // eax
  void (__fastcall *v19)(PCWSTR); // rdi
  int (*v20)(CParseAndCreateItem *__hidden, const struct _GUID *, void **); // rdi
  HRESULT v21; // eax
  void (__fastcall *v22)(CParseAndCreateItem *); // rdi
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  void *v24; // rdi
  _DWORD *v26; // rcx
  _DWORD *v27; // r8
  struct IBindCtx *v28; // [rsp+30h] [rbp-D0h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-C8h] BYREF
  CParseAndCreateItem *v30; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v31; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR pszName; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v35; // [rsp+70h] [rbp-90h] BYREF

  pszName = a2;
  v5 = 0LL;
  ppv[0] = 0LL;
  v6 = 1;
  memset_0(&v35, 0, sizeof(v35));
  v35.dwFileAttributes = a3;
  if ( (int)_CreateFileSysBindCtx(0LL, &v35, &v28) < 0 )
    goto LABEL_40;
  v7 = v28;
  ppv[0] = 0LL;
  v31 = 0LL;
  v8 = -2147024882;
  v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IUnknown **))v9;
  if ( v9 )
  {
    v9[2] = 0;
    *((_QWORD *)v9 + 2) = 0LL;
    *(_QWORD *)v9 = &CParseAndCreateItem::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v5 = v10;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IUnknown **)))(*v10)[1])(v10);
    v8 = 0;
  }
  if ( v8 >= 0 )
  {
    v11 = **v5;
    if ( (char *)v11 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
      v12 = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
              v5,
              &GUID_67efed0e_e827_4408_b493_78f3982b685c,
              &v31);
    else
      v12 = v11(v5, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v31);
    v8 = v12;
    v13 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IUnknown **)))(*v5)[2];
    if ( (char *)v13 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v5);
    else
      v13(v5);
  }
  if ( v8 >= 0 )
  {
    v14 = v31;
    pbc = v7;
    if ( v7 )
    {
      ((void (__fastcall *)(IBindCtx *))v7->lpVtbl->AddRef)(v7);
    }
    else
    {
      v8 = CreateBindCtx(0, &pbc);
      if ( v8 < 0 )
      {
LABEL_16:
        if ( v8 >= 0 )
        {
          if ( !v7 )
            v8 = BindCtx_AddObjectParam((CThreadBindCtx *)pbc, L"Parse Translate Aliases", 0LL);
          if ( v8 >= 0 )
          {
            v8 = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
            if ( v8 >= 0 )
            {
              v15 = 0LL;
              ppv[0] = 0LL;
              v16 = -2147467262;
              v30 = 0LL;
              if ( pbc )
              {
                if ( ((int (__fastcall *)(IBindCtx *, const unsigned __int16 *, PCWSTR *))pbc->lpVtbl->GetObjectParam)(
                       pbc,
                       L"ParseAndCreateItem",
                       &pszName) >= 0 )
                {
                  v17 = **(__int64 (__fastcall ***)(PCWSTR, GUID *, CParseAndCreateItem **))pszName;
                  if ( (char *)v17 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
                    v18 = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                            pszName,
                            &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                            &v30);
                  else
                    v18 = v17(pszName, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v30);
                  v16 = v18;
                  v19 = *(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 16LL);
                  if ( (char *)v19 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                    CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(pszName);
                  else
                    v19(pszName);
                }
                v15 = v30;
              }
              if ( v16 < 0 )
                goto LABEL_52;
              v20 = *(int (**)(CParseAndCreateItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v15 + 32LL);
              v21 = v20 == CParseAndCreateItem::GetItem
                  ? CParseAndCreateItem::GetItem(v15, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv)
                  : ((__int64 (__fastcall *)(CParseAndCreateItem *, GUID *, void **))v20)(
                      v15,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      ppv);
              v8 = v21;
              v22 = *(void (__fastcall **)(CParseAndCreateItem *))(*(_QWORD *)v30 + 16LL);
              if ( (char *)v22 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v30);
              else
                v22(v30);
              if ( v8 < 0 )
LABEL_52:
                v8 = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
              CoTaskMemFree(ppidl);
            }
          }
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
        Release = v31->lpVtbl->Release;
        if ( (char *)Release == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
          CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v31);
        else
          ((void (__fastcall *)(struct IUnknown *))Release)(v31);
        goto LABEL_38;
      }
    }
    v8 = BindCtx_AddObjectParam((CThreadBindCtx *)pbc, L"ParseAndCreateItem", v14);
    if ( v8 < 0 )
      SafeRelease<IBindCtx>(&pbc);
    goto LABEL_16;
  }
LABEL_38:
  ((void (__fastcall *)(struct IBindCtx *))v28->lpVtbl->Release)(v28);
  if ( v8 >= 0
    && (int)CBaseOverlayHandler::_GetItemStatus(this, (struct IShellItem *)ppv[0], (enum ItemSyncStatus *)&pbc) >= 0 )
  {
    if ( *((_DWORD *)this + 2) == (_DWORD)pbc )
    {
LABEL_60:
      v6 = 0;
    }
    else
    {
      v26 = (_DWORD *)*((_QWORD *)this + 2);
      v27 = &v26[*((_QWORD *)this + 3)];
      while ( v26 != v27 )
      {
        if ( *v26 == (_DWORD)pbc )
          goto LABEL_60;
        ++v26;
      }
    }
  }
LABEL_40:
  v24 = ppv[0];
  if ( ppv[0] )
  {
    ppv[0] = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return v6;
}
