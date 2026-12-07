/*
 * XREFs of ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callers:
 *     DCompHitTest
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?Close@InputSink@InputTraceLogging@@SAXPEAX_N@Z
 *     ?HitTestRequest@DWM@InputTraceLogging@@SAX_KAEBU_InputHitTestRequest@@@Z
 *     ?HitTestResult@DWM@InputTraceLogging@@SAX_KIAEBU_InputHitTestResult@@AEBVCInputDest@@@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?SatisfyNonPointerInputSinkInfoRequest@CSpatialProcessor@@KAXAEBU_InputHitTestResult@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetAddMagnificationOutputTransform
 *     ApiSetRemoveMagnificationOutputTransform
 *     ClientCallDitThread
 *     HMUnlockObject
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

_DWORD *__fastcall CSpatialProcessor::SpeedHitTest(_DWORD *a1, __int64 a2, __int64 a3)
{
  char v6; // r13
  __int64 v7; // r8
  char v8; // r12
  int v9; // ebx
  int v10; // edi
  int v11; // esi
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rcx
  int (*v18)(void); // rax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  void *v31; // rcx
  char v33; // bl
  char v34; // di
  __int64 v35; // rax
  char v36; // [rsp+60h] [rbp-D8h]
  void **v37; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v38[10]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-78h]
  int v40; // [rsp+CCh] [rbp-6Ch]

  memset(a1, 0, 0x70uLL);
  *((_BYTE *)a1 + 112) = 0;
  if ( !*(_DWORD *)a2 || (v6 = 0, *(_DWORD *)a2 == 6) )
  {
    v6 = 1;
  }
  ApiSetAddMagnificationOutputTransform(a2 + 20);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_DWORD *)(a2 + 24);
    v10 = *(_DWORD *)(a2 + 20);
    v11 = *(_DWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 2LL, v7);
    WPP_RECORDER_AND_TRACE_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v36,
      *(void **)(UserSessionState + 70512),
      4u,
      2u,
      0xAu,
      (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids,
      v11,
      v10,
      v9);
  }
  InputTraceLogging::DWM::HitTestRequest(*(_QWORD *)(a2 + 48), (const struct _InputHitTestRequest *)a2);
  v16 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 3272);
  v18 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 48) + 5696LL);
  if ( v18 )
  {
    if ( v18() >= 0 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v37, "HitTestCallout", 0LL);
      v19 = (unsigned int)ClientCallDitThread(v16, a2, a3);
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v37, v20);
      if ( v19 )
      {
        ApiSetRemoveMagnificationOutputTransform(a3 + 16);
        if ( v6 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v33 = 0;
          }
          v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v35 + 70512),
              4u,
              2u,
              0xBu,
              (GUID *)&WPP_03e5ed7ceaa633972c5818eb5aba76a5_Traceguids);
          }
          if ( *a1 )
          {
            LODWORD(v37) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 78);
          }
          CSpatialProcessor::SatisfyNonPointerInputSinkInfoRequest((const struct _InputHitTestResult *)a3, v21, v22);
        }
        else
        {
          v23 = CSpatialProcessor::ResolveDcompHitTestResultToInputDest(
                  v38,
                  (__int64 *)a3,
                  *(_DWORD *)a2,
                  *(_QWORD *)(a2 + 48));
          CInputDest::operator=((CInputDest *)a1, (CInputDest *)v23);
          if ( v40 )
          {
            v26 = v39;
            v39 = 0LL;
            if ( v26 )
            {
              HMUnlockObject(v26, v24, v25);
            }
          }
          if ( *a1 )
          {
            if ( !a1[23] || ((v27 = *((_QWORD *)a1 + 10)) == 0 ? (v28 = 0LL) : (v28 = *(_QWORD *)(v27 + 16)), !v28) )
            {
              LODWORD(v37) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 89);
            }
          }
        }
        if ( *(_QWORD *)(a3 + 8) && !*a1 )
        {
          *(_DWORD *)(a3 + 80) = 0;
        }
      }
    }
  }
  InputTraceLogging::DWM::HitTestResult(
    *(_QWORD *)(a2 + 48),
    *(_DWORD *)(a2 + 12),
    (const struct _InputHitTestResult *)a3,
    (const struct CInputDest *)a1);
  v31 = *(void **)(a3 + 8);
  if ( v31 )
  {
    InputTraceLogging::InputSink::Close(v31, 1u, v29, v30);
    NtClose(*(HANDLE *)(a3 + 8));
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  return a1;
}
