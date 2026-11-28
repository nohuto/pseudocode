/*
 * XREFs of ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18057EE78
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18057EBF4 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     FreeIDListArrayChild @ 0x1800BB744 (FreeIDListArrayChild.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z @ 0x18057EC98 (-_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z.c)
 *     ?_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18057ECF8 (-_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsLink@@YA_NPEAUIShellItem@@@Z @ 0x18057ED8C (-_IsLink@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall _ResolveItemArray(__int64 *a1, struct IUnknown *a2, int a3, _QWORD *a4)
{
  int ItemCountWithOption; // edi
  unsigned int v8; // eax
  struct IBindCtx *v9; // rbx
  IUnknown *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rax
  struct IUnknown *v13; // rdx
  unsigned __int16 *v14; // rcx
  int v15; // eax
  int LinkTargetFromLink; // eax
  void *v18; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  LPBC v20; // [rsp+30h] [rbp-10h] BYREF
  struct IUnknown *v21; // [rsp+38h] [rbp-8h]

  *a4 = 0LL;
  v21 = a2;
  ItemCountWithOption = _GetItemCountWithOption((__int64)a1, a3, &v18);
  if ( ItemCountWithOption >= 0 )
  {
    punk = 0LL;
    if ( !is_mul_ok((unsigned int)v18, 8uLL) )
      return (unsigned int)-2147024362;
    ItemCountWithOption = CTCoAllocPolicy::Alloc((void *)(unsigned int)v18, 1, 8LL * (unsigned int)v18, (void **)&punk);
    if ( ItemCountWithOption < 0 )
      return (unsigned int)ItemCountWithOption;
    v8 = (unsigned int)v18;
    v9 = 0LL;
    v10 = punk;
    v11 = 0LL;
    v20 = 0LL;
    if ( (_DWORD)v18 )
    {
      while ( 1 )
      {
        if ( ItemCountWithOption < 0 )
          goto LABEL_24;
        v12 = *a1;
        punk = 0LL;
        ItemCountWithOption = (*(__int64 (__fastcall **)(__int64 *, _QWORD, IUnknown **))(v12 + 64))(
                                a1,
                                (unsigned int)v11,
                                &punk);
        if ( ItemCountWithOption < 0 )
          goto LABEL_21;
        if ( !_IsLink((struct IShellItem *)punk) )
        {
          LinkTargetFromLink = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v10[v11]);
          goto LABEL_20;
        }
        if ( !v9 )
          break;
LABEL_17:
        if ( ItemCountWithOption >= 0 )
        {
          LinkTargetFromLink = _GetLinkTargetFromLink((struct IShellItem *)punk, v9, (LPITEMIDLIST *)&v10[v11]);
LABEL_20:
          ItemCountWithOption = LinkTargetFromLink;
        }
LABEL_21:
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&punk);
        v8 = (unsigned int)v18;
        v11 = (unsigned int)(v11 + 1);
        if ( (unsigned int)v11 >= (unsigned int)v18 )
          goto LABEL_22;
      }
      ItemCountWithOption = -2147467259;
      if ( a3 )
      {
        if ( a3 == 1 )
        {
LABEL_14:
          v13 = v21;
          v14 = L"UI During Binding";
LABEL_16:
          v15 = BindCtx_CreateWithObjectParam(v14, v13, &v20);
          v9 = v20;
          ItemCountWithOption = v15;
          goto LABEL_17;
        }
        if ( a3 != 2 )
        {
          if ( a3 != 3 )
            goto LABEL_17;
          goto LABEL_14;
        }
      }
      v13 = 0LL;
      v14 = L"Don't Resolve Link";
      goto LABEL_16;
    }
LABEL_22:
    if ( ItemCountWithOption >= 0 )
    {
      ItemCountWithOption = STORAGE_SHCreateShellItemArrayFromIDLists(v8, v10, a4);
      v8 = (unsigned int)v18;
    }
LABEL_24:
    FreeIDListArrayChild((LPVOID *)&v10->lpVtbl, v8);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
  }
  return (unsigned int)ItemCountWithOption;
}
