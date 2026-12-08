/*
 * XREFs of ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CDefView::OnEndLabelEdit(__int64 a1, struct IItem *a2, const unsigned __int16 *a3, __int64 a4)
{
  int v4; // r13d
  int v8; // r14d
  IUnknown **v9; // rdi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  int v11; // ecx
  int v12; // esi
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v17[3]; // [rsp+30h] [rbp-50h] BYREF
  char v18; // [rsp+48h] [rbp-38h]
  int v19; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF

  v4 = a4;
  v8 = 0;
  v19 = 0;
  v21 = 0LL;
  v9 = (IUnknown **)(a1 - 344);
  v10 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 968);
  if ( v10 )
  {
    v19 = (**v10)(v10, &GUID_73bf2165_b51d_44a2_b3d0_56b2ade5d2c7, &v21);
    if ( v19 >= 0 && v21 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, 1LL);
    }
  }
  else
  {
    v19 = -2147467259;
  }
  v17[1] = (struct _ITEMIDLIST_ABSOLUTE *)&v19;
  v17[2] = (struct _ITEMIDLIST_ABSOLUTE *)&v21;
  v18 = 1;
  v11 = *(_DWORD *)(a1 + 544);
  *(_DWORD *)(a1 + 544) = v11 & 0xFFFFFFDF;
  v12 = 0;
  pv = 0LL;
  if ( a3 && *a3 )
  {
    ppvOut = 0LL;
    if ( (v11 & 0x100000) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 296),
             (const GUID *const)&SID_SNavigateOnNew,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        v8 = 1;
      }
    }
    v12 = CDefView::_ExecuteRename(v9, a2, a3, a4, (struct _ITEMID_CHILD **)&pv);
    if ( v12 >= 0 && pv )
    {
      if ( v8 )
      {
        v17[0] = 0LL;
        if ( (int)SHILCombine(*(const ITEMIDLIST **)(a1 + 464), (const ITEMIDLIST *)pv, v17) >= 0 )
        {
          CDefView::_BrowseToIDList(v9, (const ITEMIDLIST *)v17[0], 0);
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)v17);
      }
      else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl) )
      {
        CDefView::_DelaySelectAndPositionItem((CDefView *)v9, (LPCITEMIDLIST)pv, 25, 0, 0LL);
        *(_BYTE *)(a1 + 1158) = 1;
      }
      else
      {
        CDefView::_DelaySelectAndPositionItem((CDefView *)v9, (LPCITEMIDLIST)pv, 25, 1, 0LL);
      }
    }
    v13 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)(a1 + 328));
  if ( v12 >= 0 && !v4 )
  {
    CDefView::_AddToRecentDocs((CDefView *)v9, (const ITEMIDLIST *)pv);
  }
  v14 = pv;
  pv = 0LL;
  CoTaskMemFree(v14);
  v15 = v21;
  if ( v19 >= 0 && v21 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, 0LL);
    v15 = v21;
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v12;
}
