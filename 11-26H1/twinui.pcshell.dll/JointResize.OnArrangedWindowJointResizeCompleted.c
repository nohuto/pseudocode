/*
 * XREFs of ?OnArrangedWindowJointResizeCompleted@JointResize@@AEAAJPEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@3456@@Z
 * Callers:
 *     ?OnApplicationViewChanged@JointResize@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??1JointResize@JointResizeTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Cleanup@JointResize@@AEAAXXZ
 *     ?Commit@JointResize@@AEAAJXZ
 *     ?DestroyGhostDivider@JointResize@@AEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@JointResize@JointResizeTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall JointResize::OnArrangedWindowJointResizeCompleted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  char v6; // di
  int v7; // eax
  volatile signed __int32 *v9[42]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  JointResizeTelemetry::JointResize::TransferToCurrentThread(a1 + 496, (struct wil::details::IFailureCallback *)v9);
  if ( *(_BYTE *)(a1 + 280) )
  {
    *(_BYTE *)(a1 + 280) = 0;
    v6 = *(_BYTE *)(a3 + 8);
    if ( v6 )
    {
      v7 = JointResize::Commit((JointResize *)a1);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1069LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    LOBYTE(v5) = v6 == 0;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 248) + 48LL))(*(_QWORD *)(a1 + 248), v5);
    JointResize::DestroyGhostDivider((JointResize *)a1);
    JointResize::Cleanup((JointResize *)a1);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v9,
      0);
  }
  JointResizeTelemetry::JointResize::~JointResize(v9);
  return 0LL;
}
