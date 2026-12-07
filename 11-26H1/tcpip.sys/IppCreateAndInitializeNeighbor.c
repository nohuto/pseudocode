/*
 * XREFs of IppCreateAndInitializeNeighbor
 * Callers:
 *     IppHandleNeighborAdvertisement
 * Callees:
 *     IppCreateNeighbor
 *     IppInitializeNeighbor
 */

_QWORD *__fastcall IppCreateAndInitializeNeighbor(__int64 a1, __int64 a2, const void *a3, int a4)
{
  _QWORD *result; // rax

  if ( a4 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
  {
    return 0LL;
  }
  result = IppCreateNeighbor(a1);
  if ( result )
  {
    return IppInitializeNeighbor((_QWORD **)result, a2, a3, a4);
  }
  return result;
}
