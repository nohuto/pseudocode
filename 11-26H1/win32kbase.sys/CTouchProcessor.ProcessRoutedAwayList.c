/*
 * XREFs of ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 * Callers:
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?GenerateRoutedReleasedMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KKHHVCInputDest@@@Z
 *     ?PopRoutedAwayTarget@CTouchProcessor@@AEAA?AVCInputDest@@G@Z
 *     __security_check_cookie
 *     HMAssignmentUnlock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::ProcessRoutedAwayList(
        CTouchProcessor *this,
        __int16 a2,
        int a3,
        const struct CPointerInputFrame *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  struct CInputDest *v12; // rax
  CInputDest *v13; // rax
  _DWORD v14[20]; // [rsp+50h] [rbp-138h] BYREF
  __int64 v15; // [rsp+A0h] [rbp-E8h] BYREF
  int v16; // [rsp+ACh] [rbp-DCh]
  _BYTE v17[80]; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+120h] [rbp-68h] BYREF
  int v19; // [rsp+12Ch] [rbp-5Ch]

  if ( a3 && !a4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10596);
  }
  CTouchProcessor::PopRoutedAwayTarget((__int64)this, (__int64)v14, a2);
  while ( v14[0] )
  {
    if ( a3 && a4 )
    {
      v12 = CInputDest::CInputDest((CInputDest *)v17, (const struct CInputDest *)v14);
      CTouchProcessor::GenerateRoutedReleasedMessage(
        (__int64)this,
        (__int64)a4,
        a5,
        a6,
        -__CFSHR__(*(_DWORD *)(*((_QWORD *)a4 + 32) + 368LL), 4),
        -__CFSHR__(*(_DWORD *)(*((_QWORD *)a4 + 32) + 368LL), 5),
        v12);
    }
    v13 = (CInputDest *)CTouchProcessor::PopRoutedAwayTarget((__int64)this, (__int64)v17, a2);
    CInputDest::operator=((CInputDest *)v14, v13);
    if ( v19 )
    {
      HMAssignmentUnlock(&v18, v10, v11);
    }
  }
  if ( v16 )
  {
    HMAssignmentUnlock(&v15, v10, v11);
  }
}
