/*
 * XREFs of IpGetAllSortedAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCreateSortedAddressPairsEx
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppIsCompartmentAccessibleByThread
 *     memset
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int *v3; // rsi
  unsigned int *CompartmentById; // rax
  __int64 v5; // r9
  int *v6; // rdi
  unsigned int SortedAddressPairs; // ebx

  v1 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v1 + 14004) > 0x1F4u )
  {
    return 3221225485LL;
  }
  if ( !(_BYTE)Ipv6Global )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    return 3221225485LL;
  }
  v3 = *(unsigned int **)(a1 + 56);
  if ( !v3 )
  {
    return 3221225485LL;
  }
  CompartmentById = (unsigned int *)IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v1);
  v6 = (int *)CompartmentById;
  if ( !CompartmentById )
  {
    return 3221226021LL;
  }
  if ( !*(_DWORD *)v1 || (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u, v5) )
  {
    memset(v3, 0, 0x4658uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           v6,
                           *(_DWORD *)(v1 + 14008),
                           (__int64)v3,
                           v3 + 3500,
                           v1 + 4,
                           *(_DWORD *)(v1 + 14004),
                           (__int64)(v3 + 3501),
                           v3 + 4501);
  }
  else
  {
    SortedAddressPairs = -1073741275;
  }
  IppDereferenceCompartment(v6);
  return SortedAddressPairs;
}
