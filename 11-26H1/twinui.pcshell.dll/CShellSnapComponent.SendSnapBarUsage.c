/*
 * XREFs of ?SendSnapBarUsage@CShellSnapComponent@@AEAAXW4tagINPUT_MESSAGE_DEVICE_TYPE@@AEBV?$com_ptr_t@UIApplicationView@@Uerr_returncode_policy@wil@@@wil@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DragToSnapBar@CSnapComponentTelemetry@@QEAA@XZ
 *     ?IsSuggestionSnapped@DragToSnapBar@CSnapComponentTelemetry@@QEAAX_N@Z
 *     ?SnapRegion@DragToSnapBar@CSnapComponentTelemetry@@QEAAXUtagRECT@@@Z
 *     ?StartActivity@DragToSnapBar@CSnapComponentTelemetry@@QEAAXKUtagRECT@@I@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellSnapComponent::SendSnapBarUsage(__int64 a1, int a2, _QWORD *a3, struct tagRECT **a4)
{
  __int64 v6; // rbx
  struct tagRECT *v7; // rdi
  struct tagRECT *i; // rbx
  struct tagRECT v9; // [rsp+20h] [rbp-E0h] BYREF
  struct tagRECT v10; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+40h] [rbp-C0h] BYREF

  v10 = 0LL;
  (*(void (__fastcall **)(_QWORD, struct tagRECT *))(*(_QWORD *)*a3 + 128LL))(*a3, &v10);
  v6 = a4[1] - *a4;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v11);
  v11[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::DragToSnapBar::`vftable';
  v9 = v10;
  CSnapComponentTelemetry::DragToSnapBar::StartActivity((CSnapComponentTelemetry::DragToSnapBar *)v11, a2, &v9, v6);
  v7 = a4[1];
  for ( i = *a4; i != v7; ++i )
  {
    v9 = *i;
    CSnapComponentTelemetry::DragToSnapBar::SnapRegion((CSnapComponentTelemetry::DragToSnapBar *)v11, &v9);
  }
  CSnapComponentTelemetry::DragToSnapBar::IsSuggestionSnapped((CSnapComponentTelemetry::DragToSnapBar *)v11, 0);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v11);
  CSnapComponentTelemetry::DragToSnapBar::~DragToSnapBar(v11);
}
