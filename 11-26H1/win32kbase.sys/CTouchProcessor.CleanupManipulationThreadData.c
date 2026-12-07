/*
 * XREFs of ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CheckFreeOnDeparture@CTouchProcessor@@AEAAXG@Z
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetPrevMTNodeTarget@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@W4CPointerInputFramePhase@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::CleanupManipulationThreadData(PERESOURCE *this)
{
  unsigned int v1; // r15d
  int v3; // r12d
  __int64 v4; // rcx
  PERESOURCE *v5; // r13
  __int64 v6; // rdi
  char *v7; // rax
  unsigned int v8; // ecx
  char *v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rdx
  CPointerInfoNode *v12; // rcx
  __int64 v13; // r8
  const struct tagINPUTDEST *PrevMTNodeTarget; // rax
  CInputDest *v15; // rax
  unsigned __int16 v16; // dx
  struct CInputPointerNode *NodeById; // rax
  struct CInputPointerNode *v18; // rax
  __int64 v19; // r8
  unsigned int *v20; // r10
  int v21; // edx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  unsigned int v24; // r15d
  unsigned int v25; // r8d
  __int64 v26; // r11
  __int64 v27; // rax
  struct tagTHREADINFO *v28; // rax
  struct tagTHREADINFO *v29; // rax
  struct tagTHREADINFO *v30; // rax
  struct tagTHREADINFO *v31; // rax
  char v32; // [rsp+48h] [rbp-C0h]
  int v33; // [rsp+4Ch] [rbp-BCh]
  int v34; // [rsp+50h] [rbp-B8h]
  unsigned int *Buffer; // [rsp+58h] [rbp-B0h]
  int v36; // [rsp+68h] [rbp-A0h]
  PERESOURCE *v37; // [rsp+70h] [rbp-98h]
  _QWORD v38[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v39; // [rsp+88h] [rbp-80h]
  _QWORD v40[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-68h]
  _QWORD v42[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v43[128]; // [rsp+C8h] [rbp-40h] BYREF
  PERESOURCE *v44[6]; // [rsp+148h] [rbp+40h] BYREF
  PERESOURCE *v45[8]; // [rsp+178h] [rbp+70h] BYREF
  __int128 v46[7]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v47[128]; // [rsp+228h] [rbp+120h] BYREF

  v1 = 0;
  v33 = 0;
  v3 = 0;
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v45, this + 4, 0LL);
  v5 = (PERESOURCE *)this[7];
  v37 = v5;
  while ( v5 != this + 6 )
  {
    v6 = (__int64)(v5 - 1);
    CTouchProcessor::ReferenceFrameInt(v4, (__int64)(v5 - 1));
    v34 = 0;
    Buffer = (unsigned int *)Win32AllocPoolZInitImpl(256LL, 4LL * *((unsigned int *)v5 + 10), 1851878741LL);
    v7 = (char *)Win32AllocPoolZInitImpl(256LL, 4LL * *((unsigned int *)v5 + 10), 1851878741LL);
    v8 = *((_DWORD *)v5 + 10);
    v9 = v7;
    if ( v8 )
    {
      do
      {
        v10 = *(_QWORD *)(v6 + 240) + 480LL * v1;
        memset(v43, 0, 113);
        if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v10)
          && CPointerInfoNode::IsForManipulationThread(v12)
          && (*(_DWORD *)(v10 + 4) & 0x200) == 0 )
        {
          if ( !Buffer
            || !v9
            || (PrevMTNodeTarget = (const struct tagINPUTDEST *)CTouchProcessor::GetPrevMTNodeTarget(
                                                                  this,
                                                                  v46,
                                                                  v10,
                                                                  (const struct CPointerInputFrame *)v6),
                CInputDest::CInputDest((CInputDest *)v47, PrevMTNodeTarget),
                v3 |= 1u,
                v15 = CInputDest::operator=((CInputDest *)v43, (CInputDest *)v47),
                v13 = 0LL,
                v32 = 0,
                !*(_DWORD *)v15) )
          {
            v32 = 1;
          }
          if ( (v3 & 1) != 0 )
          {
            v3 &= ~1u;
            CInputDest::~CInputDest((CInputDest *)v47, v11, v13);
          }
          v16 = *(_WORD *)(v10 + 172);
          if ( v32 )
          {
            NodeById = CTouchProcessor::FindNodeById(this, v16, 0, 0);
            if ( NodeById )
            {
              _InterlockedDecrement((volatile signed __int32 *)NodeById + 9);
              if ( *((int *)NodeById + 9) < 0 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13335);
              }
            }
            if ( (*(_DWORD *)(v10 + 180) & 0x40000) != 0 )
            {
              CTouchProcessor::ProcessRoutedAwayList(
                (CTouchProcessor *)this,
                *(_WORD *)(v10 + 172),
                1,
                (const struct CPointerInputFrame *)v6,
                v1,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
            }
            CTouchProcessor::FreePointerInfoNodeInt((__int64)this, v6, v1);
            CTouchProcessor::CheckFreeOnDeparture(this, *(_WORD *)(v10 + 172));
          }
          else
          {
            *(_DWORD *)(v10 + 4) &= ~0x80u;
            v18 = CTouchProcessor::FindNodeById(this, v16, 0, 0);
            if ( v18 )
            {
              *((_DWORD *)v18 + 74) = 2;
            }
            ++v34;
            *(_QWORD *)(v10 + 192) = CInputDest::GetWindowHandle((CInputDest *)v43);
            CInputDest::operator=(v10 + 352, (__int64)v43, v19);
            *(_DWORD *)&v9[4 * v1] = 1;
          }
        }
        CInputDest::~CInputDest((CInputDest *)v43, v11, v13);
        v8 = *(_DWORD *)(v6 + 48);
        ++v1;
      }
      while ( v1 < v8 );
      v5 = v37;
      v33 = v3;
    }
    v20 = Buffer;
    v1 = 0;
    v21 = 0;
    v36 = 0;
    if ( Buffer )
    {
      if ( v9 )
      {
        v22 = 0;
        if ( v8 )
        {
          do
          {
            if ( *(_DWORD *)&v9[4 * v22] )
            {
              v23 = *(_QWORD *)(v6 + 240);
              v24 = 0;
              v25 = v22;
              v26 = *(_QWORD *)(480LL * v22 + v23 + 192);
              if ( v22 >= v8 )
              {
                goto LABEL_34;
              }
              do
              {
                if ( *(_DWORD *)&v9[4 * v25] && *(_QWORD *)(480LL * v25 + v23 + 192) == v26 )
                {
                  v27 = v24++;
                  v20[v27] = *(unsigned __int16 *)(480LL * v25 + v23 + 172);
                  *(_DWORD *)&v9[4 * v25] = 0;
                  v23 = *(_QWORD *)(v6 + 240);
                }
                ++v25;
              }
              while ( v25 < *(_DWORD *)(v6 + 48) );
              if ( !v24 )
              {
LABEL_34:
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13417);
              }
              v28 = PtiCurrent();
              v42[0] = *((_QWORD *)v28 + 47);
              *((_QWORD *)v28 + 47) = v42;
              v42[1] = Buffer;
              v42[2] = GreDeleteFastMutex;
              v29 = PtiCurrent();
              v40[0] = *((_QWORD *)v29 + 47);
              *((_QWORD *)v29 + 47) = v40;
              v41 = (__int64)GreDeleteFastMutex;
              v40[1] = v9;
              v30 = PtiCurrent();
              v38[0] = *((_QWORD *)v30 + 47);
              *((_QWORD *)v30 + 47) = v38;
              v39 = (__int64)CTouchProcessor::DereferencePointerInputFrame;
              v38[1] = v6;
              CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
                (CInpUnlockGuardExclusive *)v44,
                (struct CEResourceLock *)(this + 4),
                0LL);
              CTouchProcessor::SetManipulationInputTarget(
                this,
                *(_DWORD *)(v6 + 40),
                v24,
                Buffer,
                0LL,
                (struct TELEMETRY_POINTER_FRAME_TIMES *)(v6 + 72),
                0);
              CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v44);
              *((_QWORD *)PtiCurrent() + 47) = v38[0];
              v39 = -1LL;
              *((_QWORD *)PtiCurrent() + 47) = v40[0];
              v41 = -1LL;
              v31 = PtiCurrent();
              v21 = v24 + v36;
              v20 = Buffer;
              v36 += v24;
              *((_QWORD *)v31 + 47) = v42[0];
            }
            v8 = *(_DWORD *)(v6 + 48);
            ++v22;
          }
          while ( v22 < v8 );
          v5 = v37;
          v1 = 0;
          v3 = v33;
        }
        if ( v21 != v34 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13438);
        }
      }
      GreDeleteFastMutex((char *)Buffer);
    }
    if ( v9 )
    {
      GreDeleteFastMutex(v9);
    }
    v5 = (PERESOURCE *)v5[1];
    v37 = v5;
    CTouchProcessor::UnreferenceFrameInt(this, v6);
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v45);
}
