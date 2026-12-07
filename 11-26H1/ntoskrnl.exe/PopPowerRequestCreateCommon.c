/*
 * XREFs of PopPowerRequestCreateCommon
 * Callers:
 *     NtSetThreadExecutionState
 *     PoCreatePowerRequest
 *     PopInitializeHighPerfPowerRequest
 *     PopPowerAggregatorInitialize
 *     PopPowerRequestCreateUserModeRequest
 *     PoRegisterSystemState
 * Callees:
 *     memset_0
 *     ObCreateObject
 *     ObFastDereferenceObject
 *     ObfReferenceObjectWithTag
 *     PopAcquirePowerRequestPushLock
 *     PopDiagTracePowerRequestCreate
 *     PopPowerRequestStatsCreate
 *     PopPowerRequestTableDeleteEntry
 *     PopPowerRequestTableInsertEntry
 *     PopReleasePowerRequestPushLock
 *     PopUmpoSendPowerRequestCreate
 *     PopUmpoSendPowerRequestOverrideQuery
 *     PsGetCurrentProcessSessionId
 *     PsGetSessionIdEx
 *     PsReferencePrimaryToken
 *     SeSecurityAttributePresent
 *     SessionIsInteractive
 */

__int64 __fastcall PopPowerRequestCreateCommon(_DWORD *a1, char a2, _QWORD *a3)
{
  unsigned __int8 v5; // r13
  __int64 Process; // rsi
  int v7; // r12d
  int v8; // ecx
  _DWORD *inserted; // rdi
  int v10; // ebx
  _DWORD *v11; // rbx
  _QWORD *v12; // rax
  struct _KTHREAD *CurrentThread; // rax
  PACCESS_TOKEN v14; // rdi
  char v15; // bl
  unsigned int SessionId; // eax
  int v18; // [rsp+30h] [rbp-50h]
  _BYTE v19[48]; // [rsp+50h] [rbp-30h] BYREF
  int v20; // [rsp+C0h] [rbp+40h]
  void *v22; // [rsp+D8h] [rbp+58h] BYREF

  v22 = 0LL;
  memset(v19, 0, 44);
  if ( *a1 )
  {
    CurrentThread = KeGetCurrentThread();
    v5 = 1;
    Process = (__int64)CurrentThread->ApcState.Process;
    v7 = *(_DWORD *)(Process + 464);
    if ( a2 )
    {
      v14 = PsReferencePrimaryToken(CurrentThread->ApcState.Process);
      v15 = SeSecurityAttributePresent((__int64)v14, (const UNICODE_STRING *)&PspSysAppIdClaim);
      ObFastDereferenceObject((signed __int64 *)(Process + 584), (ULONG_PTR)v14, 0x746C6644u);
      if ( v15 )
      {
        return (unsigned int)-1073741637;
      }
    }
  }
  else
  {
    v5 = 0;
    Process = 0LL;
    v7 = 0;
  }
  PopAcquirePowerRequestPushLock(1);
  v8 = PopPowerRequestId;
  v20 = PopPowerRequestId++;
  inserted = PopPowerRequestTableInsertEntry(v8);
  PopReleasePowerRequestPushLock();
  v18 = a1[10] + 48;
  *(_DWORD *)v19 = 48;
  *(_QWORD *)&v19[8] = 0LL;
  *(_DWORD *)&v19[24] = 32;
  *(_QWORD *)&v19[16] = 0LL;
  *(_OWORD *)&v19[32] = 0LL;
  v10 = ObCreateObject(0, (_DWORD *)PopPowerRequestObjectType, v19, v5, 0, 168, v18, 0, &v22);
  if ( v10 < 0 )
  {
    if ( inserted )
    {
      PopAcquirePowerRequestPushLock(1);
      PopPowerRequestTableDeleteEntry(inserted[2]);
      PopReleasePowerRequestPushLock();
    }
  }
  else
  {
    v11 = v22;
    memset_0(v22, 0, 0xA8uLL);
    v11[4] = PsGetCurrentProcessSessionId();
    v11[26] = v7;
    if ( *a1 && !a2 )
    {
      ObfReferenceObjectWithTag((PVOID)Process, 'rPoP');
      *((_QWORD *)v11 + 17) = Process;
    }
    *((_BYTE *)v11 + 152) = a2;
    *((_QWORD *)v11 + 12) = a1;
    v11[9] = v20;
    *((_QWORD *)v11 + 9) = v11 + 16;
    *((_QWORD *)v11 + 8) = v11 + 16;
    if ( *a1 )
    {
      SessionId = PsGetSessionIdEx(Process);
      if ( a2 )
      {
        v11[5] = 8;
      }
      else
      {
        v11[5] = SessionIsInteractive(SessionId) ? 63 : 30;
      }
    }
    else
    {
      v11[5] = 18;
    }
    PopPowerRequestStatsCreate((__int64)v11);
    PopAcquirePowerRequestPushLock(1);
    v12 = (_QWORD *)qword_140F14388;
    if ( *(PVOID **)qword_140F14388 != &PopPowerRequestObjectList )
    {
      __fastfail(3u);
    }
    ++PopPowerRequestObjectCount;
    *(_QWORD *)v11 = &PopPowerRequestObjectList;
    *((_QWORD *)v11 + 1) = v12;
    *v12 = v11;
    qword_140F14388 = (__int64)v11;
    *(_QWORD *)inserted = v11;
    if ( !a2 )
    {
      PopUmpoSendPowerRequestOverrideQuery((__int64)v11);
    }
    if ( *a1 )
    {
      PopUmpoSendPowerRequestCreate(v11[9]);
    }
    PopDiagTracePowerRequestCreate(0, (__int64)v11);
    PopReleasePowerRequestPushLock();
    *a3 = v11;
    return 0;
  }
  return (unsigned int)v10;
}
