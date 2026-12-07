/*
 * XREFs of EtwpGetPmcSessions
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckLoggerControlAccess
 *     EtwpGetCurrentSiloMaxLoggers
 *     EtwpReleaseLoggerContext
 *     KeLeaveCriticalRegion
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpGetPmcSessions(__int64 a1, _DWORD *a2)
{
  int v3; // r13d
  unsigned int CurrentSiloMaxLoggers; // r12d
  __int64 v5; // r14
  unsigned int v6; // ebp
  __int64 v7; // rdi
  unsigned __int16 v8; // si
  __int64 v9; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v11; // rax
  unsigned int *v12; // rbx
  __int64 v13; // r9
  int v14; // eax
  __int64 result; // rax
  __int64 v17; // [rsp+68h] [rbp+10h]

  v3 = 0;
  CurrentSiloMaxLoggers = EtwpGetCurrentSiloMaxLoggers();
  v5 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  v9 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  v17 = v9;
  if ( CurrentSiloMaxLoggers )
  {
    while ( 1 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v11 = EtwpAcquireLoggerContextByLoggerId(v9, v8, 1);
      v12 = v11;
      if ( !v11 )
      {
        goto LABEL_14;
      }
      if ( (int)EtwpCheckLoggerControlAccess(1u, (__int64)v11) >= 0 )
      {
        break;
      }
      KeLeaveCriticalRegion();
      EtwpReleaseLoggerContext(v12, 1);
LABEL_15:
      ++v8;
      v9 = v17;
      if ( v8 >= CurrentSiloMaxLoggers )
      {
        goto LABEL_16;
      }
    }
    if ( *((_QWORD *)v12 + 133) )
    {
      if ( v5 )
      {
        if ( (unsigned int)v7 > *a2 )
        {
          v6 = -1073741789;
        }
        else
        {
          *(_DWORD *)v5 = v3;
        }
      }
      v13 = (unsigned int)v7;
      v5 = v7 + a1;
      v14 = 4 * (*(_DWORD *)(*((_QWORD *)v12 + 133) + 20LL) + *(_DWORD *)(*((_QWORD *)v12 + 133) + 8LL));
      v7 = (unsigned int)(v14 + v7 + 16);
      v3 = v14 + 16;
      if ( (unsigned int)v7 > *a2 )
      {
        v6 = -1073741789;
      }
      else
      {
        *(_DWORD *)v5 = 0;
        *(_WORD *)(v5 + 4) = v8;
        *(_DWORD *)(v5 + 8) = *(_DWORD *)(*((_QWORD *)v12 + 133) + 20LL);
        *(_DWORD *)(v5 + 12) = *(_DWORD *)(*((_QWORD *)v12 + 133) + 8LL);
        memmove(
          (void *)(v13 + a1 + 16),
          **((const void ***)v12 + 133),
          4LL * *(unsigned int *)(*((_QWORD *)v12 + 133) + 20LL));
        memmove(
          (void *)(v5 + 4 * (*(unsigned int *)(*((_QWORD *)v12 + 133) + 20LL) + 4LL)),
          (const void *)(*((_QWORD *)v12 + 133) + 12LL),
          2LL * *(unsigned int *)(*((_QWORD *)v12 + 133) + 8LL));
      }
    }
    EtwpReleaseLoggerContext(v12, 1);
LABEL_14:
    KeLeaveCriticalRegion();
    goto LABEL_15;
  }
LABEL_16:
  result = v6;
  *a2 = v7;
  return result;
}
