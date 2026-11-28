/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x1C00728E0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C003D978 (IppCreateSortedAddressPairsEx.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int *v2; // rbx
  int *CompartmentById; // rsi

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(unsigned int **)(a1 + 56);
  if ( !(_BYTE)Ipv6Global )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v2 )
    return 3221225485LL;
  CompartmentById = (int *)IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v1);
  if ( !CompartmentById )
    return 3221226021LL;
  memset(v2, 0, 0x4E28uLL);
  return IppCreateSortedAddressPairsEx(
           CompartmentById,
           *(_DWORD *)(v1 + 14008),
           (__int64)v2,
           v2 + 3500,
           v1 + 4,
           *(_DWORD *)(v1 + 14004),
           (__int64)(v2 + 3501),
           v2 + 5001);
}
