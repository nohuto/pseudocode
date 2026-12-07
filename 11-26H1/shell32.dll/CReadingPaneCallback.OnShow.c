/*
 * XREFs of ?OnShow@CReadingPaneCallback@@UEAAJJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CReadingPaneCallback::OnShow(CReadingPaneCallback *this, int a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rcx
  IUnknown *v6; // rcx
  HRESULT v7; // ebx
  INT v8; // r8d
  const WCHAR *v9; // rdx
  volatile signed __int32 *v11; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF

  v4 = *tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::ensure_data((volatile signed __int32 **)this + 6);
  v11 = v4;
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 90);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
  *((_DWORD *)v4 + 68) = a2;
  if ( v4 )
  {
    tip2::details::shared_data<1,0,0>::end_update((__int64)(v4 + 2));
    wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::reset(&v11);
  }
  wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>(&v11);
  v5 = *((_QWORD *)this + 6);
  if ( v5 )
  {
    tip2::details::shared_data<1,0,0>::complete_without_lock(v5 + 8);
  }
  v6 = (IUnknown *)*((_QWORD *)this + 2);
  ppvOut = 0LL;
  v7 = IUnknown_QueryService(
         v6,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v7 >= 0 )
  {
    if ( a2 >= 0 )
    {
      ShowWindow(*((HWND *)this + 5), 5);
      v8 = 1;
      v9 = L"PreviewHandlerRendering";
    }
    else
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      v8 = 0;
      v9 = L"PreviewHandlerRunning";
    }
    PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, v9, v8);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v7;
}
