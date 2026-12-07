/*
 * XREFs of ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?AssignPointerId@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?GetButtonChange@CTouchProcessor@@AEAA?AW4tagPOINTER_BUTTON_CHANGE_TYPE@@KK@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?NoTargetFound@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@@Z
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIG@Z
 *     __security_check_cookie
 *     ApiSetEditionGetInputDelegate
 *     ApiSetInputTransformOnInput
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_HL
 *     WPP_RECORDER_AND_TRACE_SF_L
 */

__int64 __fastcall CTouchProcessor::PopulatePointerInfoNode(
        PERESOURCE *this,
        struct CPointerInputFrame *a2,
        struct CPointerInfoNode *a3)
{
  struct CPointerInputFrame *v4; // r12
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // r14
  char v10; // r15
  char v11; // r12
  int v12; // ebx
  __int64 v13; // rax
  char v14; // dl
  char v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // r15
  char v22; // r12
  __int64 UserSessionState; // rax
  char v24; // r15
  char v25; // r12
  __int64 v26; // rax
  unsigned int v27; // ecx
  CInputDest *v28; // rax
  int v29; // r15d
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // eax
  int v35; // eax
  bool v36; // zf
  int ShouldForegroundActivate; // eax
  char v38; // r10
  int v39; // r11d
  int v40; // ecx
  unsigned __int64 v41; // rcx
  int v42; // ebx
  int v43; // edx
  int v44; // r9d
  char v45; // r10
  int v46; // r11d
  int v47; // eax
  unsigned int v48; // r9d
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  unsigned __int16 *v52; // [rsp+28h] [rbp-D8h]
  __int64 v53; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v54[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v55; // [rsp+54h] [rbp-ACh]
  unsigned int v56; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v57; // [rsp+5Ch] [rbp-A4h] BYREF
  struct CPointerInputFrame *v58; // [rsp+60h] [rbp-A0h]
  _OWORD v59[7]; // [rsp+70h] [rbp-90h] BYREF
  char v60; // [rsp+E0h] [rbp-20h]
  int v61; // [rsp+E1h] [rbp-1Fh]
  __int16 v62; // [rsp+E5h] [rbp-1Bh]
  char v63; // [rsp+E7h] [rbp-19h]
  _OWORD v64[7]; // [rsp+F0h] [rbp-10h] BYREF
  char v65; // [rsp+160h] [rbp+60h]
  _BYTE v66[128]; // [rsp+170h] [rbp+70h] BYREF

  v58 = a2;
  v4 = a2;
  v6 = 0;
  memset(v64, 0, sizeof(v64));
  v65 = 0;
  v54[0] = 0;
  v56 = 0;
  v57 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    v55 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1269);
  }
  if ( !v4 )
  {
    v55 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8052);
  }
  if ( *((_DWORD *)v4 + 56) != 2 )
  {
    v55 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1270);
  }
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v7) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v7) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v8) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v8) = 0;
  }
  if ( (_BYTE)v7 || (_BYTE)v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x29u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  *((_DWORD *)a3 + 2) = -1;
  if ( *((_DWORD *)a3 + 45) )
  {
    LOWORD(v55) = CTouchProcessor::UpdateActivePointer(
                    this,
                    v4,
                    a3,
                    (struct CInputDest *)v64,
                    &v56,
                    v54,
                    &v57,
                    *((_WORD *)a3 + 86));
    if ( !(_WORD)v55 )
    {
      if ( (*((_DWORD *)a3 + 45) & 2) != 0 || (*((_DWORD *)a3 + 1) & 0x200) == 0 || *((_QWORD *)a3 + 24) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v21 = 0;
        }
        v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
          WPP_RECORDER_AND_TRACE_SF_L(
            WPP_GLOBAL_Control->Logger,
            v21,
            v22,
            *(void **)(UserSessionState + 70512),
            2u,
            (__int64)v52,
            0x2Cu,
            (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v19) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v19) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v9 = 0;
      }
      if ( (_BYTE)v19 || v9 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v9,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x2Du,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
LABEL_128:
      CInputDest::~CInputDest((CInputDest *)v64, v19, v20);
      return v6;
    }
    if ( *((_DWORD *)a3 + 119) )
    {
      InputTraceLogging::Pointer::DropInput((__int64)v4, (__int64)a3 + 160, 7);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v19) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v19) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v9 = 0;
      }
      if ( (_BYTE)v19 || v9 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v9,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x2Eu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      goto LABEL_128;
    }
    if ( !LODWORD(v64[0]) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
        WPP_RECORDER_AND_TRACE_SF_HL(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 70512),
          4u,
          (__int64)v52,
          0x2Fu,
          v53);
      }
      v4 = v58;
      InputTraceLogging::Pointer::NoTargetFound(v58, (struct CPointerInfoNode *)((char *)a3 + 160));
    }
    v27 = *(_DWORD *)a3 & 0xFFFFFFFB | (v54[0] >> 2) & 4;
    *(_DWORD *)a3 = v27;
    if ( (v27 & 4) != 0 )
    {
      v61 = 0;
      v62 = 0;
      v63 = 0;
      memset(v59, 0, sizeof(v59));
      v28 = (CInputDest *)v59;
      v60 = 0;
      v29 = 1;
      v30 = 0;
    }
    else
    {
      v28 = CInputDest::CInputDest((CInputDest *)v66, (const struct CInputDest *)v64);
      v29 = 0;
      v30 = 2;
    }
    CInputDest::operator=((struct CPointerInfoNode *)((char *)a3 + 24), v28);
    if ( v30 )
    {
      CInputDest::~CInputDest((CInputDest *)v66, v31, v33);
    }
    if ( v29 )
    {
      CInputDest::~CInputDest((CInputDest *)v59, v31, v33);
    }
    *((_DWORD *)a3 + 36) = 0;
    if ( (v54[0] & 0x100) != 0 )
    {
      if ( !CInputDest::IsCompositionInput((CInputDest *)v64) )
      {
        v55 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1361);
      }
      if ( (v54[0] & 0x20) == 0 && *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 20000) )
      {
        v55 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1364);
      }
      *((_DWORD *)a3 + 1) |= 0x80u;
    }
    if ( SLOBYTE(v54[0]) < 0 && *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 20000) )
    {
      v34 = v57;
      *((_DWORD *)a3 + 1) |= 0x100u;
      *((_DWORD *)a3 + 87) = v34;
    }
    if ( (v54[0] & 0x20) != 0 )
    {
      v35 = *(_DWORD *)a3 | 0x500;
      *((_DWORD *)a3 + 36) = 1;
      v36 = (v54[0] & 0x40) == 0;
      *(_DWORD *)a3 = v35;
      if ( !v36 )
      {
        *(_DWORD *)a3 = v35 | 0x800;
      }
    }
    CInputDest::operator=((__int64)a3 + 352, (__int64)v64, v33);
    *((_QWORD *)a3 + 24) = CInputDest::GetWindowHandle((CInputDest *)v64);
    *((_DWORD *)a3 + 44) = *((_DWORD *)v4 + 10);
    *((_DWORD *)a3 + 59) = 1;
    ShouldForegroundActivate = CPointerInfoNode::ShouldForegroundActivate(a3);
    v38 = v54[0];
    *((_DWORD *)a3 + 84) = ShouldForegroundActivate == 0;
    if ( (v38 & 1) != 0 )
    {
      *((_DWORD *)a3 + 45) |= 1u;
    }
    v39 = *((_DWORD *)a3 + 45);
    v40 = *((_DWORD *)a3 + 42);
    *((_DWORD *)a3 + 45) = v39 & 0x7FE1F7;
    v41 = (unsigned int)(v40 - 2);
    if ( (_DWORD)v41 )
    {
      v41 = (unsigned int)(v41 - 1);
      if ( !(_DWORD)v41 )
      {
        *((_DWORD *)a3 + 66) &= 7u;
        *((_DWORD *)a3 + 67) &= 0xFu;
LABEL_103:
        v42 = v39 & 0x1F0;
        *((_DWORD *)a3 + 64) = CTouchProcessor::GetButtonChange((CTouchProcessor *)v41, v56, v42);
        if ( (v46 & 1) != 0 || (v46 & 0x20000) == 0 || (v47 = 1, (v46 & 2) == 0) )
        {
          v47 = 0;
        }
        v48 = v47 | v44 & 0xFFFFFFFE;
        *(_DWORD *)a3 = v48;
        if ( v43 != v42 )
        {
          *(_DWORD *)a3 = v48 & 0xFFFFFFFE;
        }
        if ( HIDWORD(v64[5]) )
        {
          v59[0] = v64[0];
          v59[2] = v64[2];
          v59[1] = v64[1];
          v59[4] = v64[4];
          v59[3] = v64[3];
          v59[6] = v64[6];
          v59[5] = v64[5];
          if ( ApiSetEditionGetInputDelegate(v59) && (*((_DWORD *)a3 + 1) & 0x100) == 0 )
          {
            *(_DWORD *)a3 |= 0x100000u;
          }
          v45 = v54[0];
        }
        *(_DWORD *)a3 = *(_DWORD *)a3 & 0xFFFFBFFF | ((v45 & 8) << 11);
        if ( !CPointerInfoNode::IsForManipulationThread(a3) )
        {
          v51 = *((_QWORD *)a3 + 31);
          v59[0] = v64[0];
          v59[2] = v64[2];
          v59[1] = v64[1];
          v59[4] = v64[4];
          v59[3] = v64[3];
          v59[6] = v64[6];
          v59[5] = v64[5];
          if ( (unsigned int)ApiSetInputTransformOnInput(v59, v51, (__int64)a3 + 160) )
          {
            *((_DWORD *)a3 + 45) |= 0x400000u;
          }
        }
        InputTraceLogging::Pointer::AssignPointerId(v4, (struct CPointerInfoNode *)((char *)a3 + 160), v49, v50);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (LOBYTE(v19) = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          LOBYTE(v19) = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (LOBYTE(v20) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          LOBYTE(v20) = 0;
        }
        if ( (_BYTE)v19 || (_BYTE)v20 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v19,
            v20,
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            4u,
            0x30u,
            (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
        }
        v6 = 1;
        goto LABEL_128;
      }
      if ( (_DWORD)v41 != 2 )
      {
        goto LABEL_103;
      }
    }
    *((_DWORD *)a3 + 67) &= 7u;
    *((_DWORD *)a3 + 66) = 0;
    goto LABEL_103;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v10 = 0;
  }
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = *((_DWORD *)a3 + 43);
    v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(v13 + 70512),
      3u,
      4u,
      0x2Au,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
      v12);
  }
  *((_DWORD *)a3 + 43) = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v15 = 0;
  }
  if ( v14 || v15 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x2Bu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  InputTraceLogging::Pointer::DropInput((__int64)v58, (__int64)a3 + 160, 1);
  CInputDest::~CInputDest((CInputDest *)v64, v16, v17);
  return 0LL;
}
