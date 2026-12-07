/*
 * XREFs of ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 * Callers:
 *     ?CreateGestureCache@CPTPProcessor@@AEAAPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??4CPointerInfoNode@@QEAAAEAU0@AEBU0@@Z
 *     ??4CPointerQFrame@@QEAAAEAU0@AEBU0@@Z
 *     ?AllocPointerInfoNodeList@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@K@Z
 *     ?AllocPointerQFrameList@CTouchProcessor@@AEAAPEAUCPointerQFrame@@K@Z
 *     ?CopyRawDataList@CTouchProcessor@@IEAAPEAUCPointerRawData@@PEBUCPointerInputFrame@@@Z
 *     ?FreePointerInfoList@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@K@Z
 *     ?FreePointerQFrameList@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ApiSetResetLastSeenFrameId
 *     GreDeleteFastMutex
 *     HMAssignmentLock
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CPointerInputFrame *__fastcall CTouchProcessor::CopyPTPPointerInputFrame(
        PERESOURCE *this,
        struct CPointerInputFrame *a2,
        __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  char *v8; // rax
  __int64 v9; // rdx
  char *v10; // rdi
  __int64 v11; // rdx
  char *v12; // rcx
  struct CPointerInputFrame *v13; // rax
  __int128 v14; // xmm1
  struct CPointerInfoNode *v15; // rax
  CTouchProcessor *v16; // rcx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  unsigned int v25; // ebx
  unsigned int v26; // edx
  struct CPointerQFrame *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int i; // ebx
  struct CPointerRawData *v31; // rax
  __int64 v32; // rbx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // r14d
  __int64 v42; // rdx
  __int64 UserSessionState; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rdx
  _QWORD v48[2]; // [rsp+28h] [rbp-E0h] BYREF
  PERESOURCE *v49[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v50; // [rsp+58h] [rbp-B0h]
  PERESOURCE *v51; // [rsp+60h] [rbp-A8h]
  _OWORD v52[13]; // [rsp+68h] [rbp-A0h] BYREF

  v49[0] = 0LL;
  LOBYTE(v50) = 0;
  v51 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v49, v6, v7);
  v8 = (char *)Win32AllocPoolZInitImpl(256LL, 0x108uLL, 1718645589LL);
  v10 = v8;
  if ( !v8 )
  {
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v49, v9);
    return 0LL;
  }
  v11 = 2LL;
  v12 = v8;
  v13 = a2;
  do
  {
    *(_OWORD *)v12 = *(_OWORD *)v13;
    *((_OWORD *)v12 + 1) = *((_OWORD *)v13 + 1);
    *((_OWORD *)v12 + 2) = *((_OWORD *)v13 + 2);
    *((_OWORD *)v12 + 3) = *((_OWORD *)v13 + 3);
    *((_OWORD *)v12 + 4) = *((_OWORD *)v13 + 4);
    *((_OWORD *)v12 + 5) = *((_OWORD *)v13 + 5);
    *((_OWORD *)v12 + 6) = *((_OWORD *)v13 + 6);
    v12 += 128;
    v14 = *((_OWORD *)v13 + 7);
    v13 = (struct CPointerInputFrame *)((char *)v13 + 128);
    *((_OWORD *)v12 - 1) = v14;
    --v11;
  }
  while ( v11 );
  *(_QWORD *)v12 = *(_QWORD *)v13;
  *((_QWORD *)v10 + 2) = v10 + 8;
  *((_QWORD *)v10 + 1) = v10 + 8;
  *((_QWORD *)v10 + 4) = v10 + 24;
  *((_QWORD *)v10 + 3) = v10 + 24;
  *((_QWORD *)v10 + 32) = 0LL;
  *((_QWORD *)v10 + 30) = 0LL;
  *((_QWORD *)v10 + 31) = 0LL;
  *((_QWORD *)v10 + 29) = 0LL;
  v15 = CTouchProcessor::AllocPointerInfoNodeList(this, *((_DWORD *)a2 + 12));
  *((_QWORD *)v10 + 30) = v15;
  if ( !v15 )
  {
    goto LABEL_18;
  }
  memset(&v52[4], 0, 0x90uLL);
  v17 = v52[5];
  *(_OWORD *)(v10 + 72) = v52[4];
  v18 = v52[6];
  *(_OWORD *)(v10 + 88) = v17;
  v19 = v52[7];
  *(_OWORD *)(v10 + 104) = v18;
  v20 = v52[8];
  *(_OWORD *)(v10 + 120) = v19;
  v21 = v52[9];
  *(_OWORD *)(v10 + 136) = v20;
  v22 = v52[10];
  *(_OWORD *)(v10 + 152) = v21;
  v23 = v52[11];
  *(_OWORD *)(v10 + 168) = v22;
  v24 = v52[12];
  *(_OWORD *)(v10 + 184) = v23;
  *(_OWORD *)(v10 + 200) = v24;
  *((LARGE_INTEGER *)v10 + 9) = KeQueryPerformanceCounter(0LL);
  v25 = 0;
  v26 = *((_DWORD *)a2 + 12);
  if ( v26 )
  {
    do
    {
      CPointerInfoNode::operator=(*((_QWORD *)v10 + 30) + 480LL * v25, 480LL * v25 + *((_QWORD *)a2 + 30));
      v26 = *((_DWORD *)a2 + 12);
      ++v25;
    }
    while ( v25 < v26 );
  }
  v27 = CTouchProcessor::AllocPointerQFrameList(this, v26);
  *((_QWORD *)v10 + 31) = v27;
  if ( !v27 )
  {
    goto LABEL_18;
  }
  for ( i = 0; i < *((_DWORD *)a2 + 12); ++i )
  {
    CPointerQFrame::operator=(*((_QWORD *)v10 + 31) + 160LL * i, 160LL * i + *((_QWORD *)a2 + 31), v29);
  }
  if ( *((_QWORD *)a2 + 29) )
  {
    v31 = CTouchProcessor::CopyRawDataList(this, a2);
    *((_QWORD *)v10 + 29) = v31;
    if ( !v31 )
    {
LABEL_18:
      v45 = *((_QWORD *)v10 + 30);
      if ( v45 )
      {
        if ( v45 == *((_QWORD *)a2 + 30) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3049);
        }
        CTouchProcessor::FreePointerInfoList(v16, *((struct CPointerInfoNode **)v10 + 30), *((unsigned int *)v10 + 12));
      }
      v46 = *((_QWORD *)v10 + 31);
      if ( v46 )
      {
        if ( v46 == *((_QWORD *)a2 + 31) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3054);
        }
        CTouchProcessor::FreePointerQFrameList(v16, *((struct CPointerQFrame **)v10 + 31), *((unsigned int *)v10 + 12));
      }
      GreDeleteFastMutex(v10);
      CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v49, v47);
      ExReleaseResourceAndLeaveCriticalRegion(*v51);
      return 0LL;
    }
  }
  LOBYTE(v28) = 19;
  v32 = HMValidateHandleNoSecure(a3, v28);
  if ( !v32 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3030);
  }
  v48[1] = *(_QWORD *)(v32 + 480);
  v48[0] = v10 + 256;
  HMAssignmentLock((__int64)v48, 0LL, v33);
  v37 = *(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 17760);
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v52,
    (PERESOURCE *)(v37 + 8),
    0LL);
  v41 = (*(_DWORD *)v37)++;
  if ( v41 == -1 )
  {
    *(_DWORD *)v37 = 1;
    UserSessionState = W32GetUserSessionState(v39, v38, v40);
    ApiSetResetLastSeenFrameId(*(_QWORD *)(UserSessionState + 20312));
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded((PERESOURCE **)v52);
  *((_DWORD *)a2 + 10) = v41;
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v49, v42);
  ExReleaseResourceAndLeaveCriticalRegion(*v51);
  return (struct CPointerInputFrame *)v10;
}
