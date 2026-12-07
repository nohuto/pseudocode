/*
 * XREFs of VfFreeAdapterObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_ADAPTER_CHANNELS
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SUBTRACT_MAP_REGISTERS
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

void __fastcall VfFreeAdapterObject(ULONG_PTR a1, unsigned int a2)
{
  __int64 RealDmaAdapter; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rsi
  KIRQL v6; // al
  struct _LIST_ENTRY *Flink; // rbx
  KIRQL v8; // r14
  struct _LIST_ENTRY **p_Blink; // rbx
  struct _LIST_ENTRY *v10; // rcx
  char **v11; // rdx
  _SLIST_ENTRY *v12; // rdx

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  guard_dispatch_icall_no_overrides(RealDmaAdapter, a2);
  if ( AdapterInformationInternal && a2 - 2 <= 1 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&AdapterInformationInternal[11]);
    Flink = AdapterInformationInternal[10].Flink;
    v8 = v6;
    while ( 1 )
    {
      p_Blink = &Flink[-5].Blink;
      if ( AdapterInformationInternal == (struct _LIST_ENTRY *)(p_Blink - 11) )
      {
        break;
      }
      if ( *((_DWORD *)p_Blink + 13) == 1 )
      {
        DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
        if ( a2 == 3 )
        {
          *((_DWORD *)p_Blink + 13) = 3;
        }
        else
        {
          v10 = p_Blink[9];
          if ( (struct _LIST_ENTRY **)v10->Blink != p_Blink + 9
            || (v11 = (char **)p_Blink[10], *v11 != (char *)(p_Blink + 9)) )
          {
            __fastfail(3u);
          }
          *v11 = (char *)v10;
          v10->Blink = (struct _LIST_ENTRY *)v11;
          SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, *((_DWORD *)p_Blink + 12));
          v12 = (_SLIST_ENTRY *)p_Blink[12];
          if ( v12 )
          {
            ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v12);
          }
          ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, p_Blink);
        }
        break;
      }
      Flink = p_Blink[9];
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&AdapterInformationInternal[11], v8);
  }
}
