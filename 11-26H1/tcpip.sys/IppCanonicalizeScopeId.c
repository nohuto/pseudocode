/*
 * XREFs of IppCanonicalizeScopeId
 * Callers:
 *     IpInvalidatePathCachedInformation
 *     IppDetermineLinkLocalScopeId
 *     IppEvaluateSortInformationEx
 *     IppGetAllBestRouteParameters
 *     IppGetInterfaceIndexFromSocketOption
 *     IppParseAncillaryDataForSourceAndInterface
 *     IppProcessPhysicalInterfaceRequest
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall
 *     IN6_IS_ADDR_LOOPBACK
 */

char __fastcall IppCanonicalizeScopeId(__int64 a1, const IN6_ADDR *a2, int *a3)
{
  __int64 v3; // rbp
  unsigned int v5; // esi
  int v8; // eax
  unsigned int v9; // edx
  int v10; // eax
  char v12; // al

  v3 = *(_QWORD *)(a1 + 40);
  v5 = *a3;
  v8 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v3 + 168))(a2);
  if ( v5 >= 0x10000000 )
  {
    if ( v5 >> 28 != v8 )
    {
      return 0;
    }
  }
  else
  {
    *a3 = *a3 & 0xFFFFFFF | (v8 << 28);
  }
  v9 = *a3;
  if ( (unsigned int)*a3 >> 28 == 14 )
  {
    if ( (v9 & 0xFFFFFFF) == 0 )
    {
      v10 = *(_DWORD *)a1 ^ v9;
LABEL_6:
      *a3 = v9 ^ v10 & 0xFFFFFFF;
      return 1;
    }
  }
  else
  {
    if ( *(_WORD *)(v3 + 28) == 23 )
    {
      v12 = IN6_IS_ADDR_LOOPBACK(a2);
    }
    else
    {
      v12 = a2->u.Byte[0] == 127;
    }
    if ( !v12 )
    {
      return 1;
    }
    if ( (v9 & 0xFFFFFFF) == 0 )
    {
      v10 = *(_DWORD *)(a1 + 28) ^ v9;
      goto LABEL_6;
    }
  }
  return 0;
}
