/*
 * XREFs of NtfsOnDiskFull @ 0x140292B48
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 *     NtfsThrottle @ 0x14028DCB8 (NtfsThrottle.c)
 */

void __fastcall NtfsOnDiskFull(__int64 a1)
{
  char v2; // di
  __int64 *v3; // r14
  __int64 v4; // r15
  __int64 v5; // rbx
  PEPROCESS CurrentProcess; // rax
  const CHAR *ProcessImageFileName; // rax
  _STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  DestinationString = 0LL;
  v3 = (__int64 *)(a1 + 104);
  v4 = *(_QWORD *)(a1 + 104);
  v5 = *(_QWORD *)(a1 + 488);
  if ( v5 )
  {
    if ( *(_DWORD *)v5 == 1 )
    {
      *(_QWORD *)(a1 + 488) = 0LL;
      if ( v4 )
      {
        CurrentProcess = IoGetCurrentProcess();
        ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(CurrentProcess);
        RtlInitString(&DestinationString, ProcessImageFileName);
        if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(v4 + 8232, 0LL) )
        {
          v2 = 1;
          if ( NtfsThrottle(v4 + 8240, &DestinationString) )
          {
            ExReleasePushLockEx(v4 + 8232, 0LL);
            v2 = 0;
            _InterlockedIncrement64((volatile signed __int64 *)(v4 + 8952));
            *(_QWORD *)(v5 + 16) = v5 + 24;
            *(_WORD *)(v5 + 10) = 30;
            *(_QWORD *)(v5 + 56) = *(_QWORD *)(v4 + 304);
            *(_QWORD *)(v5 + 64) = *(_QWORD *)(v4 + 328);
            *(_QWORD *)(v5 + 72) = *(_QWORD *)(v4 + 6368);
            *(_QWORD *)(v5 + 88) = *(_QWORD *)(v4 + 1440);
            RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v5 + 8), &DestinationString, 0);
            NtfsPostSpecial(a1, *v3, (__int64 (__fastcall *)(__int64))NtfsOnDiskFullWorker, (_QWORD *)v5, 22);
            v5 = 0LL;
          }
        }
      }
    }
    else
    {
      v5 = 0LL;
    }
  }
  if ( v2 )
    ExReleasePushLockEx(*v3 + 8232, 0LL);
  if ( v5 )
    ExFreePoolWithTag((PVOID)v5, 0);
}
