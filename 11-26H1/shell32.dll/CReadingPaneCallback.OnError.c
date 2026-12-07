/*
 * XREFs of ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?OnUnload@CReadingPaneCallback@@UEAAJJ@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneCallback::OnError(CReadingPaneCallback *this, const struct NotifyError *a2)
{
  int v4; // ebx
  void **v5; // rax
  _WORD *v6; // rbx
  char *v7; // rcx
  unsigned __int64 v8; // r8
  volatile signed __int32 *v10; // [rsp+20h] [rbp-38h] BYREF
  _WORD *v11; // [rsp+28h] [rbp-30h] BYREF

  CReadingPaneCallback::OnUnload(this, *(_DWORD *)a2);
  v4 = *(_DWORD *)a2;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                 (volatile signed __int32 **)this + 6,
                 &v10)
  + 71) = v4;
  tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>(&v10);
  v11 = 0LL;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v11);
  if ( StringFromCLSID((const IID *const)((char *)a2 + 4), (LPOLESTR *)v5) >= 0 )
  {
    v6 = v11;
    v7 = (char *)(*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                     (volatile signed __int32 **)this + 6,
                     &v10)
                + 72);
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v6[v8] );
    std::wstring::_Assign<unsigned short>(v7, v6, v8);
    tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>(&v10);
  }
  tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)this + 6);
  SendMessageW(*((HWND *)this + 5), 0x4C8u, (WPARAM)a2, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v11);
  return 0LL;
}
