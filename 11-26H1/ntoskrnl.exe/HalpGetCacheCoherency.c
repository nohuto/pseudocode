/*
 * XREFs of HalpGetCacheCoherency
 * Callers:
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoQueryInterface
 *     KeSystemFullyCacheCoherent
 */

char __fastcall HalpGetCacheCoherency(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  char result; // al
  __int64 v5; // rcx
  _OWORD v6[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+60h] [rbp-18h]

  v7 = 0LL;
  *a3 = 0;
  memset(v6, 0, sizeof(v6));
  if ( a1 )
  {
    result = *(_BYTE *)(a1 + 72);
    *a3 = result;
  }
  else if ( a2
         && (int)IoQueryInterface(a2, 1, (ULONG_PTR)&GUID_DMA_CACHE_COHERENCY_INTERFACE, 0x28u, 1u, 0LL, (USHORT *)v6) >= 0 )
  {
    v5 = *((_QWORD *)&v6[0] + 1);
    *a3 = v7;
    return guard_dispatch_icall_no_overrides(v5);
  }
  else
  {
    *a3 = 1;
    result = KeSystemFullyCacheCoherent();
    if ( !result )
    {
      *a3 = 0;
    }
  }
  return result;
}
