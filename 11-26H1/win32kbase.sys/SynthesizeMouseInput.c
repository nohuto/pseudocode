/*
 * XREFs of SynthesizeMouseInput
 * Callers:
 *     ?OnPTPMarshalNotification@CHidInput@@EEAAJXZ
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 *     ChildProcessRootSynthesizedMouseInput
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@UEventTime@1@W4MouseInputDataProcessingOptions@@U_InputDeviceHandle@@PEBU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetMouseProcessor
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall SynthesizeMouseInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        struct PTPMouseInputData *a6,
        struct tagUIPI_INFO_INT *a7,
        ULONG_PTR BugCheckParameter4,
        __int64 a9)
{
  LARGE_INTEGER *MouseProcessor; // rbx
  const struct tagUIPI_INFO_INT *v13; // r9
  __int128 v14; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-B0h]
  __int64 v16; // [rsp+60h] [rbp-A8h]
  __int64 v17; // [rsp+68h] [rbp-A0h]
  _QWORD v18[5]; // [rsp+70h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter2[14]; // [rsp+98h] [rbp-70h] BYREF

  v17 = a2;
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1332);
  }
  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1333);
  }
  MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  if ( MouseProcessor )
  {
    *((_QWORD *)&v14 + 1) = a1;
    *(_QWORD *)&v14 = a1 != 0 ? 3uLL : 0;
    v16 = a9;
    *(_OWORD *)&v18[1] = v14;
    v18[3] = 0LL;
    *(_QWORD *)&v14 = a3;
    *((_QWORD *)&v14 + 1) = a4;
    v15 = a4;
    CMouseProcessor::MouseInputDataEx::MouseInputDataEx(
      (__int64)BugCheckParameter2,
      v17,
      &v14,
      a5,
      (__int64)&v18[1],
      0LL);
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::MouseInputDataEx::SetSourceIdentity((ULONG_PTR)BugCheckParameter2, BugCheckParameter4);
      v13 = 0LL;
    }
    else
    {
      v13 = a7;
    }
    CMouseProcessor::SynthesizeMouse(
      MouseProcessor,
      (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2,
      a6,
      v13);
  }
}
