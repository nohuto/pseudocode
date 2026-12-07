/*
 * XREFs of xxxClientCharToWchar
 * Callers:
 *     EditionClientCharToWchar
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCharToWchar(__int16 a1, __int64 a2)
{
  int v2; // ebx
  __int16 v4; // [rsp+50h] [rbp+8h] BYREF
  __int16 v5; // [rsp+52h] [rbp+Ah]
  int v6; // [rsp+58h] [rbp+10h] BYREF
  volatile void *Source; // [rsp+60h] [rbp+18h] BYREF
  __int64 Destination; // [rsp+68h] [rbp+20h] BYREF

  Source = 0LL;
  v6 = 0;
  v4 = a1;
  v5 = a2;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(82LL);
  v2 = KeUserModeCallback(82LL, (__int64)&v4, 4LL, (__int64)&Source, (__int64)&v6);
  EtwTraceEndCallback(82LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v2 < 0 || v6 != 24 )
  {
    return 95LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  return Destination;
}
