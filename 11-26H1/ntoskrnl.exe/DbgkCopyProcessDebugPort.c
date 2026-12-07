/*
 * XREFs of DbgkCopyProcessDebugPort
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     __security_check_cookie
 *     DbgkpMarkProcessPeb
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     memset_0
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     PsTestProtectedProcessIncompatibility
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall DbgkCopyProcessDebugPort(PRKPROCESS PROCESS, __int64 a2, void *a3, char *a4)
{
  unsigned __int64 v5; // rbx
  char v8; // di
  int v10; // ebp
  __int16 v11; // ax
  _KPROCESS_SECURE_STATE v12; // rbp
  char v13; // bp
  _BYTE v14[8]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-B0h]
  __int64 v16; // [rsp+30h] [rbp-A8h]

  PROCESS[1].UserTime = 0LL;
  v5 = (unsigned __int64)a3;
  if ( a3 )
  {
    PsReferenceSiloContext(a3);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 776) )
    {
      goto LABEL_3;
    }
    ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
    v5 = *(_QWORD *)(a2 + 776);
    if ( v5 )
    {
      if ( (*(_DWORD *)(a2 + 500) & 2) != 0 )
      {
        v5 = 0LL;
      }
      else
      {
        PsReferenceSiloContext(*(PVOID *)(a2 + 776));
      }
    }
    KeReleaseGuardedMutex(&DbgkpProcessDebugPortMutex);
    if ( !v5 )
    {
      goto LABEL_3;
    }
  }
  if ( !PsTestProtectedProcessIncompatibility(KeGetCurrentThread()->PreviousMode, a2, (__int64)PROCESS) )
  {
    if ( (*(_DWORD *)(v5 + 96) & 4) != 0 )
    {
      if ( !PROCESS[1].ReadyTime || (v11 = WORD2(PROCESS[3].PerProcessorCycleTimes), v11 != 332) && v11 != 452 )
      {
        v10 = -1073741637;
        goto LABEL_8;
      }
    }
    v12.EntireField = (unsigned __int64)PROCESS->SecureState;
    v8 = 1;
    if ( (v12.EntireField & 1) != 0 )
    {
      memset_0(v14, 0, 0x68uLL);
      v16 = 1LL;
      v15 = v12.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
      v10 = VslpEnterIumSecureMode(2u, 12, 0, (__int64)v14);
      if ( v10 < 0 )
      {
        goto LABEL_8;
      }
    }
    ExAcquireFastMutex((PKGUARDED_MUTEX)(v5 + 24));
    if ( (*(_DWORD *)(v5 + 96) & 1) != 0 )
    {
      v13 = 1;
    }
    else
    {
      v13 = 0;
      PROCESS[1].UserTime = v5;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 24));
    if ( !v13 )
    {
      DbgkpMarkProcessPeb(PROCESS);
      goto LABEL_4;
    }
    ObfDereferenceObject((PVOID)v5);
LABEL_3:
    v8 = 0;
LABEL_4:
    *a4 = v8;
    return 0LL;
  }
  v10 = -1073740014;
LABEL_8:
  ObfDereferenceObject((PVOID)v5);
  return (unsigned int)v10;
}
