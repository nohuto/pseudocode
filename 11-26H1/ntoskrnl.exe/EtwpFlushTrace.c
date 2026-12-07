/*
 * XREFs of EtwpFlushTrace
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwEventEnabled
 *     EtwpAcquireLoggerContext
 *     EtwpBufferingModeFlush
 *     EtwpCaptureString
 *     EtwpCCSwapStop
 *     EtwpCheckLoggerControlAccess
 *     EtwpEventWriteTemplateSession
 *     EtwpGetLoggerInfoFromContext
 *     EtwpReleaseLoggerContext
 *     EtwpSynchronizeWithLogger
 *     EtwpValidateLoggerInfo
 *     Feature_1697881403__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     RtlFreeAnsiString
 */

__int64 __fastcall EtwpFlushTrace(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  struct _KTHREAD *CurrentThread; // rax
  int LoggerInfoFromContext; // ebx
  unsigned int *v8; // rdi
  unsigned int v9; // r14d
  ACCESS_MASK v10; // ecx
  UNICODE_STRING v11; // xmm0
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = 0LL;
  UnicodeString = 0LL;
  result = EtwpValidateLoggerInfo((_DWORD *)a2);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    LoggerInfoFromContext = EtwpAcquireLoggerContext(a1, v5, &v17);
    if ( LoggerInfoFromContext < 0 )
    {
LABEL_29:
      RtlFreeAnsiString(&UnicodeString);
      KeLeaveCriticalRegion();
      return (unsigned int)LoggerInfoFromContext;
    }
    v8 = v17;
    v9 = v17[3];
    v10 = (v9 & 0x100) != 0 ? 160 : 128;
    if ( *((_QWORD *)v17 + 100) )
    {
      v10 = (v17[3] & 0x100) != 0 ? 224 : 192;
    }
    if ( (v9 & 0x400) != 0 )
    {
      if ( !*(_QWORD *)(a2 + 136) || !*(_WORD *)(a2 + 128) )
      {
        LoggerInfoFromContext = -1073741809;
        goto LABEL_28;
      }
      v10 |= 0x40u;
    }
    LoggerInfoFromContext = EtwpCheckLoggerControlAccess(v10, (__int64)v17);
    if ( LoggerInfoFromContext >= 0 )
    {
      if ( (v9 & 0x400) == 0 )
      {
        if ( (v9 & 0x40000) != 0 )
        {
          LoggerInfoFromContext = -1073741637;
          goto LABEL_28;
        }
        v14 = EtwpSynchronizeWithLogger((__int64)v8, 4u);
        goto LABEL_25;
      }
      LoggerInfoFromContext = EtwpCaptureString((unsigned __int16 *)(a2 + 128), &UnicodeString);
      if ( LoggerInfoFromContext >= 0 )
      {
        if ( (unsigned int)Feature_1697881403__private_IsEnabledDeviceUsageNoInline()
          && UnicodeString.Length + (unsigned int)*((unsigned __int16 *)v8 + 68) > 0x7FFF )
        {
          LoggerInfoFromContext = -1073741811;
          goto LABEL_28;
        }
        v11 = UnicodeString;
        UnicodeString.Buffer = 0LL;
        *(UNICODE_STRING *)(v8 + 46) = v11;
        _InterlockedOr((volatile signed __int32 *)v8 + 206, 1u);
        if ( (v8[3] & 0x2000000) != 0 )
        {
          v12 = 32LL * *((unsigned __int8 *)v8 + 818);
          if ( v12 + a1 + 4556 )
          {
            v13 = *(_DWORD *)(v12 + a1 + 4560);
            if ( (v13 & 4) != 0 && (v13 & 0x100) != 0 )
            {
              EtwpCCSwapStop(v8[50], 0);
            }
          }
        }
        v14 = EtwpBufferingModeFlush(v8);
LABEL_25:
        LoggerInfoFromContext = v14;
        if ( v14 >= 0 )
        {
          LoggerInfoFromContext = EtwpGetLoggerInfoFromContext(a2, (__int64)v8);
          if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_FLUSH_TRACE) )
          {
            EtwpEventWriteTemplateSession(v15, &ETW_EVENT_FLUSH_TRACE, (__int64)v8);
          }
        }
      }
    }
LABEL_28:
    EtwpReleaseLoggerContext(v8, 1);
    goto LABEL_29;
  }
  return result;
}
