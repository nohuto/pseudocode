/*
 * XREFs of ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046C954
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18046A980 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180087FA8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x18046989C (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18046C564 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046CB84 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18046D5D8 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 *     ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x18046EA9C (-s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumTask::_EnumItemsFromFolder(CEnumTask *this, struct _GUID *a2, __int64 a3, HDSA *a4)
{
  int v6; // esi
  __int64 Enumerator; // r14
  IUnknown *v8; // r13
  IUnknown *v9; // rdx
  BOOL v10; // eax
  __int64 v11; // rcx
  IUnknown *punkSite; // [rsp+60h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp-1h] BYREF
  struct IUnknown *v17; // [rsp+70h] [rbp+7h] BYREF

  v6 = 0;
  LODWORD(Enumerator) = CGITCookieProvider::s_CreateInstance(*((_DWORD *)this + 58), a2, (void **)&v17);
  if ( (int)Enumerator >= 0 )
  {
    LODWORD(Enumerator) = BindCtx_CreateWithObjectParam(L"ProgressAggregatorProvider", v17, (LPBC *)&punkSite);
    if ( (int)Enumerator >= 0 )
    {
      v8 = punkSite;
      Enumerator = (unsigned int)_GetEnumerator(
                                   *((LPCITEMIDLIST *)this + 11),
                                   *((HWND *)this + 17),
                                   *((_DWORD *)this + 42),
                                   (struct IBindCtx *)punkSite,
                                   0LL,
                                   *((struct IViewStateInfo **)this + 20),
                                   *((struct IItemFilter **)this + 12),
                                   *((_DWORD *)this + 37),
                                   (struct IEnumIDList **)&punk,
                                   0LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28), Enumerator);
      if ( !(_DWORD)Enumerator )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_Enumeration_Start);
        v9 = 0LL;
        punkSite = 0LL;
        if ( *((_QWORD *)this + 10) )
        {
          CMarshaledInterface::_Unmarshal(
            (CEnumTask *)((char *)this + 80),
            &GUID_000214e3_0000_0000_c000_000000000046,
            (void **)&punkSite,
            1);
          v9 = punkSite;
        }
        IUnknown_SetSite(punk, v9);
        v10 = CanFolderApplyItemFilter((struct IShellFolder *)a2);
        LODWORD(Enumerator) = CEnumTask::_EnumItemsToDPA(this, !v10, (__int64)a4);
        IUnknown_SetSite(punk, 0LL);
        if ( (int)Enumerator >= 0 )
          LODWORD(Enumerator) = CEnumTask::_CalculateFolderType(this, a3, a4, (IUnknown *)a2);
        SafeRelease<IShellView>((CDefView **)&punkSite);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          if ( *a4 )
            v6 = *(_DWORD *)*a4;
          Template_q(v11, &Shell32_DefView_Enumeration_Stop, v6);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
    }
    ((void (__fastcall *)(struct IUnknown *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)Enumerator;
}
