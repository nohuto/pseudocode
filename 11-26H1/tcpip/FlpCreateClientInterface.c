/*
 * XREFs of FlpCreateClientInterface @ 0x140103B54
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 *     FlBindAdapter @ 0x14014CAE0 (FlBindAdapter.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x1401AE720 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpInitializeFlsServiceChain @ 0x140103CB8 (FlpInitializeFlsServiceChain.c)
 *     FlpUninitializeFlsServiceChains @ 0x14013140C (FlpUninitializeFlsServiceChains.c)
 */

_QWORD *__fastcall FlpCreateClientInterface(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Memory; // rax
  __int64 v4; // r8
  _QWORD *v5; // rbx
  int v6; // edi
  __int64 v7; // r8
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v8; // rcx
  int v10; // edi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  __int64 v12; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Memory = FlpAllocateMemory((MaximumProcessorCount << 7) + 280);
  v5 = (_QWORD *)Memory;
  if ( Memory )
  {
    *(_DWORD *)(Memory + 48) = 1;
    *(_QWORD *)(Memory + 72) = a1;
    *(_QWORD *)(Memory + 272) = Memory + 280;
    v6 = FlpInitializeFlsServiceChain(Memory, Memory + 256);
    if ( v6 < 0 || (v10 = FlpInitializeFlsServiceChain(v5, v5 + 33), v10 < 0) )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"client interface service chain (FLNG)");
    }
    else
    {
      CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x4C706C46u);
      v5[7] = CacheAwareRundownProtection;
      if ( CacheAwareRundownProtection )
      {
        ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
        return v5;
      }
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v12,
          L"client interface remove lock (FLNG)");
    }
    v8 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v5[7];
    if ( v8 )
      ExFreeCacheAwareRundownProtection(v8);
    FlpUninitializeFlsServiceChains(v5);
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  else if ( byte_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v4,
      L"client interface (FLNG)");
  }
  return v5;
}
