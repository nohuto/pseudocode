/*
 * XREFs of ?FreeFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@_N@Z
 * Callers:
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ?FreeFrame@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@@Z
 *     ?FreePointerRawDataList@CTouchProcessor@@AEAAXPEAUCPointerRawData@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveUndispatchedFrameFromThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     GreDeleteFastMutex
 *     HMAssignmentUnlock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::FreeFrame(PERESOURCE *this, char *Buffer, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  char *v12; // rbp
  unsigned int v13; // eax
  char *v14; // rbx
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  char *v18; // rbx
  unsigned int v19; // eax
  CInputDest *v20; // rbp
  __int64 v21; // r14
  PVOID *v22; // rax
  PVOID *v23; // rcx
  PVOID **v24; // rdx
  PERESOURCE *v25[8]; // [rsp+20h] [rbp-58h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v25, this + 4, 0LL);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8268);
  }
  if ( !a3 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0);
  }
  if ( !Buffer )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8036);
  }
  if ( *((_DWORD *)Buffer + 11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8290);
  }
  InputTraceLogging::Pointer::FreeFrame((const struct CPointerInputFrame *)Buffer, v6, v7, v8);
  if ( !a3 )
  {
    if ( *((_DWORD *)Buffer + 13) != *((_DWORD *)Buffer + 12) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8295);
    }
    v22 = (PVOID *)(Buffer + 8);
    v23 = (PVOID *)*((_QWORD *)Buffer + 1);
    if ( v23[1] != Buffer + 8 || (v24 = (PVOID **)*((_QWORD *)Buffer + 2), *v24 != v22) )
    {
      __fastfail(3u);
    }
    *v24 = v23;
    v23[1] = v24;
    *((_QWORD *)Buffer + 2) = Buffer + 8;
    *v22 = v22;
    CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(
      (CTouchProcessor *)v23,
      (const struct CPointerInputFrame *)Buffer);
  }
  v11 = *((_DWORD *)Buffer + 57);
  if ( (v11 & 0x80u) == 0 )
  {
    if ( (v11 & 0x40) != 0 )
    {
      if ( !*((_DWORD *)this + 40) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8316);
      }
      --*((_DWORD *)this + 40);
    }
    else
    {
      if ( !*((_DWORD *)this + 41) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8321);
      }
      --*((_DWORD *)this + 41);
    }
  }
  v12 = (char *)*((_QWORD *)Buffer + 30);
  if ( v12 )
  {
    v13 = *((_DWORD *)Buffer + 12);
    if ( v13 )
    {
      v14 = v12 + 24;
      v15 = v13;
      do
      {
        CInputDest::~CInputDest((CInputDest *)(v14 + 328), v9, v10);
        CInputDest::~CInputDest((CInputDest *)v14, v16, v17);
        v14 += 480;
        --v15;
      }
      while ( v15 );
    }
    GreDeleteFastMutex(v12);
  }
  v18 = (char *)*((_QWORD *)Buffer + 31);
  if ( v18 )
  {
    v19 = *((_DWORD *)Buffer + 12);
    if ( v19 )
    {
      v20 = (CInputDest *)(v18 + 16);
      v21 = v19;
      do
      {
        CInputDest::~CInputDest(v20, v9, v10);
        v20 = (CInputDest *)((char *)v20 + 160);
        --v21;
      }
      while ( v21 );
    }
    GreDeleteFastMutex(v18);
  }
  HMAssignmentUnlock((__int64 *)Buffer + 32, v9, v10);
  CTouchProcessor::FreePointerRawDataList(this, *((struct CPointerRawData **)Buffer + 29));
  GreDeleteFastMutex(Buffer);
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v25);
}
