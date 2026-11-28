/*
 * XREFs of IppLocateAndUpdateRttSampleOnPath @ 0x1C008C4B8
 * Callers:
 *     IppUpdateLocalityRttWorker @ 0x1C008C3C0 (IppUpdateLocalityRttWorker.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppLocateAndUpdateRttSample @ 0x1C007789C (IppLocateAndUpdateRttSample.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

char __fastcall IppLocateAndUpdateRttSampleOnPath(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char result; // al
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]

  if ( byte_1C01C2ED8 )
    return 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 376));
  v11 = *(_OWORD *)(v7 + 888);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 384));
  IppDereferenceInterface((PVOID)v7);
  v9 = v11;
  result = 0;
  if ( !(_QWORD)v11 )
    v9 = *((_QWORD *)&v11 + 1);
  if ( v9 )
  {
    v10 = v11;
    return IppLocateAndUpdateRttSample((__int64 *)&v10, v8, a3, a4);
  }
  return result;
}
