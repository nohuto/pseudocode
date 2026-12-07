/*
 * XREFs of ?GetPointerMessageInfo@CTouchProcessor@@QEAAH_KHPEAPEAUHWND__@@PEAH2PEAKPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerMessageInfo(
        PERESOURCE *this,
        int *a2,
        int a3,
        HWND *a4,
        int *a5,
        int *a6,
        unsigned int *a7,
        unsigned int *a8)
{
  CInputDest *v12; // rbp
  unsigned int v13; // ebx
  char v14; // dl
  char v15; // r8
  int v16; // r14d
  struct CPointerCaptureData *PointerCaptureData; // rax
  struct CInputDest *PointerCaptureInt; // rax
  _QWORD *v19; // rax
  __int64 v20; // r15
  __int64 v21; // rsi
  char v22; // dl
  char v23; // r8
  char v25; // dl
  char v26; // dl
  PERESOURCE *v27[15]; // [rsp+40h] [rbp-78h] BYREF
  int v28; // [rsp+C8h] [rbp+10h] BYREF

  v12 = 0LL;
  v13 = 1;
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
      0x62u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v28 = 0;
  v16 = 0;
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v27, this + 4, a2);
  if ( !a2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v26 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v13) = 0;
    }
    if ( v26 || (_BYTE)v13 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v13,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x63u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_53;
  }
  if ( (a2[9] & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
  }
  PointerCaptureData = CTouchProcessor::GetPointerCaptureData(this, (__int64)a2);
  if ( PointerCaptureData )
  {
    PointerCaptureInt = CTouchProcessor::GetPointerCaptureInt(
                          this,
                          (struct CPointerCaptureData *)((char *)PointerCaptureData + (a3 != 0 ? 168LL : 32LL)),
                          &v28);
    v16 = v28;
    v12 = PointerCaptureInt;
  }
  v19 = CTouchProcessor::ReferenceFrame((__int64)this, a2[7]);
  v20 = (__int64)v19;
  if ( !v19 )
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v13) = 0;
    }
    if ( v25 || (_BYTE)v13 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v13,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x64u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_53:
    v13 = 0;
    goto LABEL_37;
  }
  if ( (unsigned int)a2[8] >= *((_DWORD *)v19 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4466);
  }
  v21 = *(_QWORD *)(v20 + 240) + 480LL * (unsigned int)a2[8];
  if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v21) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4468);
  }
  if ( *((_WORD *)a2 + 8) != *(_WORD *)(v21 + 172) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4469);
  }
  if ( v12 )
  {
    *a4 = CInputDest::GetWindowHandle(v12);
  }
  else
  {
    *a4 = *(HWND *)(v21 + 192);
    v16 = *(_DWORD *)(v21 + 144);
  }
  if ( a5 )
  {
    *a5 = v12 != 0LL;
  }
  if ( a6 )
  {
    *a6 = v16;
  }
  if ( a7 )
  {
    *a7 = *(_DWORD *)(v21 + 168);
  }
  if ( a8 )
  {
    *a8 = *(_DWORD *)(v21 + 180);
  }
  CTouchProcessor::UnreferenceFrame(this, v20);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v22 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v23 = 0;
  }
  if ( v22 || v23 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x65u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
LABEL_37:
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v27);
  return v13;
}
