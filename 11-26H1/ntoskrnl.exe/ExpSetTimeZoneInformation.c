/*
 * XREFs of ExpSetTimeZoneInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExAcquireTimeRefreshLockShared
 *     ExpReadSiloTimeZoneMarker
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseTimeRefreshLockShared
 *     memset_0
 *     NtSetSystemTime
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyFromUser
 *     RtlpSetTimeZoneInformationWorker
 *     RtlWriteRegistryValue
 */

NTSTATUS __fastcall ExpSetTimeZoneInformation(volatile void *Source, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  bool SiloTimeZoneMarker; // si
  _OWORD *v10; // rcx
  wchar_t *v11; // rax
  NTSTATUS result; // eax
  int v13; // ebx
  _DWORD ValueData[4]; // [rsp+30h] [rbp-3A8h] BYREF
  wchar_t Destination[86]; // [rsp+40h] [rbp-398h] BYREF
  _BYTE v16[260]; // [rsp+ECh] [rbp-2ECh] BYREF
  wchar_t v17[216]; // [rsp+1F0h] [rbp-1E8h] BYREF

  memset_0(Destination, 0, 0x1B0uLL);
  memset_0(v17, 0, sizeof(v17));
  if ( a2 == 172 )
  {
    v4 = 3LL;
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(Destination, Source, 0xACuLL);
    memset_0(v16, 0, 0x100uLL);
    v16[256] = 1;
  }
  else
  {
    if ( a2 != 432 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v4 = 3LL;
    if ( ((unsigned __int8)Source & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(Destination, Source, 0x1B0uLL);
  }
  SiloTimeZoneMarker = 0;
  ExAcquireTimeRefreshLockShared(v6, v5, v7, v8);
  v10 = (_OWORD *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 153);
  v11 = v17;
  do
  {
    *(_OWORD *)v11 = *v10;
    *((_OWORD *)v11 + 1) = v10[1];
    *((_OWORD *)v11 + 2) = v10[2];
    *((_OWORD *)v11 + 3) = v10[3];
    *((_OWORD *)v11 + 4) = v10[4];
    *((_OWORD *)v11 + 5) = v10[5];
    *((_OWORD *)v11 + 6) = v10[6];
    *((_OWORD *)v11 + 7) = v10[7];
    v11 += 64;
    v10 += 8;
    --v4;
  }
  while ( v4 );
  *(_OWORD *)v11 = *v10;
  *((_OWORD *)v11 + 1) = v10[1];
  *((_OWORD *)v11 + 2) = v10[2];
  ExReleaseTimeRefreshLockShared();
  if ( !PsIsCurrentThreadInServerSilo()
    || (SiloTimeZoneMarker = ExpReadSiloTimeZoneMarker())
    || (ValueData[0] = 1,
        result = RtlWriteRegistryValue(2u, L"TimeZoneInformation", L"SiloTimeZoneMarker", 4u, ValueData, 4u),
        result >= 0) )
  {
    v13 = RtlpSetTimeZoneInformationWorker(Destination, 0x1B0u);
    if ( v13 >= 0 )
    {
      v13 = NtSetSystemTime(0LL, 0LL);
    }
    if ( v13 < 0 )
    {
      RtlpSetTimeZoneInformationWorker(v17, 0x1B0u);
      if ( PsIsCurrentThreadInServerSilo() )
      {
        if ( !SiloTimeZoneMarker )
        {
          ValueData[0] = 0;
          RtlWriteRegistryValue(2u, L"TimeZoneInformation", L"SiloTimeZoneMarker", 4u, ValueData, 4u);
        }
      }
    }
    return v13;
  }
  return result;
}
