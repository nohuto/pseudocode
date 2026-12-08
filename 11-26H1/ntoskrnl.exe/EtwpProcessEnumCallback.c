/*
 * XREFs of EtwpProcessEnumCallback
 * Callers:
 *     EtwpProcessThreadImageRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpEnumerateAddressSpace
 *     EtwpEnumerateWorkingSet
 *     EtwpIsProcessZombie
 *     EtwpObjectHandleRundown
 *     EtwpProcessPerfCtrsRundown
 *     EtwpSysModuleRunDown
 *     EtwpThreadEnumCallback
 *     EtwpTraceProcessRundown
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeGetPrcb
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsEnumProcessThreads
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall EtwpProcessEnumCallback(PEPROCESS Process, __int64 a2)
{
  __int64 v2; // rbp
  _EJOB *ProcessServerSilo; // rax
  char v6; // r15
  _DWORD *v7; // rdi
  __int64 v8; // rcx
  char v9; // r13
  char v10; // r12
  char v11; // r14
  _QWORD *ServerSiloGlobals; // rax
  __int64 v14; // rdx
  unsigned int v15; // r14d
  unsigned int j; // r15d
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // r12d
  unsigned int i; // r14d
  __int64 Prcb; // rax
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-78h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  memset(&ApcState, 0, sizeof(ApcState));
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)Process);
  if ( *(_QWORD *)(v2 + 1360) != EtwpHostSiloState )
  {
    ServerSiloGlobals = PsGetServerSiloGlobals(ProcessServerSilo);
    if ( ServerSiloGlobals[104] != v14 )
    {
      return 0LL;
    }
  }
  v6 = *(_BYTE *)(a2 + 64);
  v7 = *(_DWORD **)a2;
  *(_BYTE *)(a2 + 65) = 0;
  if ( !EtwpIsProcessZombie((__int64)Process) )
  {
    v9 = 0;
    if ( Process == PsIdleProcess )
    {
      v10 = 1;
    }
    else
    {
      v10 = 0;
      v11 = 1;
      if ( KeGetCurrentThread()->ApcState.Process == Process )
      {
LABEL_7:
        *(_BYTE *)(a2 + 65) = v11;
        *(_BYTE *)(a2 + 67) = v10;
        if ( v7 )
        {
          if ( v6 )
          {
            if ( (*v7 & 1) != 0 )
            {
              EtwpTraceProcessRundown((__int64)Process, v2, 771, a2);
            }
            if ( (*v7 & 2) != 0 && (Process->SecureState.EntireField & 1) == 0 )
            {
              if ( Process == PsIdleProcess )
              {
                v19 = KeNumberProcessors_0;
                for ( i = 0; i < v19; ++i )
                {
                  Prcb = KeGetPrcb(i);
                  EtwpThreadEnumCallback((__int64)Process, *(_QWORD *)(Prcb + 24), a2);
                }
              }
              else
              {
                PsEnumProcessThreads((__int64)Process, (__int64)EtwpThreadEnumCallback, a2);
              }
            }
            if ( (*v7 & 0xC004) != 0 )
            {
              EtwpEnumerateAddressSpace(Process, a2, v7);
            }
            if ( (*v7 & 4) != 0 && Process == PsInitialSystemProcess )
            {
              EtwpSysModuleRunDown((int *)v2, v6);
            }
            if ( (v7[1] & 0x8000000) != 0 )
            {
              EtwpEnumerateWorkingSet((__int64)Process, a2);
            }
          }
          else
          {
            if ( (v7[1] & 0x8000000) != 0 )
            {
              EtwpEnumerateWorkingSet((__int64)Process, a2);
            }
            if ( (*v7 & 4) != 0 && Process == PsInitialSystemProcess )
            {
              EtwpSysModuleRunDown((int *)v2, 0);
            }
            if ( (*v7 & 0xC004) != 0 )
            {
              EtwpEnumerateAddressSpace(Process, a2, v7);
            }
            if ( (v7[4] & 0x40) != 0 && Process != PsIdleProcess )
            {
              EtwpObjectHandleRundown((_EX_RUNDOWN_REF *)Process, a2);
            }
            if ( (*v7 & 2) != 0 )
            {
              if ( Process == PsIdleProcess )
              {
                v15 = KeNumberProcessors_0;
                for ( j = 0; j < v15; ++j )
                {
                  v17 = KeGetPrcb(j);
                  EtwpThreadEnumCallback((__int64)Process, *(_QWORD *)(v17 + 24), a2);
                  v18 = KeGetPrcb(j);
                  EtwpThreadEnumCallback((__int64)Process, *(_QWORD *)(v18 + 14520), a2);
                }
              }
              else
              {
                PsEnumProcessThreads((__int64)Process, (__int64)EtwpThreadEnumCallback, a2);
              }
            }
            if ( (*v7 & 8) != 0 )
            {
              EtwpProcessPerfCtrsRundown((__int64)Process, (int *)v2);
            }
            if ( (*v7 & 1) != 0 )
            {
              EtwpTraceProcessRundown((__int64)Process, v2, 772, a2);
            }
          }
        }
        if ( v9 )
        {
          KiUnstackDetachProcess((__int64)&ApcState, 0);
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink);
        }
        return 0LL;
      }
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink) )
      {
        KeStackAttachProcess(Process, &ApcState);
        v9 = 1;
        goto LABEL_7;
      }
    }
    v11 = 0;
    goto LABEL_7;
  }
  if ( v7 && (*v7 & 1) != 0 && !v6 )
  {
    EtwpTraceProcessRundown(v8, v2, 807, a2);
  }
  return 0LL;
}
