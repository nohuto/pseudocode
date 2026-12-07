/*
 * XREFs of ?AddThreadPointerHookData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ?GetMsgPointerId@CTouchProcessor@@AEAAG_K@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     __security_check_cookie
 *     ApiSetEditionAllocThreadPointerData
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::AddThreadPointerHookData(
        PERESOURCE *a1,
        __int64 a2,
        __int16 a3,
        int a4,
        unsigned __int64 a5,
        int a6,
        struct tagINPUTDEST *a7)
{
  unsigned int v7; // ebx
  unsigned __int64 v9; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  CTouchProcessor *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v28; // rdx
  _QWORD v29[4]; // [rsp+28h] [rbp-B9h] BYREF
  char v30; // [rsp+48h] [rbp-99h]
  PERESOURCE *v31; // [rsp+50h] [rbp-91h]
  _QWORD v32[16]; // [rsp+60h] [rbp-81h] BYREF

  v7 = 0;
  v30 = 0;
  v9 = a5;
  if ( a5 == -1LL )
  {
    v9 = 0LL;
  }
  v29[0] = v9;
  v31 = a1 + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(a1[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v29, v13, v14);
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4980);
  }
  if ( a3 != (unsigned __int16)CTouchProcessor::GetMsgPointerId(v15, a5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4981);
  }
  CInputDest::CInputDest((CInputDest *)v32, a7);
  if ( *(_QWORD *)(a2 + 24) )
  {
    if ( HIDWORD(v32[11]) )
    {
      HMAssignmentUnlock(&v32[10], v16, v18);
    }
    memset(v32, 0, 0x78uLL);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v29, v28);
    ExReleaseResourceAndLeaveCriticalRegion(*v31);
    return 0LL;
  }
  else
  {
    v19 = ApiSetEditionAllocThreadPointerData(v17);
    v22 = v19;
    if ( v19 )
    {
      *(_WORD *)(v19 + 16) = a3;
      v23 = 0LL;
      *(_DWORD *)(v19 + 20) = a4;
      *(_QWORD *)(v19 + 24) = a5;
      *(_DWORD *)(v19 + 32) = a6;
      if ( (v32[0] & 4) != 0 )
      {
        if ( HIDWORD(v32[11]) == 1 || HIDWORD(v32[11]) == 2 )
        {
          if ( v32[10] )
          {
            v23 = *(_QWORD *)v32[10];
          }
          else
          {
            v23 = 0LL;
          }
        }
      }
      else if ( (v32[0] & 2) != 0 )
      {
        v23 = v32[3];
      }
      *(_DWORD *)(v19 + 48) &= ~1u;
      *(_QWORD *)(v19 + 40) = v23;
      CTouchProcessor::ReferenceMsgData(a1, a5, 5);
      *(_QWORD *)(a2 + 24) = v22;
      if ( HIDWORD(v32[11]) )
      {
        HMAssignmentUnlock(&v32[10], v24, v25);
      }
      v7 = 1;
    }
    else if ( HIDWORD(v32[11]) )
    {
      HMAssignmentUnlock(&v32[10], v20, v21);
    }
    memset(v32, 0, 0x78uLL);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v29, v26);
    ExReleaseResourceAndLeaveCriticalRegion(*v31);
    return v7;
  }
}
