/*
 * XREFs of ?RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$make_shared@VWindowManagementEventsTelemetryAggregator@@$$V@std@@YA?AV?$shared_ptr@VWindowManagementEventsTelemetryAggregator@@@0@XZ
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$QEAV01@@Z
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z
 */

__int64 __fastcall WindowManagementEvents::RuntimeClassInitialize(WindowManagementEvents *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v5; // rax
  __int64 *v6; // rax
  HSTRING_HEADER v7; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (WindowManagementEvents *)((char *)this + 32),
         &GUID_5f563eea_a82c_4693_96ab_44f7c4a1262c);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = std::make_shared<WindowManagementEventsTelemetryAggregator,>(&v7.Reserved.Reserved2[16]);
    v6 = std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
           &v7,
           v5);
    std::shared_ptr<ViewInfoAuto>::swap(v6, (__int64 *)this + 62);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v7);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)&v7.Reserved.Reserved2[16]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      255LL,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
