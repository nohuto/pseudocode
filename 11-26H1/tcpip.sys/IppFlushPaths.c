/*
 * XREFs of IppFlushPaths
 * Callers:
 *     IppProtocolFlushPaths
 *     Ipv4SetAllPathParameters
 *     Ipv6SetAllPathParameters
 * Callees:
 *     _IppDereferencePath
 *     IppUpdatePathMtu
 *     memcmp
 *     RtlAcquireScalableWriteLock
 *     RtlRestructureHashTable
 */

void __fastcall IppFlushPaths(__int64 a1, _LIST_ENTRY *a2, const void *a3, _LIST_ENTRY *a4, char a5)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rbx
  _LIST_ENTRY *Flink; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v10; // rdi
  _LIST_ENTRY *v11; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v12; // r14
  _LIST_ENTRY *v13; // rdi
  _LIST_ENTRY *Blink; // rax
  __int64 v15; // r9
  _LIST_ENTRY *v16; // rcx
  unsigned int Blink_high; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v19; // [rsp+90h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  RtlAcquireScalableWriteLock(a1 + 832, &LockHandle);
  v8 = *(_RTL_DYNAMIC_HASH_TABLE_ENTRY **)(a1 + 1216);
  if ( v8 != (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 1216) )
  {
    while ( 1 )
    {
      Flink = v8->Linkage.Flink;
      v10 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1176);
      if ( v8 == (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 1232) )
      {
        goto LABEL_24;
      }
      if ( a5 )
      {
        v11 = v8[5].Linkage.Flink;
        if ( !v11 || LODWORD(v11->Flink) != 1634496585 )
        {
          goto LABEL_24;
        }
      }
      v12 = v8 - 3;
      if ( a2 )
      {
        v13 = v12->Linkage.Flink;
        if ( a2 != v12->Linkage.Flink->Blink || a3 && memcmp((const void *)v8[-3].Signature, a3, v19) || a4 && a4 != v13 )
        {
          goto LABEL_24;
        }
        v10 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1176);
      }
      if ( v8->Signature == 1 )
      {
        if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Flink->Blink != v8
          || (Blink = v8->Linkage.Blink, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v8) )
        {
          __fastfail(3u);
        }
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        RtlRemoveEntryHashTable(v10, v8 - 1, 0LL);
        RtlRestructureHashTable(v10, 110, 90, v15, 0x80u);
        IppDereferencePath((__int64)&v8[-3]);
      }
      else
      {
        --LODWORD(v8[-2].Linkage.Flink);
        v16 = v8[5].Linkage.Flink;
        if ( v16 && LODWORD(v16->Flink) == 1701736521 )
        {
          Blink_high = HIDWORD(v16[1].Flink[5].Blink);
        }
        else if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 19732LL) || (Blink_high = 0xFFFF, !v16) )
        {
          Blink_high = 1500;
        }
        IppUpdatePathMtu((__int64)&v8[-3], Blink_high);
      }
LABEL_24:
      if ( Flink == (_LIST_ENTRY *)(a1 + 1216) )
      {
        break;
      }
      v8 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Flink;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
