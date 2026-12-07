/*
 * XREFs of PsSessionCreate
 * Callers:
 *     MiMapProcessExecutable
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     ObfReferenceObjectWithTag
 *     PsDereferenceSession
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 *     PspFreeSessionId
 *     PspGetNewSessionId
 *     PspInitializeSessionGlobals
 *     PspMakeSessionVisible
 *     PspMarkSessionReferenceProcess
 *     PspSessionObjectCreate
 *     RtlGetInterruptTimePrecise
 */

__int64 PsSessionCreate()
{
  __int64 result; // rax
  _KPROCESS *Process; // rsi
  unsigned __int32 NewSessionId; // edi
  _DWORD *Pool2; // rax
  __int64 v4; // rbx
  PESILO CurrentServerSilo; // rax
  int v6; // ebx
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int32 v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  result = PspInitializeSessionGlobals();
  if ( (int)result >= 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    NewSessionId = PspGetNewSessionId();
    if ( NewSessionId == -1 )
    {
      return 3221225495LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'sSiM');
    v4 = (__int64)Pool2;
    if ( !Pool2 )
    {
      PspFreeSessionId(NewSessionId);
      return 3221225495LL;
    }
    *Pool2 = 1;
    Pool2[2] = NewSessionId;
    Pool2[12] = PsDefaultSystemLocaleId;
    *((_QWORD *)Pool2 + 21) = RtlGetInterruptTimePrecise(&PerformanceCounter);
    *(_QWORD *)(v4 + 24) = v4 + 16;
    *(_QWORD *)(v4 + 16) = v4 + 16;
    *(_DWORD *)(v4 + 12) = 1;
    CurrentServerSilo = PsGetCurrentServerSilo();
    *(_QWORD *)(v4 + 160) = CurrentServerSilo;
    if ( CurrentServerSilo )
    {
      ObfReferenceObjectWithTag(CurrentServerSilo, 'sSmM');
      _InterlockedCompareExchange(
        *((volatile signed __int32 **)PsGetServerSiloGlobals(*(_QWORD *)(v4 + 160)) + 161),
        NewSessionId,
        -1);
    }
    PspMarkSessionReferenceProcess((__int64)Process, v4);
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x400000) != 0 )
    {
      v10 = 0;
      v7[0] = &PerformanceCounter;
      v9 = NewSessionId;
      PerformanceCounter.QuadPart = v4;
      v7[1] = 12LL;
      EtwTraceKernelEvent((__int64)v7, 1u, 0x20400000u, 587, 0x501803u);
    }
    PspMakeSessionVisible(v4);
    v6 = PspSessionObjectCreate();
    if ( v6 < 0 )
    {
      PsDereferenceSession();
    }
    return (unsigned int)v6;
  }
  return result;
}
