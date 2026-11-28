/*
 * XREFs of IppCompareSortAddressInfoQSortProc @ 0x1400DA990
 * Callers:
 *     <none>
 * Callees:
 *     IppCompareSortAddressInfo @ 0x1400DAA00 (IppCompareSortAddressInfo.c)
 */

__int64 __fastcall IppCompareSortAddressInfoQSortProc(_DWORD *a1, _DWORD *a2)
{
  int v4; // eax
  __int64 result; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = IppCompareSortAddressInfo(a1 + 2, a2 + 2, &v6);
  if ( v4 < 0 )
    return 1LL;
  if ( v4 )
    return 0xFFFFFFFFLL;
  result = 1LL;
  if ( a2[1] >= a1[1] )
    return 0xFFFFFFFFLL;
  return result;
}
