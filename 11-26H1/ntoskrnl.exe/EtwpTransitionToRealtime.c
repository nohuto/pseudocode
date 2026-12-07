/*
 * XREFs of EtwpTransitionToRealtime
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwEventEnabled
 *     EtwpAcquireLoggerContext
 *     EtwpCheckLoggerControlAccess
 *     EtwpEventWriteTemplateSession
 *     EtwpGetLoggerInfoFromContext
 *     EtwpReleaseLoggerContext
 *     EtwpSynchronizeWithLogger
 *     EtwpValidateLoggerInfo
 *     KeLeaveCriticalRegion
 *     RtlFreeAnsiString
 */

__int64 __fastcall EtwpTransitionToRealtime(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r9
  struct _KTHREAD *CurrentThread; // rax
  int LoggerInfoFromContext; // edi
  unsigned int *v8; // rbx
  unsigned int v9; // esi
  int *v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // esi
  unsigned int v13; // ecx
  int v14; // ecx
  __int64 v15; // rcx
  unsigned int *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = 0LL;
  result = EtwpValidateLoggerInfo((_DWORD *)a2);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    LoggerInfoFromContext = EtwpAcquireLoggerContext(v5, v4, &v16);
    if ( LoggerInfoFromContext < 0 )
    {
LABEL_20:
      KeLeaveCriticalRegion();
      return (unsigned int)LoggerInfoFromContext;
    }
    v8 = v16;
    v9 = v16[3];
    if ( (v9 & 0x540) != 0 )
    {
      LoggerInfoFromContext = -1073741637;
    }
    else
    {
      LoggerInfoFromContext = EtwpCheckLoggerControlAccess(0xA0u, (__int64)v16);
      if ( LoggerInfoFromContext >= 0 )
      {
        EtwpSynchronizeWithLogger((__int64)v8, 0x1004u);
        if ( *((_QWORD *)v8 + 100) )
        {
          LoggerInfoFromContext = -1073741823;
          if ( v8[10] )
          {
            LoggerInfoFromContext = v8[10];
          }
          goto LABEL_19;
        }
        RtlFreeAnsiString((PUNICODE_STRING)(v8 + 38));
        RtlFreeAnsiString((PUNICODE_STRING)(v8 + 42));
        RtlFreeAnsiString((PUNICODE_STRING)(v8 + 46));
        v10 = (int *)(v8 + 52);
        v11 = v9 & 0xFBFFFDD0;
        v12 = v9 & 0xFBFFFCC0 | 0x110;
        v13 = v11 & 0xFFFFFEEF | 0x100;
        if ( (*(_BYTE *)(a2 + 64) & 0x10) == 0 )
        {
          v12 = v13;
        }
        v8[3] = v12;
        v14 = *(_DWORD *)(a2 + 68);
        if ( !v14 )
        {
          if ( *v10 )
          {
            goto LABEL_16;
          }
          v14 = 1000;
          if ( (v12 & 0x10) == 0 )
          {
            v14 = 1;
          }
        }
        *v10 = v14;
        EtwpSynchronizeWithLogger((__int64)v8, 4u);
LABEL_16:
        LoggerInfoFromContext = EtwpGetLoggerInfoFromContext(a2, (__int64)v8);
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_UPDATE_TRACE) )
        {
          EtwpEventWriteTemplateSession(v15, &ETW_EVENT_UPDATE_TRACE, (__int64)v8);
        }
      }
    }
LABEL_19:
    EtwpReleaseLoggerContext(v8, 1);
    goto LABEL_20;
  }
  return result;
}
