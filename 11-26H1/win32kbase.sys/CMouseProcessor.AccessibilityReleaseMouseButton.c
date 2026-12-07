/*
 * XREFs of ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 * Callers:
 *     ReleaseMouseButton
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

void __fastcall CMouseProcessor::AccessibilityReleaseMouseButton(LARGE_INTEGER *a1, char a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int16 v10; // cx
  __int16 v11; // ax
  _BYTE v12[8]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v13; // [rsp+38h] [rbp-59h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v15; // [rsp+50h] [rbp-41h]
  ULONG_PTR BugCheckParameter2[14]; // [rsp+58h] [rbp-39h] BYREF

  v4 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v6, v5) != v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2201);
  }
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v8, v7, v9) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2202);
  }
  v15 = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    WORD2(BugCheckParameter4[0]) = 2;
  }
  v10 = (a2 & 1) != 0 ? 2 : 0;
  v11 = v10 | 8;
  if ( (a2 & 2) != 0 )
  {
    WORD2(BugCheckParameter4[0]) = v10 | 8;
  }
  else
  {
    v11 = (a2 & 1) != 0 ? 2 : 0;
  }
  if ( !v11 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2217);
  }
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx(
    (__int64)BugCheckParameter2,
    (__int128 *)BugCheckParameter4,
    3,
    256);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)BugCheckParameter4);
    CMouseProcessor::MouseInputDataEx::SetSourceIdentity((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)BugCheckParameter4);
  }
  v12[0] = 0;
  v13 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v12);
  CMouseProcessor::SynthesizeMouse(a1, (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2, 0LL, 0LL);
  if ( v12[0] )
  {
    --*(_DWORD *)(v13 + 28);
  }
}
