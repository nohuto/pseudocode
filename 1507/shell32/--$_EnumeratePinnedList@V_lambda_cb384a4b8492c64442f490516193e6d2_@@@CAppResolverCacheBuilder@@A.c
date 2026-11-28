/*
 * XREFs of ??$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@AEAAJAEBU_GUID@@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@Z @ 0x1800F86F0
 * Callers:
 *     ?_PrunePinnedListPinnedImmersiveApps@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@@Z @ 0x1800F85E4 (-_PrunePinnedListPinnedImmersiveApps@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF488 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800EF930 (-EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800EF9E0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     sub_1800FA070 @ 0x1800FA070 (sub_1800FA070.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_EnumeratePinnedList<_lambda_cb384a4b8492c64442f490516193e6d2_>(
        __int64 a1,
        const IID *a2,
        __int64 a3)
{
  HRESULT Instance; // eax
  int v6; // edi
  CPinnedList *v7; // rbx
  __int64 (__fastcall *v8)(CPinnedList *, struct IEnumFullIDList **); // rdi
  int v9; // eax
  HRESULT (__stdcall *Next)(IEnumFullIDList *, ULONG, LPITEMIDLIST *, ULONG *); // rsi
  void *v12; // rcx
  void *v13; // rcx
  int ppv; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  struct IEnumFullIDList *v17; // [rsp+38h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(a2, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, (LPVOID *)SecuritySet);
  v6 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x204,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    v7 = *(CPinnedList **)SecuritySet;
    Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease((CPinnedListEnum **)&v17);
    v8 = *(__int64 (__fastcall **)(CPinnedList *, struct IEnumFullIDList **))(*(_QWORD *)v7 + 24LL);
    if ( v8 == CPinnedList::EnumObjects )
      v9 = CPinnedList::EnumObjects(v7, &v17);
    else
      v9 = v8(v7, &v17);
    v6 = v9;
    if ( v9 >= 0 )
    {
      pv = 0LL;
      while ( 1 )
      {
        Next = v17->lpVtbl->Next;
        if ( (char *)Next == (char *)CPinnedListEnum::Next
           ? CPinnedListEnum::Next((CPinnedListEnum *)v17, 1LL, (struct _ITEMIDLIST_ABSOLUTE **)&pv, 0LL)
           : ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPVOID *))Next)(v17, 1LL, &pv) )
        {
          break;
        }
        sub_1800FA070(a3, *(_QWORD *)SecuritySet, pv);
        v12 = pv;
        pv = 0LL;
        CoTaskMemFree(v12);
      }
      v13 = pv;
      pv = 0LL;
      CoTaskMemFree(v13);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x208,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v9,
        ppv);
    }
    Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease((CPinnedListEnum **)&v17);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)v6;
}
