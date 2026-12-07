/*
 * XREFs of RaidCreateAdapter
 * Callers:
 *     RaDriverAddDevice
 * Callees:
 *     memset_0
 *     RaCreateBus
 *     RaCreateMiniport
 *     RaidCreateDeferredQueue
 *     RaidCreateDma
 *     RaidCreateResourceList
 *     StorCreateDictionary
 */

__int64 __fastcall RaidCreateAdapter(_DWORD *a1)
{
  __int64 v2; // r8
  int Dictionary; // edi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax

  memset_0(a1, 0, 0x18C0uLL);
  *a1 = 1094997074;
  *((_QWORD *)a1 + 19) = a1 + 36;
  *((_QWORD *)a1 + 18) = a1 + 36;
  KeInitializeSpinLock((PKSPIN_LOCK)a1 + 17);
  *((_QWORD *)a1 + 29) = a1 + 56;
  *((_QWORD *)a1 + 28) = a1 + 56;
  KeInitializeSpinLock((PKSPIN_LOCK)a1 + 27);
  InitializeSListHead((PSLIST_HEADER)a1 + 16);
  InitializeSListHead((PSLIST_HEADER)a1 + 17);
  InitializeSListHead((PSLIST_HEADER)a1 + 313);
  InitializeSListHead((PSLIST_HEADER)a1 + 18);
  a1[14] = -1;
  Dictionary = StorCreateDictionary((__int64)(a1 + 42), 0x14u, v2, (__int64)RaidGetKeyFromUnit);
  if ( Dictionary >= 0 )
  {
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'mRaR');
    *((_QWORD *)a1 + 42) = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      RaCreateMiniport((__int64)(a1 + 94));
      RaidCreateDma((_OWORD *)a1 + 56);
      *((_QWORD *)a1 + 43) = 0LL;
      a1[88] = 0;
      *((_BYTE *)a1 + 356) = 0;
      RaidCreateResourceList((_QWORD *)a1 + 45);
      RaCreateBus((_BYTE *)a1 + 792);
      *((_OWORD *)a1 + 58) = 0LL;
      *((_QWORD *)a1 + 118) = 0LL;
      RaidCreateDeferredQueue((_SLIST_HEADER *)a1 + 67);
      RaidCreateDeferredQueue((_SLIST_HEADER *)a1 + 91);
      a1[304] = 134684677;
      a1[324] = 134684677;
      a1[344] = 134684677;
      KeInitializeTimer((PKTIMER)(a1 + 412));
      KeInitializeTimer((PKTIMER)(a1 + 460));
      KeInitializeTimer((PKTIMER)(a1 + 1050));
      KeInitializeTimer((PKTIMER)(a1 + 1366));
      a1[22] = 2;
      *((_BYTE *)a1 + 106) = 1;
      KeInitializeSpinLock((PKSPIN_LOCK)a1 + 110);
      KeInitializeSpinLock((PKSPIN_LOCK)a1 + 699);
      a1[156] &= ~1u;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)Dictionary;
}
