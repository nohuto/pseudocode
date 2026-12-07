/*
 * XREFs of ExpPoolDestroy
 * Callers:
 *     ExDestroyPool
 * Callees:
 *     ExpPoolHeapDestroy
 *     ExpPoolMgrUnregisterPool
 *     ExWaitForRundownProtectionRelease
 *     RtlpHpMetadataFree
 */

__int64 __fastcall ExpPoolDestroy(unsigned __int64 a1)
{
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  unsigned int i; // ebx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 24));
  _InterlockedExchange64((volatile __int64 *)(a1 + 24), 1LL);
  ExpPoolMgrUnregisterPool((__int64)&dword_140E6C320, a1, v2, v3);
  for ( i = 0; i < *(_DWORD *)(a1 + 72); ++i )
  {
    ExpPoolHeapDestroy(*(_QWORD *)(a1 + 16LL * i + 80));
  }
  v6 = *(_OWORD *)(a1 + 8);
  return RtlpHpMetadataFree(a1, (__int64)&v6);
}
