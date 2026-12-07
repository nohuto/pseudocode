/*
 * XREFs of ?InitializeSdrWhiteLevelWnf@MonitorColorState@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?GetOrCreateSdrWhiteLevelWnfName@MonitorColorState@DxgMonitor@@QEAAJPEAU_WNF_STATE_NAME@@@Z
 * Callees:
 *     ?BuildSdrWhiteLevelWnfSecurityDescriptor@DxgMonitor@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@XZ
 *     ?CreateSdrWhiteLevelWnf@DxgMonitor@@YAJPEAXAEAVUniqueWnfStateName@1@@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgMonitor::MonitorColorState::InitializeSdrWhiteLevelWnf(DxgMonitor::MonitorColorState *this)
{
  __int64 result; // rax
  struct DxgMonitor::UniqueWnfStateName *v3; // r8
  unsigned int v4; // ebx
  int SdrWhiteLevelWnf; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp+10h] BYREF

  result = Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor(&SecurityDescriptor);
    if ( SecurityDescriptor )
    {
      SdrWhiteLevelWnf = DxgMonitor::CreateSdrWhiteLevelWnf(
                           SecurityDescriptor,
                           (_WNF_STATE_NAME *)((char *)this + 484),
                           v3);
      v4 = SdrWhiteLevelWnf;
      if ( SdrWhiteLevelWnf < 0 )
      {
        WdLogSingleEntry1(2LL, SdrWhiteLevelWnf);
        WdLogGlobalForLineNumber = 1942;
      }
    }
    else
    {
      v4 = -1073741670;
    }
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&SecurityDescriptor);
    return v4;
  }
  return result;
}
