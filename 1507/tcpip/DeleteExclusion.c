/*
 * XREFs of DeleteExclusion @ 0x1C0077E98
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePortReservation @ 0x1C018DDD8 (InetReleasePortReservation.c)
 *     InetReleasePortReservationsByKey @ 0x1C018DE6C (InetReleasePortReservationsByKey.c)
 * Callees:
 *     IsEmptyAssignment @ 0x1C005DB44 (IsEmptyAssignment.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 */

void __fastcall DeleteExclusion(__int64 a1, unsigned __int16 *a2)
{
  ULONG v2; // edi
  unsigned int v4; // ebp
  __int16 v5; // r12
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r8
  ULONG v9; // ebx
  __int64 v10; // rdx
  _DWORD *v11; // rdx
  __int64 v12; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = a2[4];
  v4 = a2[5];
  v5 = a2[8] & 6;
  ExFreePoolWithTag(a2, 0);
  v6 = (unsigned __int8)v2;
  v7 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v2 >> 8) + 232);
  RtlAcquireWriteLock(v7, &LockHandle);
  while ( 1 )
  {
    if ( *(_WORD *)(v7 + 16) )
    {
      v9 = 1;
      v10 = *(_QWORD *)(v7 + 24) + 24 * v6;
      if ( v10 && !IsEmptyAssignment(3 * v6, v10, v8) )
      {
        *v11 &= ~(_BYTE)v5 | 0xFFFFFFE0;
        goto LABEL_6;
      }
    }
    else
    {
      v9 = 256 - v6;
      if ( 256 - (_DWORD)v6 + v2 - 1 > v4 )
        v9 = v4 - v2 + 1;
    }
    RtlClearBits((PRTL_BITMAP)(a1 + 216), v2, v9);
LABEL_6:
    v2 += v9;
    if ( v2 > v4 )
      break;
    v6 = (unsigned __int8)v2;
    v12 = v2 >> 8;
    if ( v7 != *(_QWORD *)(a1 + 8 * v12 + 232) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v7 = *(_QWORD *)(a1 + 8 * v12 + 232);
      RtlAcquireWriteLock(v7, &LockHandle);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
