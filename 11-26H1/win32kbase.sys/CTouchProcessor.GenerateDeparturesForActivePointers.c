/*
 * XREFs of ?GenerateDeparturesForActivePointers@CTouchProcessor@@QEAA_NPEAURIMDEV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?FindNodeById@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GHH@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@W4CPointerInputFramePhase@@@Z
 *     ?ReferenceInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@@Z
 *     ?RemoveUndispatchedFrameFromThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     _lambda_ba45e812ce34e428f93840378be22517_::operator()
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CTouchProcessor::GenerateDeparturesForActivePointers(PERESOURCE *this, struct RIMDEV *a2)
{
  struct RIMDEV *v3; // r14
  char v4; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  PERESOURCE Flink; // rsi
  __int64 *v8; // r13
  __int16 v9; // bx
  unsigned int v10; // r10d
  unsigned int v11; // r8d
  __int64 v12; // rbx
  char *v13; // rbp
  struct RIMCOMPLETEFRAME *v14; // rax
  struct CPointerInputFrame *v15; // rax
  struct RIMCOMPLETEFRAME *v16; // r8
  const struct CPointerInputFrame *v17; // rax
  const struct CPointerInputFrame *v18; // r14
  int v19; // r10d
  struct CInputPointerNode *NodeById; // r14
  PERESOURCE *v22[16]; // [rsp+38h] [rbp-80h] BYREF
  char v23; // [rsp+C0h] [rbp+8h]
  int v25; // [rsp+D0h] [rbp+18h] BYREF
  int v26; // [rsp+D8h] [rbp+20h]

  v3 = a2;
  v4 = 0;
  if ( tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16412);
  }
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v22, this + 4, 0LL);
  v23 = 0;
  Flink = this[10];
  if ( Flink != (PERESOURCE)(this + 10) )
  {
    v8 = (__int64 *)(this + 6);
    do
    {
      v9 = WORD1(Flink->OwnerTable);
      v5 = *v8;
      LOWORD(v25) = Flink->OwnerTable;
      while ( 1 )
      {
        if ( (__int64 *)v5 == v8 )
        {
          v12 = 0LL;
          goto LABEL_12;
        }
        v10 = *(_DWORD *)(v5 + 40);
        v11 = 0;
        if ( v10 )
        {
          break;
        }
LABEL_9:
        v5 = *(_QWORD *)v5;
      }
      while ( 1 )
      {
        v6 = 480LL * v11;
        if ( *(_WORD *)(v6 + *(_QWORD *)(v5 + 232) + 160) == v9 )
        {
          break;
        }
        if ( ++v11 >= v10 )
        {
          goto LABEL_9;
        }
      }
      v12 = CTouchProcessor::ReferenceFrameInt(v6, v5 - 8);
LABEL_12:
      v13 = 0LL;
      if ( !v3 || v12 && *(struct RIMDEV **)(*(_QWORD *)(v12 + 256) + 16LL) == v3 )
      {
        v4 = 1;
        if ( v12 )
        {
          v14 = (struct RIMCOMPLETEFRAME *)lambda_ba45e812ce34e428f93840378be22517_::operator()(v6, v12);
          v13 = (char *)v14;
          if ( v14 )
          {
            v15 = CTouchProcessor::CommitRimCompleteFrame(this, v14, 0, 0);
            if ( v15 )
            {
              v17 = CTouchProcessor::ReferenceInputFrame(this, v15, v16);
              v18 = v17;
              if ( v17 )
              {
                CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(*((CTouchProcessor **)v17 + 32), v17);
                CTouchProcessor::GenerateMessagesCore(this, -__CFSHR__(v19, 4), -__CFSHR__(v19, 5), 0, v18);
                CTouchProcessor::UnreferenceFrame(this, (__int64)v18);
              }
            }
          }
        }
        NodeById = CTouchProcessor::FindNodeById(this, v25, 1, 0);
        if ( NodeById )
        {
          v26 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16559);
          v25 = 0;
          CTouchProcessor::CancelActivePointer(this, NodeById, &v25);
          if ( !v25 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16562);
          }
        }
        if ( v13 )
        {
          GreDeleteFastMutex(v13);
        }
        v3 = a2;
      }
      if ( v12 )
      {
        CTouchProcessor::UnreferenceFrameInt(this, v12);
      }
      if ( v4 )
      {
        v23 = 1;
        Flink = (PERESOURCE)(this + 10);
      }
      Flink = (PERESOURCE)Flink->SystemResourcesList.Flink;
      v4 = 0;
    }
    while ( Flink != (PERESOURCE)(this + 10) );
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v22, v5);
  return v23;
}
