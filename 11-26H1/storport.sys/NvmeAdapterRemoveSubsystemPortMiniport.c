/*
 * XREFs of NvmeAdapterRemoveSubsystemPortMiniport
 * Callers:
 *     StorPortNvmeofExtendedFunction
 * Callees:
 *     McTemplateK0qjzshsss_EtwWriteTransfer
 *     NvmeAdapterCleanupSubsystemPort
 *     NvmeAdapterHostGatewayAcquireRundown
 */

__int64 __fastcall NvmeAdapterRemoveSubsystemPortMiniport(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // [rsp+88h] [rbp+10h] BYREF

  v10 = a2;
  if ( KeGetCurrentIrql() )
  {
    return (unsigned int)-1056964600;
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 144) & 1) == 0 )
    {
      return (unsigned int)-1073741637;
    }
    if ( *(_DWORD *)a2 != 1314280272 )
    {
      return (unsigned int)-1073741811;
    }
    v6 = *(_QWORD *)(a2 + 32);
    if ( (v6 & 1) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    else if ( (v6 & 0x10) != 0 )
    {
      return (unsigned int)-2147483631;
    }
    else
    {
      v7 = *(_QWORD *)(a2 + 24);
      v4 = NvmeAdapterHostGatewayAcquireRundown(v7);
      if ( v4 >= 0 )
      {
        *(_QWORD *)(a2 + 32) |= 0x10uLL;
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 384), 1u);
        v8 = *(_QWORD *)(a2 + 8);
        if ( *(_QWORD *)(v8 + 8) != a2 + 8 || (v9 = *(_QWORD **)(a2 + 16), *v9 != a2 + 8) )
        {
          __fastfail(3u);
        }
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        --*(_DWORD *)(v7 + 376);
        ExReleaseResourceLite((PERESOURCE)(v7 + 384));
        KeLeaveCriticalRegion();
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 56));
        if ( (byte_1401784BA & 2) != 0 )
        {
          McTemplateK0qjzshsss_EtwWriteTransfer(
            a2 + 316,
            a2 + 60,
            v7 + 72,
            *(_DWORD *)(a1 + 56),
            a1 + 1048,
            *(const wchar_t **)(a1 + 1032),
            (const char *)(v7 + 72),
            *(_WORD *)(a2 + 4),
            (const char *)(a2 + 60),
            (const char *)(a2 + 316),
            (const char *)(a2 + 572));
        }
        ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 40));
        NvmeAdapterCleanupSubsystemPort(a1, 0, &v10);
      }
    }
  }
  return (unsigned int)v4;
}
