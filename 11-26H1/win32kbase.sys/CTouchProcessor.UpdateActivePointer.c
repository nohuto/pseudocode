/*
 * XREFs of ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIG@Z
 * Callers:
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SetNewValidState@CTouchProcessor@@QEAAHIPEAUCInputPointerNode@@@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAI@Z
 *     ?UpdateStateIndicator@CTouchProcessor@@QEAAXPEAUCInputPointerNode@@I_KUtagPOINT@@@Z
 *     __security_check_cookie
 *     HMAssignmentUnlock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

__int64 __fastcall CTouchProcessor::UpdateActivePointer(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        struct CPointerInfoNode *a3,
        struct CInputDest *a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned int *a7,
        unsigned __int16 a8)
{
  char *v8; // r14
  __int16 v9; // bp
  int v11; // r15d
  int v12; // r12d
  char v14; // bl
  char v15; // dl
  char v16; // r8
  __int64 v17; // rdx
  PERESOURCE i; // rax
  struct CInputPointerNode *p_Address; // rdi
  char v20; // di
  char v21; // si
  __int64 UserSessionState; // rax
  char v23; // dl
  int v24; // r8d
  char v26; // di
  char v27; // si
  __int64 v28; // rax
  char v29; // dl
  int v30; // ebp
  __int64 v31; // rdx
  char v32; // di
  char v33; // si
  __int64 v34; // rax
  char v35; // dl
  __int64 v36; // rcx
  __int64 v37; // r9
  int v38; // eax
  CInputDest *Target; // rax
  __int64 v40; // rdx
  unsigned __int16 v41; // r12
  unsigned __int16 v42; // cx
  unsigned __int16 v43; // dx
  char v44; // dl
  __int64 v45; // [rsp+28h] [rbp-150h]
  __int64 v46; // [rsp+38h] [rbp-140h]
  unsigned int v47; // [rsp+54h] [rbp-124h]
  _BYTE v50[80]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-88h] BYREF
  int v52; // [rsp+FCh] [rbp-7Ch]

  v8 = (char *)a3 + 160;
  v9 = *((_WORD *)a3 + 80);
  v11 = *((_DWORD *)a3 + 42);
  v12 = 0;
  v47 = *((_DWORD *)a3 + 45);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1555);
  }
  v14 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v15 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v16 = 0;
  }
  if ( v15 || v16 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x31u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  *a6 = 0;
  *a7 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
  }
  for ( i = this[10]; i != (PERESOURCE)(this + 10); i = (PERESOURCE)i->SystemResourcesList.Flink )
  {
    p_Address = (struct CInputPointerNode *)&i[-1].Address;
    if ( *((_WORD *)&i[-1].Address + 17) == v9 )
    {
      goto LABEL_20;
    }
  }
  p_Address = CTouchProcessor::CreateNode(this, v9, v11, v47, a8);
  v12 = 1;
LABEL_20:
  if ( !p_Address )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(UserSessionState + 70512),
        2u,
        4u,
        0x32u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v23 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v14 = 0;
    }
    if ( v23 || v14 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v14,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x33u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    v24 = 2;
LABEL_39:
    InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)v8, v24);
    return 0LL;
  }
  if ( v12 || (*((_DWORD *)a3 + 45) & 1) != 0 )
  {
    v30 = v47;
  }
  else
  {
    if ( *((_DWORD *)p_Address + 15) != v11 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
        WPP_RECORDER_AND_TRACE_SF_LL(WPP_GLOBAL_Control->Logger, v26, v27, *(void **)(v28 + 70512), 2u, v45, 0x34u, v46);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v29 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v29 || v14 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v14,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x35u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      v24 = 3;
      goto LABEL_39;
    }
    v30 = v47;
    if ( !CTouchProcessor::SetNewValidState(this, v47, p_Address) )
    {
      if ( !gbIgnoreStressedOutStuff )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131075, 1593);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v32 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v34 + 70512),
          2u,
          4u,
          0x36u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v35 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v35 || v14 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v35,
          v14,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x37u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      v24 = 4;
      goto LABEL_39;
    }
  }
  v36 = *((_QWORD *)p_Address + 5);
  if ( !v36 )
  {
    v36 = *((_QWORD *)p_Address + 6);
  }
  if ( !v36 )
  {
    *(_OWORD *)((char *)p_Address + 40) = *((_OWORD *)v8 + 10);
  }
  v37 = *((_QWORD *)a3 + 31);
  *((_DWORD *)v8 + 45) = -__CFSHR__(*((_DWORD *)a2 + 57), 9);
  v38 = *((unsigned __int16 *)p_Address + 16);
  *((_DWORD *)a3 + 45) &= ~0x4000000u;
  *((_DWORD *)a3 + 43) = v38;
  CTouchProcessor::UpdateStateIndicator(this, p_Address, v30, v37, *(POINT *)((char *)a3 + 208));
  Target = (CInputDest *)CTouchProcessor::UpdateInputCaptureAndGetTarget(
                           (CSpatialProcessor *)this,
                           v50,
                           (__int64)a2,
                           (__int64)v8,
                           (__int64)p_Address,
                           v30,
                           a6,
                           a7);
  CInputDest::operator=(a4, Target);
  if ( v52 )
  {
    HMAssignmentUnlock(&v51, v40, 0LL);
  }
  *((_DWORD *)a3 + 119) = *((_DWORD *)p_Address + 58);
  v41 = *a6 | v12;
  *a6 = v41;
  v42 = v41 | (2 * (*((_DWORD *)p_Address + 75) & 4));
  *a6 = v42;
  v43 = v42 | (2 * (*((_WORD *)p_Address + 150) & 1));
  *a6 = v43;
  *a6 = v43 | (2 * (*((_DWORD *)p_Address + 75) & 2));
  *a5 = *((_DWORD *)p_Address + 16) & 0x1F0;
  *((_DWORD *)p_Address + 16) = v30;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v44 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v14 = 0;
  }
  if ( v44 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v44,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x38u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  return *((unsigned __int16 *)p_Address + 16);
}
