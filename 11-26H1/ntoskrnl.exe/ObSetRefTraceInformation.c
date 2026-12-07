/*
 * XREFs of ObSetRefTraceInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ObpStartRuntimeStackTrace
 *     ObpStopRuntimeStackTrace
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ObSetRefTraceInformation(volatile void *Source, unsigned int a2)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  _OWORD Destination[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-10h]

  memset(Destination, 0, sizeof(Destination));
  v10 = 0LL;
  if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, KeGetCurrentThread()->PreviousMode) )
  {
    return 3221225506LL;
  }
  if ( a2 < 0x28 )
  {
    return 3221225485LL;
  }
  if ( KeGetCurrentThread()->PreviousMode )
  {
    RtlCopyFromUser(Destination, Source, 0x28uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, 0x28uLL);
  }
  if ( LOBYTE(Destination[0]) )
  {
    return ObpStartRuntimeStackTrace((__int64)Destination);
  }
  else
  {
    return ObpStopRuntimeStackTrace(v6, v5, v7, v8);
  }
}
