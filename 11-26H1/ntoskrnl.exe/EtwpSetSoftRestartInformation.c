/*
 * XREFs of EtwpSetSoftRestartInformation
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCancelMemoryPreservation
 *     EtwpCaptureString
 *     EtwpCheckLoggerControlAccess
 *     EtwpPreserveLogger
 *     EtwpReleaseLoggerContext
 *     ExAllocatePool2
 *     KeLeaveCriticalRegion
 *     PsIsCurrentThreadInServerSilo
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 */

__int64 __fastcall EtwpSetSoftRestartInformation(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  char UCharFromUser; // r14
  unsigned int v9; // edx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v11; // rax
  ULONG_PTR v12; // rsi
  int v13; // ebx
  UNICODE_STRING *v14; // rdi
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-50h] BYREF
  __int128 v17; // [rsp+38h] [rbp-40h] BYREF

  DestinationString = 0LL;
  v17 = 0LL;
  if ( !EtwpKsrCallbackObject || PsIsCurrentThreadInServerSilo() )
  {
    return 3221225659LL;
  }
  if ( a2 < 0x18 )
  {
    return 3221225485LL;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  *((_QWORD *)&v17 + 1) = a1 + 18;
  LOWORD(v17) = a2 - 18;
  WORD1(v17) = a2 - 18;
  if ( (_WORD)a2 == 18 || (result = EtwpCaptureString((unsigned __int16 *)&v17, &DestinationString), (int)result >= 0) )
  {
    if ( a3 )
    {
      LOWORD(v7) = RtlReadULong64FromUser(a1 + 8);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 8);
    }
    if ( a3 )
    {
      UCharFromUser = RtlReadUCharFromUser(a1 + 16);
    }
    else
    {
      UCharFromUser = *(_BYTE *)(a1 + 16);
    }
    if ( (_WORD)v7 == 0xFFFF )
    {
      v9 = *(unsigned __int8 *)(EtwpHostSiloState + 4504);
    }
    else
    {
      v9 = (unsigned __int16)v7;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v11 = EtwpAcquireLoggerContextByLoggerId(EtwpHostSiloState, v9, 1);
    v12 = (ULONG_PTR)v11;
    if ( !v11 )
    {
      v13 = -1073741162;
      goto LABEL_39;
    }
    v13 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v11);
    if ( v13 >= 0 )
    {
      v14 = *(UNICODE_STRING **)(v12 + 1352);
      if ( !UCharFromUser )
      {
        if ( v14 && LOBYTE(v14[2].Length) )
        {
          EtwpCancelMemoryPreservation(v12);
          RtlFreeAnsiString(v14 + 1);
          LOBYTE(v14[2].Length) = 0;
          v13 = 0;
        }
        else
        {
          v13 = -1073741054;
        }
        goto LABEL_39;
      }
      if ( !v14 )
      {
        Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'KwtE');
        v14 = Pool2;
        if ( !Pool2 )
        {
          v13 = -1073741801;
          goto LABEL_39;
        }
        *(_QWORD *)(v12 + 1352) = Pool2;
      }
      if ( LOBYTE(v14[2].Length) )
      {
        v13 = -1073741053;
      }
      else if ( DestinationString.Length )
      {
        if ( (*(_DWORD *)(v12 + 12) & 0x400) == 0 || *(_DWORD *)(v12 + 300) == 1 || (*(_DWORD *)(v12 + 4) & 0xFFF) != 0 )
        {
          v13 = -1073741637;
        }
        else
        {
          v14[1] = DestinationString;
          DestinationString.Buffer = 0LL;
          LOBYTE(v14[2].Length) = 1;
          v13 = 0;
          if ( EtwpKsrPrepared )
          {
            v13 = EtwpPreserveLogger(v12);
            if ( v13 < 0 )
            {
              LOBYTE(v14[2].Length) = 0;
              RtlFreeAnsiString(v14 + 1);
            }
          }
        }
      }
      else
      {
        v13 = -1073741672;
      }
    }
LABEL_39:
    if ( v12 )
    {
      EtwpReleaseLoggerContext((unsigned int *)v12, 1);
    }
    RtlFreeAnsiString(&DestinationString);
    KeLeaveCriticalRegion();
    return (unsigned int)v13;
  }
  return result;
}
