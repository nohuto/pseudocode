/*
 * XREFs of EtwpWriteProcessEvent
 * Callers:
 *     EtwTraceProcess
 * Callees:
 *     __security_check_cookie
 *     EtwpBuildProcessEvent
 *     EtwpPsProvTraceProcess
 *     EtwTraceSiloKernelEvent
 *     ExAcquireRundownProtection_0
 *     ExFreePool
 *     ExReleaseRundownProtection_0
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsGetProcessServerSilo
 */

void __fastcall EtwpWriteProcessEvent(
        PRKPROCESS PROCESS,
        __int16 a2,
        int *a3,
        WCHAR *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  char v6; // r14
  char v11; // si
  __int64 ProcessServerSilo; // rax
  PVOID *v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+68h] [rbp-98h]
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  int v17[4]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+A0h] [rbp-60h]
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v21[18]; // [rsp+E0h] [rbp-20h] BYREF

  v15 = a6;
  v6 = 0;
  LODWORD(v14) = 0;
  v19 = 0LL;
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  v11 = 1;
  memset(&ApcState, 0, sizeof(ApcState));
  *(_OWORD *)P = 0LL;
  if ( KeGetCurrentThread()->ApcState.Process != PROCESS )
  {
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&PROCESS[1].ProfileListHead.Blink) )
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      v6 = 1;
    }
    else
    {
      v11 = 0;
    }
  }
  v13 = (PVOID *)v15;
  *(_OWORD *)a5 = 0LL;
  EtwpBuildProcessEvent((__int64)PROCESS, a2, v11, (__int64)v17, a3, v21, &v14, a4, (PSTRING)P, a5, v13);
  if ( v6 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&PROCESS[1].ProfileListHead.Blink);
  }
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4812) & 1) != 0 )
  {
    EtwpPsProvTraceProcess((__int64)PROCESS, v19, (unsigned int *)a4, a3, a2);
  }
  ProcessServerSilo = PsGetProcessServerSilo((__int64)PROCESS);
  EtwTraceSiloKernelEvent(ProcessServerSilo, (int)v21, v14, 1u, a2, 6297860);
  if ( P[1] )
  {
    ExFreePool(P[1]);
  }
}
