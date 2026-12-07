/*
 * XREFs of ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?GenerateRoutedAwayMessages@CTouchProcessor@@IEAAX_KVCInputDest@@KHH@Z
 *     ?GenerateWindowLeaveMessage@CTouchProcessor@@IEAAX_KVCInputDest@@KHHH@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     __security_check_cookie
 *     Feature_1093635384__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessAndUnreferencePreviousInput(
        PERESOURCE *this,
        const struct CPointerInfoNode *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  char v6; // r14
  __int64 v7; // r12
  const struct CPointerInfoNode *v8; // r15
  PERESOURCE *v9; // rbx
  char v10; // di
  char v11; // bl
  char v12; // r14
  __int64 UserSessionState; // rax
  char v14; // bl
  char v15; // r14
  __int64 v16; // rax
  int v17; // esi
  struct CPointerMsgData *NonConstMsgData; // r13
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // eax
  CInputDest *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // ebx
  CInputDest *v28; // rax
  char v29; // r14
  CInputDest *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  CInputDest *v33; // rax
  _DWORD *v34; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v36; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+44h] [rbp-BCh]
  _BYTE v40[128]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v41[8]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v42[8]; // [rsp+160h] [rbp+60h] BYREF

  v6 = 0;
  v7 = a3;
  v8 = a2;
  v9 = this;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( (_BYTE)a2 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xC1u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  memset(v40, 0, 113);
  if ( (*((_DWORD *)v8 + 45) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v11 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70512),
        2u,
        4u,
        0xC2u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(a2) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( (_BYTE)a2 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        (char)a2,
        v10,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xC3u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
  else if ( v7 )
  {
    v38 = 0;
    v17 = 0;
    NonConstMsgData = CTouchProcessor::GetNonConstMsgData((CTouchProcessor *)this, v7);
    v19 = CTouchProcessor::ReferenceFrame((__int64)v9, *((_DWORD *)NonConstMsgData + 7));
    if ( !v19 )
    {
      goto LABEL_75;
    }
    v20 = v19[30];
    v21 = 480LL * *((unsigned int *)NonConstMsgData + 8);
    v22 = *(_DWORD *)(v21 + v20);
    if ( (v22 & 0x80u) == 0 )
    {
      v38 = 1;
      *(_DWORD *)(v21 + v20) = v22 | 0x80;
      v17 = 1;
    }
    CTouchProcessor::UnreferenceFrame(v9, (__int64)v19);
    if ( v17 )
    {
      v23 = *(_DWORD *)v8;
      if ( (*(_DWORD *)v8 & 0x1000) == 0 )
      {
        if ( (v23 & 8) != 0 )
        {
          if ( (v23 & 0x400) != 0 )
          {
            v24 = (CInputDest *)CInputDest::CInputDest(v41, *((_QWORD *)v8 + 24), *((_DWORD *)v8 + 111), 1);
            v6 = 1;
          }
          else
          {
            v24 = CInputDest::CInputDest((CInputDest *)v42, (const struct CPointerInfoNode *)((char *)v8 + 24));
            v6 = 2;
          }
          CInputDest::operator=((CInputDest *)v40, v24);
          if ( (v6 & 2) != 0 )
          {
            v6 &= ~2u;
            CInputDest::~CInputDest((CInputDest *)v42, v25, v26);
          }
          if ( (v6 & 1) != 0 )
          {
            v6 &= ~1u;
            CInputDest::~CInputDest((CInputDest *)v41, v25, v26);
          }
          v27 = -__CFSHR__(*(_DWORD *)v8, 7);
          v28 = CInputDest::CInputDest((CInputDest *)v41, (const struct CInputDest *)v40);
          v36 = v27;
          v9 = this;
          CTouchProcessor::GenerateWindowLeaveMessage(this, v7, v28, a4, v36, a5, a6);
        }
        if ( (*(_DWORD *)v8 & 0x40) != 0 )
        {
          if ( (*(_DWORD *)v8 & 0x400) != 0
            && *((_DWORD *)v8 + 111)
            && !CInputDest::IsEqualByWindowHandle((__int64)v8 + 352, *((_QWORD *)v8 + 24), 0) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7041);
          }
          if ( (*(_DWORD *)v8 & 0x400) != 0 )
          {
            v29 = v6 | 4;
            v30 = (CInputDest *)CInputDest::CInputDest(v42, *((_QWORD *)v8 + 24), *((_DWORD *)v8 + 111), 1);
          }
          else
          {
            v29 = v6 | 8;
            v30 = CInputDest::CInputDest((CInputDest *)v41, (const struct CPointerInfoNode *)((char *)v8 + 24));
          }
          CInputDest::operator=((CInputDest *)v40, v30);
          if ( (v29 & 8) != 0 )
          {
            CInputDest::~CInputDest((CInputDest *)v41, v31, v32);
          }
          if ( (v29 & 4) != 0 )
          {
            CInputDest::~CInputDest((CInputDest *)v42, v31, v32);
          }
          v33 = CInputDest::CInputDest((CInputDest *)v41, (const struct CInputDest *)v40);
          CTouchProcessor::GenerateRoutedAwayMessages(v9, v7, v33, a4, a5, a6);
        }
      }
      v34 = (_DWORD *)((char *)NonConstMsgData + 36);
    }
    else
    {
LABEL_75:
      v34 = (_DWORD *)((char *)NonConstMsgData + 36);
      if ( (*((_DWORD *)NonConstMsgData + 9) & 0x40) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7064);
      }
    }
    IsEnabledDeviceUsageNoInline = Feature_1093635384__private_IsEnabledDeviceUsageNoInline();
    a3 = 0LL;
    if ( v38 && (!IsEnabledDeviceUsageNoInline || (*v34 & 0x40) != 0) )
    {
      CTouchProcessor::UnreferenceMsgData(this, v7, 1);
      a3 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(a2) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( (_BYTE)a2 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        (char)a2,
        v10,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xC6u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v14 = 0;
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 70512),
        2u,
        4u,
        0xC4u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(a2) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( (_BYTE)a2 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        (char)a2,
        v10,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xC5u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
  CInputDest::~CInputDest((CInputDest *)v40, (__int64)a2, a3);
}
