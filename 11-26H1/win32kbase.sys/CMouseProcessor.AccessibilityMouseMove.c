/*
 * XREFs of ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 * Callers:
 *     MouseMove
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::AccessibilityMouseMove(LARGE_INTEGER *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  int v4; // esi
  ULONG_PTR BugCheckParameter4[2]; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-90h]
  ULONG_PTR BugCheckParameter2[14]; // [rsp+40h] [rbp-88h] BYREF

  v3 = a3;
  v4 = a2;
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment((__int64)this, a2, a3) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2115);
  }
  *(_OWORD *)BugCheckParameter4 = 0LL;
  HIDWORD(BugCheckParameter4[1]) = v4;
  v7 = v3;
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx(
    (__int64)BugCheckParameter2,
    (__int128 *)BugCheckParameter4,
    1,
    256);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)BugCheckParameter4);
    CMouseProcessor::MouseInputDataEx::SetSourceIdentity((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)BugCheckParameter4);
  }
  CMouseProcessor::SynthesizeMouse(this, (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2, 0LL, 0LL);
}
