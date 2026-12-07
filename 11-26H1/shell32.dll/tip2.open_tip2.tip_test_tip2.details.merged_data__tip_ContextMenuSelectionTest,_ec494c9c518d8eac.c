/*
 * XREFs of ??$open@V?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@0@U_GUID@@@Z
 * Callers:
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 * Callees:
 *     ??0?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 */

volatile signed __int32 **__fastcall tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>>(
        volatile signed __int32 **a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  LPVOID v4; // rax
  wil::details::in1diag3 *v5; // rcx
  volatile signed __int32 *v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a2;
  *a1 = 0LL;
  v8 = v2;
  v4 = CoTaskMemAlloc(0x138uLL);
  if ( !v4 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(v5);
  }
  v7[0] = (volatile signed __int32 *)tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>(
                                       (__int64)v4,
                                       (__int64)&v8);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::operator=(
    a1,
    v7);
  wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>(v7);
  return a1;
}
