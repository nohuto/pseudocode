/*
 * XREFs of FlpFlushQueuedPmRemoveOidsUnderLock @ 0x140104958
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x140104910 (FlpFlushQueuedPmRemoveOids.c)
 *     FlPnpEvent @ 0x1401232BC (FlPnpEvent.c)
 * Callees:
 *     FlpSetArpNDOffload @ 0x140104C94 (FlpSetArpNDOffload.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpSetAddressWolPattern @ 0x140107A18 (FlpSetAddressWolPattern.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FlpFlushQueuedPmRemoveOidsUnderLock(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rbx
  __int64 result; // rax
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _OWORD v10[3]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+70h] [rbp-18h]

  v2 = *(unsigned int **)(a1 + 968);
  result = 0LL;
  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  while ( v2 )
  {
    *(_QWORD *)(a1 + 968) = *(_QWORD *)v2;
    *(_QWORD *)v2 = 0LL;
    FlpInterfaceReleaseReadLock(a1, a2);
    v6 = v2[4];
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
          FlpNdisRequestUnderReference(a1, 0, 1, v2[2], (__int64)(v2 + 3), 4, 0LL);
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 32);
        HIDWORD(v11) = v2[3];
        FlpSetArpNDOffload(a1, *(unsigned __int16 *)(v8 + 92), v2[2], v10);
      }
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 32);
      HIDWORD(v11) = v2[3];
      FlpSetAddressWolPattern(a1, *(unsigned __int16 *)(v9 + 92), v2[2], v10);
    }
    ExFreePoolWithTag(v2, 0);
    result = FlpInterfaceAcquireWriteLock(a1, a2);
    v2 = *(unsigned int **)(a1 + 968);
  }
  return result;
}
