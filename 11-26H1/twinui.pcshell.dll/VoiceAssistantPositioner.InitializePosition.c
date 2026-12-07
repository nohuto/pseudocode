/*
 * XREFs of ?InitializePosition@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1VAPositioner_InitializePositionActivity@VoiceAssistantPositionerTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?CacheViewToManage@VoiceAssistantPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@VAPositioner_InitializePositionActivity@VoiceAssistantPositionerTelemetry@@QEAAXPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateManagedView@VoiceAssistantPositioner@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VoiceAssistantPositioner::InitializePosition(
        VoiceAssistantPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        struct IPresentationRequestedArgs *a4)
{
  int updated; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v11[2]; // [rsp+20h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"VAPositioner_InitializePositionActivity");
  *(_QWORD *)v11 = &VoiceAssistantPositionerTelemetry::VAPositioner_InitializePositionActivity::`vftable';
  VoiceAssistantPositionerTelemetry::VAPositioner_InitializePositionActivity::StartActivity(
    (VoiceAssistantPositionerTelemetry::VAPositioner_InitializePositionActivity *)v11,
    a2,
    a3);
  updated = VoiceAssistantPositioner::CacheViewToManage(
              (VoiceAssistantPositioner *)((char *)this - 120),
              (struct IUnknown *)a2);
  v8 = updated;
  if ( updated >= 0 )
  {
    updated = VoiceAssistantPositioner::UpdateManagedView((VoiceAssistantPositioner *)((char *)this - 120));
    v8 = updated;
    if ( updated >= 0 )
    {
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 36, (__int64)a2);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v11);
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 342LL;
  }
  else
  {
    v9 = 341LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
    (const char *)(unsigned int)updated);
LABEL_7:
  VoiceAssistantPositionerTelemetry::VAPositioner_InitializePositionActivity::~VAPositioner_InitializePositionActivity((volatile signed __int32 **)v11);
  return v8;
}
