/*
 * XREFs of FlpReinitializePacketProviderInterface @ 0x140107008
 * Callers:
 *     FlRdmaPnpEvent @ 0x140103E20 (FlRdmaPnpEvent.c)
 *     FlPnpEvent @ 0x1401232BC (FlPnpEvent.c)
 * Callees:
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall FlpReinitializePacketProviderInterface(__int64 a1)
{
  int v2; // edi
  char v3; // si
  int v4; // ebp
  char v5; // si
  struct _LOCK_STATE_EX v6; // [rsp+60h] [rbp+8h] BYREF

  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  FlpInterfaceAcquireReadLock(a1, &v6);
  v2 = *(_DWORD *)(a1 + 196);
  v3 = *(_BYTE *)(a1 + 200);
  v4 = *(_DWORD *)(a1 + 200);
  FlpInterfaceReleaseReadLock(a1, &v6);
  if ( (v2 & 2) == 0 )
  {
    v5 = v3 & 1;
    if ( !v5 || (v4 & 2) != 0 && (v2 & 4) == 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 0, 1) == 1 )
      {
        ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 56));
        ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64));
      }
      if ( !v5 )
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                        + 112LL))(
          *(_QWORD *)(a1 + 296),
          4LL,
          0LL);
    }
  }
}
