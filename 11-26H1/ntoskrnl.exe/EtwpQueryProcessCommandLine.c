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

__int64 __fastcall EtwpQueryProcessCommandLine(__int64 a1, UNICODE_STRING *a2)
{
  wchar_t **p_Buffer; // r14
  wchar_t *Buffer; // r15
  __int64 ULong64FromUser; // rax
  __int64 v6; // r13
  __int16 ULongFromUser; // di
  volatile void *v8; // rax
  unsigned __int16 v9; // di
  unsigned __int16 MaximumLength; // ax
  wchar_t *Pool2; // rax
  unsigned int i; // eax
  volatile void *Address[2]; // [rsp+20h] [rbp-58h]

  *(_OWORD *)Address = 0LL;
  a2->Length = 0;
  p_Buffer = &a2->Buffer;
  Buffer = a2->Buffer;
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
    MaximumLength = a2->MaximumLength;
    if ( MaximumLength )
    {
      if ( v9 >= MaximumLength )
      {
        v9 = a2->MaximumLength;
      }
    }
    else
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'PwtE');
      Buffer = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      *p_Buffer = Pool2;
      a2->MaximumLength = v9;
    }
    RtlCopyFromUser(Buffer, Address[1], v9);
    for ( i = 0; i < v9 >> 1; ++i )
    {
      if ( !Buffer[i] )
      {
        Buffer[i] = 32;
      }
    }
    a2->Length = v9;
  }
  return 0;
}
