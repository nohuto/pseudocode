/*
 * XREFs of ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 * Callers:
 *     MouseButtonAction
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::AccessibilityMouseButtonAction(LARGE_INTEGER *a1, int a2, unsigned int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int16 v12; // cx
  __int16 v13; // ax
  _BYTE v14[8]; // [rsp+28h] [rbp-71h] BYREF
  __int64 v15; // [rsp+30h] [rbp-69h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v17; // [rsp+48h] [rbp-51h]
  ULONG_PTR BugCheckParameter2[14]; // [rsp+50h] [rbp-49h] BYREF

  v6 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v8, v7) != v6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2153);
  }
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v10, v9, v11) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2154);
  }
  if ( a3 > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2155);
  }
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2156);
  }
  v17 = 0LL;
  v12 = 1;
  if ( a2 != 1 )
  {
    v12 = 4;
  }
  v13 = 2 * v12;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  if ( a3 != 1 )
  {
    v13 = v12;
  }
  WORD2(BugCheckParameter4[0]) = v13;
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx(
    (__int64)BugCheckParameter2,
    (__int128 *)BugCheckParameter4,
    2,
    256);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)BugCheckParameter4);
    CMouseProcessor::MouseInputDataEx::SetSourceIdentity((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)BugCheckParameter4);
  }
  v14[0] = 0;
  v15 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  CMouseProcessor::SynthesizeMouse(a1, (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2, 0LL, 0LL);
  if ( v14[0] )
  {
    --*(_DWORD *)(v15 + 28);
  }
}
