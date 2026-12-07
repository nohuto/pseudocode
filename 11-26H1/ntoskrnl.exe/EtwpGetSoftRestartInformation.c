/*
 * XREFs of EtwpGetSoftRestartInformation
 * Callers:
 *     EtwQueryPerformanceTraceInformation
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckLoggerControlAccess
 *     EtwpReleaseLoggerContext
 *     KeLeaveCriticalRegion
 *     PsIsCurrentThreadInServerSilo
 *     RtlReadULong64FromUser
 *     RtlWriteUCharToUser
 */

__int64 __fastcall EtwpGetSoftRestartInformation(__int64 a1, unsigned int a2, char a3, _DWORD *a4)
{
  __int64 v9; // rax
  unsigned int v10; // edx
  char v11; // di
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v13; // rax
  unsigned int *v14; // rsi
  int v15; // ebx
  __int64 v16; // rax

  if ( !EtwpKsrCallbackObject || PsIsCurrentThreadInServerSilo() )
  {
    return 3221225659LL;
  }
  *a4 = 24;
  if ( a2 < 0x18 )
  {
    return 3221225476LL;
  }
  if ( a3 )
  {
    LOWORD(v9) = RtlReadULong64FromUser(a1 + 8);
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 8);
  }
  if ( (_WORD)v9 == 0xFFFF )
  {
    v10 = *(unsigned __int8 *)(EtwpHostSiloState + 4504);
  }
  else
  {
    v10 = (unsigned __int16)v9;
  }
  v11 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v13 = EtwpAcquireLoggerContextByLoggerId(EtwpHostSiloState, v10, 1);
  v14 = v13;
  if ( v13 )
  {
    v15 = EtwpCheckLoggerControlAccess(1u, (__int64)v13);
    if ( v15 >= 0 )
    {
      v16 = *((_QWORD *)v14 + 169);
      if ( v16 )
      {
        v11 = *(_BYTE *)(v16 + 32);
      }
    }
    EtwpReleaseLoggerContext(v14, 1);
  }
  else
  {
    v15 = -1073741162;
  }
  KeLeaveCriticalRegion();
  if ( v15 >= 0 )
  {
    if ( a3 )
    {
      RtlWriteUCharToUser((_BYTE *)(a1 + 16), v11);
    }
    else
    {
      *(_BYTE *)(a1 + 16) = v11;
    }
  }
  return (unsigned int)v15;
}
