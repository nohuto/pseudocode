/*
 * XREFs of ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@@Z
 * Callers:
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 *     ?ReferenceInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@@Z
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ReferencePreviousFrameByDeviceInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEBU2@@Z
 *     ?ReReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@@Z
 *     ?SetupQFrame@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@_KAEBVCInputDest@@H@Z
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     EtwTraceEndPointerFrameCommit
 *     EtwTraceEndPointerFrameCreation
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

const struct CPointerInputFrame *__fastcall CTouchProcessor::PopulateReferencedInputFrame(
        PERESOURCE *this,
        struct CPointerInputFrame *a2,
        struct RIMCOMPLETEFRAME *a3)
{
  unsigned int v5; // r15d
  char v6; // bp
  char v7; // dl
  char v8; // r8
  __int64 v9; // rax
  signed __int32 *v10; // rbx
  unsigned int v11; // esi
  struct CPointerInputFrame *v12; // rax
  unsigned int v13; // ecx
  CPointerInfoNode *v14; // r14
  const struct CPointerInputFrame *v15; // r12
  CInputDest *v16; // rsi
  __int64 v17; // rbx
  CTouchProcessor *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r15
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  struct tagTHREADINFO *v26; // rax
  int v27; // eax
  struct CPointerQFrame *v28; // rax
  struct CPointerQFrame *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  VirtualTouchpadProcessor *v36; // rcx
  __int64 v37; // r8
  struct CPointerInputFrame *v38; // rbx
  char v39; // dl
  unsigned int v41; // [rsp+40h] [rbp-E8h]
  __int64 v42[14]; // [rsp+60h] [rbp-C8h] BYREF
  char v43; // [rsp+D0h] [rbp-58h]

  v5 = 0;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x27u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v9 = *((unsigned int *)a2 + 12);
  v10 = (signed __int32 *)*((_QWORD *)a2 + 30);
  v11 = 0;
  for ( *((_DWORD *)a2 + 56) = 2; v11 < (unsigned int)v9; v10 += 120 )
  {
    if ( (unsigned __int64)v10 >= *((_QWORD *)a2 + 30) + 480 * v9 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1156);
    }
    if ( _bittest(v10, 0xCu) )
    {
      InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)(v10 + 40), 0);
    }
    if ( _bittest(v10, 0xCu)
      || !(unsigned int)CTouchProcessor::PopulatePointerInfoNode(this, a2, (struct CPointerInfoNode *)v10) )
    {
      CTouchProcessor::FreePointerInfoNodeInt((__int64)this, (__int64)a2, v11);
    }
    v9 = *((unsigned int *)a2 + 12);
    ++v11;
  }
  *((_DWORD *)a2 + 56) = 4;
  v12 = CTouchProcessor::ReferencePreviousFrameByDeviceInt(this, a2);
  v13 = *((_DWORD *)a2 + 12);
  v14 = (CPointerInfoNode *)*((_QWORD *)a2 + 30);
  v15 = v12;
  v41 = 0;
  if ( v13 )
  {
    v16 = (CPointerInfoNode *)((char *)v14 + 352);
    v17 = 0LL;
    do
    {
      if ( (unsigned __int64)v14 >= *((_QWORD *)a2 + 30) + 480 * (unsigned __int64)v13 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1187);
      }
      if ( (*(_DWORD *)v14 & 0x1000) == 0 && (unsigned int)CPointerInfoNode::IsValid(v14) )
      {
        memset(v42, 0, sizeof(v42));
        v43 = 0;
        if ( CPointerInfoNode::IsForManipulationThread(v14) )
        {
          v17 = -1LL;
        }
        else if ( *(_DWORD *)v16 != (_DWORD)v19 )
        {
          if ( *((_DWORD *)v16 + 23) != (_DWORD)v19 )
          {
            v20 = v19;
            ThreadInfo = CInputDest::GetThreadInfo(v16);
            if ( ThreadInfo )
            {
              v20 = *((_QWORD *)ThreadInfo + 58);
            }
            v25 = *((_QWORD *)v16 - 20);
            if ( v20 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 21000)
                                                          + 40LL * (unsigned __int16)v25)
                                              + 16LL)
                                  + 464LL) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1207);
            }
            v5 = v41;
            v19 = 0LL;
          }
          v17 = v19;
          if ( *(_DWORD *)v16 != (_DWORD)v19 )
          {
            v26 = CInputDest::GetThreadInfo(v16);
            if ( v26 )
            {
              v17 = *((_QWORD *)v26 + 58);
            }
          }
          CInputDest::operator=((__int64)v42, (__int64)v16, v19);
          LODWORD(v19) = 0;
          if ( !v17 && *(_DWORD *)v16 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1212);
            LODWORD(v19) = 0;
          }
        }
        v27 = v19;
        LOBYTE(v27) = v15 != 0LL;
        v28 = CTouchProcessor::SetupQFrame(v18, a2, v17, (const struct CInputDest *)v42, v27);
        v29 = v28;
        if ( !v15 && (*((_DWORD *)v28 + 35) & 2) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1219);
        }
        if ( *(_DWORD *)v29 == -1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1221);
        }
        *((_DWORD *)v16 - 86) = *(_DWORD *)v29;
        ++*((_DWORD *)v29 + 34);
        CTouchProcessor::ProcessQFrameNode(this, v29, v15, v14);
        v17 = 0LL;
        if ( HIDWORD(v42[11]) )
        {
          HMAssignmentUnlock(&v42[10], v30, v31);
        }
      }
      v13 = *((_DWORD *)a2 + 12);
      ++v5;
      v14 = (CPointerInfoNode *)((char *)v14 + 480);
      v16 = (CInputDest *)((char *)v16 + 480);
      v41 = v5;
    }
    while ( v5 < v13 );
  }
  CTouchProcessor::TryCoalesceQFrame((CTouchProcessor *)this, a2, v15, 0LL);
  EtwTraceEndPointerFrameCommit(*((unsigned int *)a2 + 10), *((_DWORD *)a2 + 12), v32);
  EtwTraceEndPointerFrameCreation(*((unsigned int *)a2 + 10), *((_DWORD *)a2 + 12), 0LL);
  if ( v15 )
  {
    CTouchProcessor::UnreferenceFrameInt(this, (__int64)v15);
  }
  v36 = *(VirtualTouchpadProcessor **)(W32GetUserSessionState(v34, v33, v35) + 20448);
  if ( v36 )
  {
    VirtualTouchpadProcessor::ProcessInput(v36, a2, v37);
  }
  v38 = CTouchProcessor::ReReferenceFrameInt(this, a2);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v39 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v39 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v39,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x28u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  return v38;
}
