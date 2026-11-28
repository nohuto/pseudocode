/*
 * XREFs of FlpDisableIsolationConfiguration @ 0x1C0180B08
 * Callers:
 *     FlUnbindAdapter @ 0x1C0094F20 (FlUnbindAdapter.c)
 * Callees:
 *     FlpDeleteInterface @ 0x1C0094BC4 (FlpDeleteInterface.c)
 *     FlpGetFirstClientInterface @ 0x1C0096A6C (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C0096AD0 (FlpGetNextClientInterface.c)
 *     FlpDestroyInterface @ 0x1C00986DC (FlpDestroyInterface.c)
 *     FlIfDeleteCompartment @ 0x1C017FFE0 (FlIfDeleteCompartment.c)
 *     FlIfDisableIsolationInterface @ 0x1C018025C (FlIfDisableIsolationInterface.c)
 */

__int64 __fastcall FlpDisableIsolationConfiguration(__int64 a1)
{
  __int64 i; // rbx
  __int64 v3; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  __int64 v5; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v8; // [rsp+20h] [rbp-38h] BYREF

  for ( i = FlpGetFirstClientInterface(a1, &v8); i; i = (__int64)FlpGetNextClientInterface(a1, &v8) )
  {
    if ( i != *(_QWORD *)(*(_QWORD *)(i + 40) + 192LL) )
    {
      FlpDeleteInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)i);
      FlIfDisableIsolationInterface(*(_QWORD *)(a1 + 928), *(_DWORD *)(i + 68), *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL));
      FlIfDeleteCompartment(*(_DWORD *)(i + 64));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 24), 0xFFFFFFFF) == 1 )
      {
        v3 = *(_QWORD *)(i + 40);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 56), 0xFFFFFFFF) == 1 )
          FlpDestroyInterface((char *)v3);
        v4 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(i + 32);
        if ( v4 )
          ExFreeCacheAwareRundownProtection(v4);
        ExFreePoolWithTag((PVOID)i, 0);
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 24), 0xFFFFFFFF) == 1 )
    {
      v5 = *(_QWORD *)(i + 40);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 56), 0xFFFFFFFF) == 1 )
        FlpDestroyInterface((char *)v5);
      v6 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(i + 32);
      if ( v6 )
        ExFreeCacheAwareRundownProtection(v6);
      ExFreePoolWithTag((PVOID)i, 0);
    }
  }
  return 0LL;
}
