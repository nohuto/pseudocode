/*
 * XREFs of ?_FillDone@CDefView@@AEAAXXZ @ 0x180046420
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800CD9D0 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x18003DE84 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18003E760 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x18003EB18 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x180045700 (-Release@CDefView@@UEAAKXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QEAA_NXZ @ 0x180216CD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_FillDone(CDefView *this)
{
  __int64 v2; // rcx
  char IsEnabled; // al
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rsi
  int (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 135);
  CDefView::_ApplySniffedFolderType(this);
  *((_DWORD *)this + 222) &= ~0x400u;
  CDefView::_ShowHideListView(this);
  v2 = *((_QWORD *)this + 116);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 17LL, 0LL);
  PostMessageW(*((HWND *)this + 90), 0x4A4u, 0LL, 0LL);
  CDefView::Release(this);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FEDelayCommands>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FEDelayCommands>::GetImpl'::`2'::impl);
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 162);
  if ( IsEnabled )
  {
    v6 = 0LL;
    v5 = **v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    if ( v5(v4, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, &v6) >= 0
      && (*((_DWORD *)this + 222) & 0x10000000) != 0
      && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 162), 0LL) )
    {
      CDefView::OnPaintDone((CDefView *)((char *)this + 344));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  else if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 162), 0LL) )
  {
    CDefView::OnPaintDone((CDefView *)((char *)this + 344));
  }
}
