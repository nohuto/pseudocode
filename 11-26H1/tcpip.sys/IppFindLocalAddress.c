/*
 * XREFs of IppFindLocalAddress
 * Callers:
 *     AlepReferenceLocalAddress
 *     IpNlpReferenceLocalAddress
 *     IppInspectReferenceLocalAddress
 *     IppJoinPath
 * Callees:
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     IN6_IS_ADDR_LOOPBACK
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 */

PVOID *__fastcall IppFindLocalAddress(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  _KSPIN_LOCK_QUEUE *Next; // r10
  const IN6_ADDR *v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rcx
  unsigned int Lock; // r14d
  unsigned int (__fastcall *v9)(__int64); // rax
  unsigned int v10; // ebx
  int v11; // eax
  PVOID *result; // rax
  char v13; // al
  PVOID *v14; // r10

  Next = a2->LockQueue.Next;
  if ( a2->LockQueue.Next )
  {
    if ( LODWORD(Next[1].Lock) != 1 || SLODWORD(Next[6].Lock) >= 3 )
    {
      CarAcquireCacheAwareReference((__int64)Next[2].Next, 1);
      return v14;
    }
    return 0LL;
  }
  v5 = *(const IN6_ADDR **)&a2->OldIrql;
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v7 = *(_QWORD *)&a2->OldIrql;
  Lock = (unsigned int)a2->LockQueue.Lock;
  v9 = *(unsigned int (__fastcall **)(__int64))(v6 + 168);
  if ( Lock >= 0x10000000 )
  {
    v10 = (unsigned int)a2->LockQueue.Lock;
    if ( Lock >> 28 != v9(v7) )
    {
      return 0LL;
    }
  }
  else
  {
    v10 = Lock & 0xFFFFFFF | (v9(v7) << 28);
  }
  if ( v10 >> 28 == 14 )
  {
    if ( (v10 & 0xFFFFFFF) == 0 )
    {
      v11 = *(_DWORD *)a1 ^ v10;
LABEL_8:
      v10 ^= v11 & 0xFFFFFFF;
      goto LABEL_9;
    }
    return 0LL;
  }
  if ( *(_WORD *)(v6 + 28) == 23 )
  {
    v13 = IN6_IS_ADDR_LOOPBACK(v5);
  }
  else
  {
    v13 = v5->u.Byte[0] == 127;
  }
  if ( v13 )
  {
    if ( (v10 & 0xFFFFFFF) != 0 )
    {
      return 0LL;
    }
    v11 = *(_DWORD *)(a1 + 28) ^ v10;
    goto LABEL_8;
  }
LABEL_9:
  result = IppFindAddressInScopeEx(a1, v10, *(char **)&a2->OldIrql);
  if ( result && *((_DWORD *)result + 6) == 1 && *((int *)result + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)result);
    return 0LL;
  }
  return result;
}
