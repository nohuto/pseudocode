/*
 * XREFs of NtfsRemoveUsnReservation @ 0x1401151C8
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 */

_QWORD *__fastcall NtfsRemoveUsnReservation(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // r8
  signed __int64 v7; // rdx
  signed __int64 v8; // rcx
  signed __int64 v9; // rax
  __int64 v10; // rcx
  signed __int64 v11; // rax
  __int64 v12; // rtt
  __int64 v13; // rbx

  for ( result = NtfsGetNextChildScb(a2, 0LL, 1); ; result = NtfsGetNextChildScb(a2, v13, 1) )
  {
    v13 = (__int64)result;
    if ( !result )
      break;
    if ( *((_DWORD *)result + 64) == 128 && result[72] )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 720LL));
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 328LL) -= (__int64)(*(_QWORD *)(v13 + 576)
                                                           + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      v4 = *(_QWORD *)(a2 + 96);
      v5 = *(_QWORD *)(v4 + 328);
      if ( v5 < *(_QWORD *)(v4 + 8312) )
        *(_QWORD *)(v4 + 8312) = v5;
      v6 = *(_QWORD **)(a2 + 96);
      v7 = v6[38] - v6[796] - ((__int64)v6[41] >> 8) - v6[41];
      if ( v7 <= 0 )
        v7 = 0LL;
      do
      {
        v8 = v6[1043];
        v9 = v8;
        if ( v7 < v8 )
        {
          v9 = _InterlockedCompareExchange64(v6 + 1043, v7, v8);
          v6 = *(_QWORD **)(a2 + 96);
        }
      }
      while ( v9 != v8 );
      do
      {
        v10 = *(_QWORD *)(a2 + 96);
        v11 = *(_QWORD *)(v10 + 8352);
        if ( v7 <= v11 )
          break;
        v12 = *(_QWORD *)(v10 + 8352);
      }
      while ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8352), v7, v11) );
      *(_QWORD *)(v13 + 576) = 0LL;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 720LL));
    }
  }
  return result;
}
