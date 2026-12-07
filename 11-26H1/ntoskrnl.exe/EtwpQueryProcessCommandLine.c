/*
 * XREFs of EtwpQueryProcessCommandLine
 * Callers:
 *     EtwpBuildProcessEvent
 *     EtwpTimLogMitigationForProcess
 *     EtwQueryProcessTelemetryInfo
 *     EtwTimLogBlockNonCetBinaries
 *     EtwTimLogControlProtectionUserModeReturnMismatch
 *     EtwTimLogProhibitChildProcessCreation
 *     EtwTimLogProhibitLowILImageMap
 *     EtwTimLogProhibitNonMicrosoftBinaries
 *     EtwTimLogRedirectionTrustPolicy
 *     EtwTimLogUserCetSetContextIpValidationFailure
 *     EtwTraceAppStateChange
 *     SepLogUnmatchedSessionFlagImpersonationAttempt
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall EtwpQueryProcessCommandLine(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r14
  volatile void *v4; // r15
  __int64 ULong64FromUser; // rax
  __int64 v6; // r13
  __int16 ULongFromUser; // di
  volatile void *v8; // rax
  unsigned __int16 v9; // di
  unsigned __int16 v10; // ax
  PVOID Pool2; // rax
  unsigned int i; // eax
  volatile void *Address[2]; // [rsp+20h] [rbp-58h]

  *(_OWORD *)Address = 0LL;
  *(_WORD *)a2 = 0;
  v3 = (_QWORD *)(a2 + 8);
  v4 = *(volatile void **)(a2 + 8);
  ULong64FromUser = RtlReadULong64FromUser(*(_QWORD *)(a1 + 736) + 32LL);
  v6 = ULong64FromUser;
  if ( ULong64FromUser )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)(ULong64FromUser + 112));
    v8 = (volatile void *)RtlReadULong64FromUser(v6 + 120);
    Address[1] = v8;
    v9 = ULongFromUser & 0xFFFE;
    if ( v9 )
    {
      if ( v8 )
      {
        ProbeForRead(v8, v9, 2u);
        if ( v9 > 0x800u )
        {
          v9 = 2048;
        }
      }
      else
      {
        v9 = 0;
      }
    }
  }
  else
  {
    v9 = 0;
  }
  if ( v9 )
  {
    v10 = *(_WORD *)(a2 + 2);
    if ( v10 )
    {
      if ( v9 >= v10 )
      {
        v9 = *(_WORD *)(a2 + 2);
      }
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'PwtE');
      v4 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      *v3 = Pool2;
      *(_WORD *)(a2 + 2) = v9;
    }
    RtlCopyFromUser(v4, Address[1], v9);
    for ( i = 0; i < v9 >> 1; ++i )
    {
      if ( !*((_WORD *)v4 + i) )
      {
        *((_WORD *)v4 + i) = 32;
      }
    }
    *(_WORD *)a2 = v9;
  }
  return 0;
}
