/*
 * XREFs of IppCanonicalizeScopeId @ 0x14008B320
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1400984E4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14009B110 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppDetermineLinkLocalScopeId @ 0x1401544AC (IppDetermineLinkLocalScopeId.c)
 *     IpInvalidatePathCachedInformation @ 0x14018B1D0 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
      return 0;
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
      v12 = IN6_IS_ADDR_LOOPBACK(a2);
    else
      v12 = a2->u.Byte[0] == 127;
    if ( !v12 )
      return 1;
    if ( (v9 & 0xFFFFFFF) == 0 )
    {
      v10 = *(_DWORD *)(a1 + 28) ^ v9;
      goto LABEL_6;
    }
  }
  return 0;
}
