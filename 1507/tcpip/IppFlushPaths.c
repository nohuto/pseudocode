/*
 * XREFs of IppFlushPaths @ 0x1C015C59C
 * Callers:
 *     Ipv6SetAllPathParameters @ 0x1C00ABCD0 (Ipv6SetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00ABE50 (Ipv4SetAllPathParameters.c)
 * Callees:
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     IppUpdatePathMtu @ 0x1C015D4D4 (IppUpdatePathMtu.c)
 */

void __fastcall IppFlushPaths(__int64 a1, __int64 a2, const void *a3, const void *a4)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  size_t v8; // r13
  _RTL_DYNAMIC_HASH_TABLE *v9; // rsi
  const void **p_Blink; // rbx
  const void *v11; // rbp
  _QWORD *v12; // rax
  __int64 v13; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v15; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 768);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL);
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  v9 = v4 + 10;
  RtlInitEnumerationHashTable(v4 + 10, &Enumerator);
  while ( 1 )
  {
    v14 = RtlEnumerateEntryHashTable(v9, &Enumerator);
    v15 = v14;
    if ( !v14 )
      break;
    p_Blink = (const void **)&v14[-5].Linkage.Blink;
    if ( a2 )
    {
      v11 = *p_Blink;
      if ( a2 != *((_QWORD *)*p_Blink + 1) || a3 && memcmp(p_Blink[2], a3, v8) )
        continue;
      if ( a4 && a4 != v11 )
        continue;
    }
    if ( *((_DWORD *)p_Blink + 36) == 1 )
    {
      RtlRemoveEntryHashTable(v9, v15, 0LL);
      IppDereferencePath((__int64)&v15[-5].Linkage.Blink);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)p_Blink + 6);
      v12 = p_Blink[29];
      if ( v12 && *(_DWORD *)v12 == 1701736521 )
        v13 = *(unsigned int *)(v12[2] + 84LL);
      else
        v13 = 1500LL;
      IppUpdatePathMtu(&v15[-5].Linkage.Blink, v13);
    }
  }
  RtlEndEnumerationHashTable(v9, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
