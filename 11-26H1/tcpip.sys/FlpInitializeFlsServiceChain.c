/*
 * XREFs of FlpInitializeFlsServiceChain
 * Callers:
 *     FlpCreateClientInterface
 * Callees:
 *     FlpCleanupFlsServiceChain
 *     FlpDisableFlsServiceChain
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall FlpInitializeFlsServiceChain(__int64 a1, __int64 *a2)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  _QWORD *Pool2; // rax
  __int64 v8; // r8
  __int64 v9; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL);
  if ( !*(_QWORD *)(v4 + 736) )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'pSLF');
  v9 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'pSLF');
    *(_QWORD *)(v9 + 16) = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 752), 0);
      FlpDisableFlsServiceChain(v12, v9);
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v4 + 752), 0);
      KeLeaveCriticalRegion();
      *a2 = v9;
      return 0;
    }
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"FLS service chain rundown object (FLNG)");
    }
    FlpCleanupFlsServiceChain(a1, (_QWORD **)v9);
    v13 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v9 + 16);
    if ( v13 )
    {
      ExFreeCacheAwareRundownProtection(v13);
    }
    ExFreePoolWithTag((PVOID)v9, 'pSLF');
    return (unsigned int)-1073741670;
  }
  else
  {
    v5 = -1073741670;
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"FLS service chain (FLNG)");
    }
  }
  return v5;
}
