/*
 * XREFs of NtSetSystemTime
 * Callers:
 *     DifNtSetSystemTimeWrapper
 *     ExpSetTimeZoneInformation
 * Callees:
 *     __security_check_cookie
 *     ExAcquireTimeRefreshLockExclusive
 *     ExLocalTimeToSystemTime
 *     ExpRefreshTimeZoneInformation
 *     ExpSetSystemTime
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseTimeRefreshLockExclusive
 *     ExSystemTimeToLocalTime
 *     HalQueryRealTimeClock
 *     HalSetRealTimeClock
 *     KeSetSystemTime
 *     PoNotifySystemTimeSet
 *     ProbeForWrite
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     RtlCapabilityCheck
 *     RtlCopyVolatileMemory
 *     RtlIsMultiSessionSku
 *     RtlReadULong64FromUser
 *     RtlTimeFieldsToTime
 *     RtlTimeToTimeFields
 *     RtlWriteULong64ToUser
 *     SeAuditSystemTimeChange
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetSystemTime(PLARGE_INTEGER SystemTime, PLARGE_INTEGER PreviousTime)
{
  _QWORD *CurrentServerSiloGlobals; // rsi
  KPROCESSOR_MODE PreviousMode; // bl
  NTSTATUS v7; // ebx
  unsigned __int8 v8; // di
  LARGE_INTEGER v9; // rax
  int v10; // [rsp+28h] [rbp-90h]
  BOOLEAN HasCapability[8]; // [rsp+40h] [rbp-78h] BYREF
  LARGE_INTEGER Destination; // [rsp+48h] [rbp-70h] BYREF
  LARGE_INTEGER Source; // [rsp+50h] [rbp-68h] BYREF
  LARGE_INTEGER Time; // [rsp+58h] [rbp-60h] BYREF
  UNICODE_STRING CapabilityName; // [rsp+68h] [rbp-50h] BYREF
  TIME_FIELDS TimeFields; // [rsp+78h] [rbp-40h] BYREF

  Source.QuadPart = 0LL;
  Destination.QuadPart = 0LL;
  Time.QuadPart = 0LL;
  TimeFields = 0LL;
  HasCapability[0] = 0;
  *(_QWORD *)&CapabilityName.Length = 2228256LL;
  CapabilityName.Buffer = L"systemManagement";
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( SystemTime )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( !SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode)
      && (RtlIsMultiSessionSku() || RtlCapabilityCheck(0LL, &CapabilityName, HasCapability) < 0 || !HasCapability[0]) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    HasCapability[0] = PreviousMode;
    if ( PsIsCurrentThreadInServerSilo() )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)SystemTime & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      Destination.QuadPart = RtlReadULong64FromUser((__int64)SystemTime);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, SystemTime, 8uLL);
    }
    if ( PreviousMode && PreviousTime )
    {
      ProbeForWrite(PreviousTime, 8uLL, 4u);
    }
    if ( Destination.HighPart > 0x20000000u )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ExAcquireTimeRefreshLockExclusive();
    ExpSetSystemTime(1, 0, 1, Destination.QuadPart, &Source);
    SeAuditSystemTimeChange(Source.QuadPart, Destination.QuadPart);
    ExReleaseTimeRefreshLockExclusive();
    if ( PreviousTime )
    {
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(PreviousTime, Source.QuadPart);
      }
      else
      {
        RtlCopyVolatileMemory(PreviousTime, &Source, 8uLL);
      }
    }
    return 0;
  }
  if ( PsIsCurrentThreadInServerSilo() )
  {
    ExAcquireTimeRefreshLockExclusive();
    ExpRefreshTimeZoneInformation(0);
    ExReleaseTimeRefreshLockExclusive();
    return 0;
  }
  v7 = STATUS_INVALID_PARAMETER;
  ExAcquireTimeRefreshLockExclusive();
  v8 = ExpSystemIsInCmosMode;
  if ( HalQueryRealTimeClock(&TimeFields) && RtlTimeFieldsToTime(&TimeFields, &Time) && ExpRefreshTimeZoneInformation(0) )
  {
    v9 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
    Source = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
    if ( !ExpRealTimeIsUniversal )
    {
      if ( v8 )
      {
        ExLocalTimeToSystemTime(&Time, &Destination);
        KeSetSystemTime((__int64)&Destination, (__int64)&Source, 0);
        goto LABEL_30;
      }
      ExSystemTimeToLocalTime(&Source, &Time);
      RtlTimeToTimeFields(&Time, &TimeFields);
      HalSetRealTimeClock(&TimeFields.Year);
      v9 = Source;
    }
    Destination = v9;
LABEL_30:
    PoNotifySystemTimeSet(
      (__int64 *)&Destination,
      (__int64 *)&Source,
      3,
      &Time,
      *(_DWORD *)(CurrentServerSiloGlobals[153] + 436LL),
      v10,
      v8);
    v7 = 0;
  }
  ExReleaseTimeRefreshLockExclusive();
  return v7;
}
