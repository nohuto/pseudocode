/*
 * XREFs of FlpFlushQueuedPmRemoveOidsUnderLock
 * Callers:
 *     FlpFlushQueuedPmRemoveOids
 *     FlPnpEvent
 * Callees:
 *     __security_check_cookie
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlpNdisRequestUnderReference
 *     FlpSetAddressWolPattern
 *     FlpSetArpNDOffload
 */

void __fastcall FlpFlushQueuedPmRemoveOidsUnderLock(__int64 a1, _LOCK_STATE_EX *a2)
{
  _DWORD *v2; // rbx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int128 v9[3]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v10; // [rsp+70h] [rbp-18h]

  v2 = *(_DWORD **)(a1 + 968);
  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  while ( v2 )
  {
    *(_QWORD *)(a1 + 968) = *(_QWORD *)v2;
    *(_QWORD *)v2 = 0LL;
    FlpInterfaceReleaseReadLock(a1, a2);
    v5 = v2[4];
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          FlpNdisRequestUnderReference(a1, 0, 1u, v2[2], (__int64)(v2 + 3), 4, 0LL);
        }
      }
      else
      {
        v7 = *(_QWORD *)(a1 + 32);
        HIDWORD(v10) = v2[3];
        FlpSetArpNDOffload(a1, *(_WORD *)(v7 + 92), v2[2], v9);
      }
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 32);
      HIDWORD(v10) = v2[3];
      FlpSetAddressWolPattern(a1, *(unsigned __int16 *)(v8 + 92), v2[2], (__int64)v9);
    }
    ExFreePoolWithTag(v2, 0);
    FlpInterfaceAcquireWriteLock(a1, a2);
    v2 = *(_DWORD **)(a1 + 968);
  }
}
