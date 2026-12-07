/*
 * XREFs of EtwpStopTrace
 * Callers:
 *     EtwShutdown
 *     EtwWmitraceWorker
 *     NtTraceControl
 * Callees:
 *     EtwEventEnabled
 *     EtwpAcquireLoggerContext
 *     EtwpCheckLoggerControlAccess
 *     EtwpEventWriteTemplateSession
 *     EtwpFreeLoggerContext
 *     EtwpGetLoggerInfoFromContext
 *     EtwpReleaseLoggerContext
 *     EtwpStopLoggerInstance
 *     EtwpValidateLoggerInfo
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegion
 *     KeReleaseMutex
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByPointer
 */

__int64 __fastcall EtwpStopTrace(__int64 a1, _DWORD *a2, char a3)
{
  __int64 result; // rax
  __int16 v7; // dx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // rdx
  int LoggerInfoFromContext; // ebx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  unsigned int *v13; // rdi
  void *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  __int64 v20; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-38h] BYREF
  PVOID P; // [rsp+88h] [rbp+20h] BYREF

  P = 0LL;
  Timeout.QuadPart = -2000000000LL;
  result = EtwpValidateLoggerInfo(a2);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    CurrentThread->KernelApcDisable += v7;
    LoggerInfoFromContext = EtwpAcquireLoggerContext(a1, (__int64)a2, (unsigned int **)&P);
    if ( LoggerInfoFromContext >= 0 )
    {
      v13 = (unsigned int *)P;
      if ( a3 )
      {
        goto LABEL_4;
      }
      if ( (*((_DWORD *)P + 3) & 0x40) != 0 )
      {
        KeReleaseMutex((PRKMUTEX)((char *)P + 632), 0);
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v13 + 170) + 704LL) + 8LL * *v13),
          1u);
        LoggerInfoFromContext = -1073741535;
        goto LABEL_26;
      }
      LoggerInfoFromContext = EtwpCheckLoggerControlAccess(0x80u, (__int64)P);
      if ( LoggerInfoFromContext >= 0 )
      {
LABEL_4:
        if ( (v13[3] & 0x400) == 0 )
        {
          v14 = (void *)*((_QWORD *)v13 + 4);
          v15 = *v13;
          ObReferenceObjectByPointer(v14, 0x100000u, (POBJECT_TYPE)PsThreadType, 0);
          KeResetEvent((PRKEVENT)v13 + 19);
          v16 = (unsigned int)v15;
          if ( ExAcquireRundownProtectionCacheAwareEx(
                 *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 704) + 8 * v15),
                 1u) )
          {
            LoggerInfoFromContext = EtwpStopLoggerInstance((__int64)v13, v17, v18, v19);
            if ( LoggerInfoFromContext < 0 )
            {
              ExReleaseRundownProtectionCacheAwareEx(
                *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 704) + 8 * v16),
                1u);
            }
          }
          else
          {
            LoggerInfoFromContext = -2147483611;
          }
          KeReleaseMutex((PRKMUTEX)(v13 + 158), 0);
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v13 + 170) + 704LL) + 8LL * *v13),
            1u);
          if ( LoggerInfoFromContext >= 0 )
          {
            if ( (v13[10] & 0x80000000) == 0 )
            {
              while ( KeWaitForSingleObject(v13 + 114, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
              {
                ;
              }
            }
            LoggerInfoFromContext = EtwpGetLoggerInfoFromContext((__int64)a2, (__int64)v13);
            if ( LoggerInfoFromContext >= 0 )
            {
              LoggerInfoFromContext = v13[10];
              if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_STOP_TRACE) )
              {
                EtwpEventWriteTemplateSession(v20, &ETW_EVENT_STOP_TRACE, (__int64)v13);
              }
            }
            ExReleaseRundownProtectionCacheAwareEx(
              *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 704) + 8 * v16),
              1u);
          }
          KeLeaveCriticalRegion();
          if ( LoggerInfoFromContext >= 0 )
          {
            KeWaitForSingleObject(v14, Executive, 0, 0, 0LL);
          }
          ObfDereferenceObject(v14);
          return (unsigned int)LoggerInfoFromContext;
        }
        LoggerInfoFromContext = EtwpStopLoggerInstance((__int64)v13, v9, v11, v12);
        EtwpReleaseLoggerContext(v13, 1);
        if ( LoggerInfoFromContext >= 0 )
        {
          LoggerInfoFromContext = EtwpGetLoggerInfoFromContext((__int64)a2, (__int64)v13);
          EtwpFreeLoggerContext((char *)v13);
        }
      }
      else
      {
        KeReleaseMutex((PRKMUTEX)(v13 + 158), 0);
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v13 + 170) + 704LL) + 8LL * *v13),
          1u);
      }
    }
LABEL_26:
    KeLeaveCriticalRegion();
    return (unsigned int)LoggerInfoFromContext;
  }
  return result;
}
