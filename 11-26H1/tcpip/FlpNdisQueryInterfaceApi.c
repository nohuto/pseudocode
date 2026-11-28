/*
 * XREFs of FlpNdisQueryInterfaceApi @ 0x140116888
 * Callers:
 *     FlQueryInterface @ 0x140116750 (FlQueryInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpNdisQueryInterfaceApi(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rsi
  ULONG_PTR v5; // rdx
  int v6; // ecx
  unsigned int RssProcessorInformation; // ebx
  ULONG *v8; // r9
  void *v9; // rcx
  ULONG pBoundIfIndex; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR Size; // [rsp+58h] [rbp+10h] BYREF
  NET_LUID pLowestIfNetLuid; // [rsp+60h] [rbp+18h] BYREF
  NET_LUID pBoundIfNetLuid; // [rsp+68h] [rbp+20h] BYREF

  v1 = *a1;
  v3 = *(_QWORD *)(*a1 + 72);
  Size = 0LL;
  if ( !*(_BYTE *)(v1 + 80) )
    return 3221225659LL;
  v5 = *((unsigned int *)a1 + 8);
  v6 = *((_DWORD *)a1 + 4);
  Size = v5;
  if ( !v6 )
  {
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), 1u) )
    {
      RssProcessorInformation = NdisGetRssProcessorInformation(
                                  *(NDIS_HANDLE *)(v3 + 1200),
                                  (PNDIS_RSS_PROCESSOR_INFO)a1[3],
                                  &Size);
      if ( RssProcessorInformation == -1073676266 )
      {
        if ( Size <= 0xFFFFFFFF )
          *((_DWORD *)a1 + 8) = Size;
        else
          RssProcessorInformation = -1073741823;
      }
      goto LABEL_15;
    }
LABEL_16:
    RssProcessorInformation = -1073741823;
    return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
  }
  if ( v6 == 1 )
  {
    if ( (unsigned int)v5 < 4 )
    {
      *((_DWORD *)a1 + 8) = 4;
      RssProcessorInformation = -1073676266;
      return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
    }
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), 1u) )
    {
      v8 = (ULONG *)a1[3];
      v9 = *(void **)(v3 + 1200);
      pBoundIfNetLuid.Value = 0LL;
      pLowestIfNetLuid.Value = 0LL;
      pBoundIfIndex = 0;
      RssProcessorInformation = NdisIfQueryBindingIfIndex(v9, &pBoundIfIndex, &pBoundIfNetLuid, v8, &pLowestIfNetLuid);
      *((_DWORD *)a1 + 8) = 4;
LABEL_15:
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), 1u);
      return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
    }
    goto LABEL_16;
  }
  RssProcessorInformation = -1073741637;
  return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
}
