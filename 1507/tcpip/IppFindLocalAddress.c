/*
 * XREFs of IppFindLocalAddress @ 0x1C00817FC
 * Callers:
 *     IppInspectReferenceLocalAddress @ 0x1C0081780 (IppInspectReferenceLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015796C (IppFindOrSpoofLocalAddressForRawSend.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C005430C (IppCanonicalizeScopeId.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C0081858 (IppFindAddressInScope.c)
 */

__int64 __fastcall IppFindLocalAddress(int *a1, __int64 *a2)
{
  __int64 v2; // r10
  const IN6_ADDR *v5; // rdx
  __int64 v7; // r10
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( !*a2 )
  {
    v5 = (const IN6_ADDR *)a2[2];
    if ( v5 )
    {
      v8 = *((_DWORD *)a2 + 2);
      if ( IppCanonicalizeScopeId(a1, v5, (int *)&v8) )
        return IppFindAddressInScope(a1, v8, a2[2]);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(v2 + 24) == 1 && *(int *)(v2 + 104) < 3 )
    return 0LL;
  CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1);
  return v7;
}
