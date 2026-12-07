/*
 * XREFs of ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 *     ?OnMouseCursorUpdateNotification@CMouseSensor@@EEAAJXZ
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateForSystemGeneratedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?WindowManagementExecute@Mouse@InputTraceLogging@@SAXXZ
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CMouseProcessor::ExecuteMoveMouseWindowManagement(LARGE_INTEGER *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _BYTE v4[8]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v5; // [rsp+28h] [rbp-51h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v7; // [rsp+40h] [rbp-39h]
  ULONG_PTR BugCheckParameter2[14]; // [rsp+50h] [rbp-29h] BYREF

  InputTraceLogging::Mouse::WindowManagementExecute();
  v7 = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx(
    (__int64)BugCheckParameter2,
    (__int128 *)BugCheckParameter4,
    4,
    2304);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForSystemGeneratedInput((ULONG_PTR)BugCheckParameter4);
    CMouseProcessor::MouseInputDataEx::SetSourceIdentity((ULONG_PTR)BugCheckParameter2, (ULONG_PTR)BugCheckParameter4);
  }
  if ( (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v3, v2) + 24) & 0xC) != 0 )
  {
    v4[0] = 0;
    v5 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v4);
    CMouseProcessor::SynthesizeMouse(this, (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2, 0LL, 0LL);
    if ( v4[0] )
    {
      --*(_DWORD *)(v5 + 28);
    }
  }
  else
  {
    CMouseProcessor::SynthesizeMouse(this, (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2, 0LL, 0LL);
  }
}
