/*
 * XREFs of FlpInitializeFlsServiceChain @ 0x140103CB8
 * Callers:
 *     FlpCreateClientInterface @ 0x140103B54 (FlpCreateClientInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpDisableFlsServiceChain @ 0x140103DEC (FlpDisableFlsServiceChain.c)
 *     FlpCleanupFlsServiceChain @ 0x14010467C (FlpCleanupFlsServiceChain.c)
 */

__int64 __fastcall FlpInitializeFlsServiceChain(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  _QWORD *Pool2; // rax
  __int64 v8; // r8
  _QWORD *v9; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL);
  if ( !*(_QWORD *)(v4 + 736) )
    return 0;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 32LL, 1884507206LL);
  v9 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70534C46u);
    v9[2] = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v4 + 752, 0LL);
      FlpDisableFlsServiceChain(v12, v9);
      ExReleasePushLockExclusiveEx(v4 + 752, 0LL);
      KeLeaveCriticalRegion();
      *a2 = v9;
      return 0;
    }
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"FLS service chain rundown object (FLNG)");
    FlpCleanupFlsServiceChain(a1, v9);
    v13 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v9[2];
    if ( v13 )
      ExFreeCacheAwareRundownProtection(v13);
    ExFreePoolWithTag(v9, 0x70534C46u);
    return (unsigned int)-1073741670;
  }
  else
  {
    v5 = -1073741670;
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"FLS service chain (FLNG)");
  }
  return v5;
}
