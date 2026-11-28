/*
 * XREFs of IppUpdateLocalityRttWorker @ 0x1C008C3C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     IppLocateAndUpdateRttSampleOnPath @ 0x1C008C4B8 (IppLocateAndUpdateRttSampleOnPath.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall IppUpdateLocalityRttWorker(_QWORD *a1)
{
  __int64 v1; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax
  __int64 v3; // rdx
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v6; // rcx
  UCHAR Flink; // al
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-38h] BYREF
  IN6_ADDR v10; // [rsp+60h] [rbp-20h] BYREF

  v1 = a1[2];
  ExFreePoolWithTag(a1, 0);
  RtlAcquireScalableWriteLock(v1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 1168), &Enumerator);
  while ( 1 )
  {
    v2 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 1168), &Enumerator);
    if ( !v2 )
      break;
    p_Blink = &v2[-5].Linkage.Blink;
    if ( *(_DWORD *)(v1 + 4) == LODWORD(v2[-4].Linkage.Blink) && (*((_BYTE *)p_Blink + 41) & 8) != 0 )
    {
      if ( *(_WORD *)(*(_QWORD *)(v1 + 120) + 28LL) == 2 )
      {
        v6 = p_Blink[2];
        Flink = (UCHAR)v6->Flink;
        v10 = in6addr_v4mappedprefix;
        v10.u.Byte[12] = Flink;
        *(USHORT *)((char *)&v10.u.Word[6] + 1) = *(_WORD *)((char *)&v6->Flink + 1);
        v10.u.Byte[15] = BYTE3(v6->Flink);
      }
      else
      {
        v10 = (IN6_ADDR)*p_Blink[2];
      }
      IppLocateAndUpdateRttSampleOnPath(p_Blink, v3, &v10, *((unsigned int *)p_Blink + 44));
      *((_BYTE *)p_Blink + 41) &= ~8u;
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 1168), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return IppDereferenceCompartment(v1);
}
