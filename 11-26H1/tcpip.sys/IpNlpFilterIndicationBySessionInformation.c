/*
 * XREFs of IpNlpFilterIndicationBySessionInformation
 * Callers:
 *     TcpPortPoolReferenceFunction
 * Callees:
 *     IN6_IS_ADDR_TEREDO
 *     McTemplateK0d_EtwWriteTransfer
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IpNlpFilterIndicationBySessionInformation(_KLOCK_QUEUE_HANDLE *a1)
{
  __int64 v1; // rdi
  _KSPIN_LOCK_QUEUE *Next; // rbx
  PKSPIN_LOCK Lock; // rdx
  BOOLEAN v5; // al
  unsigned int v6; // edx
  int v7; // esi
  __int64 i; // rcx

  v1 = *(_QWORD *)&a1->OldIrql;
  if ( (unsigned int)(*(_DWORD *)(v1 + 24) - 3) <= 1 )
  {
    Lock = a1->LockQueue.Lock;
    if ( Lock )
    {
      if ( Lock[1] != *(_QWORD *)(v1 + 8) )
      {
        return 0LL;
      }
    }
  }
  Next = a1->LockQueue.Next;
  if ( !a1->LockQueue.Next )
  {
    return 2LL;
  }
  if ( !a1->LockQueue.Lock && Next->Next )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&Next[7]);
    for ( i = 0LL; (_DWORD)i != LODWORD(Next->Next->Next); i = (unsigned int)(i + 1) )
    {
      if ( *((_DWORD *)&Next->Next->Next + i + 1) == v7 )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Next[7].Lock);
        goto LABEL_5;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)&Next[7].Lock);
    if ( (unk_14023682F & 0x20) != 0 )
    {
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_INDICATION_FILTERED_FOR_IFLIST,
        &MICROSOFT_TCPIP_PROVIDER,
        v7);
    }
    return 0LL;
  }
LABEL_5:
  if ( LOBYTE(Next[3].Next) == 10 )
  {
    return 2LL;
  }
  v5 = IN6_IS_ADDR_TEREDO(**(const IN6_ADDR ***)(v1 + 16));
  v6 = 2;
  if ( v5 )
  {
    return 0;
  }
  return v6;
}
