/*
 * XREFs of IppCreateAndInitializeNeighbor @ 0x140022F00
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppInitializeNeighbor @ 0x14008C874 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x14008C97C (IppCreateNeighbor.c)
 */

void *__fastcall IppCreateAndInitializeNeighbor(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  void *result; // rax

  if ( a4 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) == 0 )
    return 0LL;
  result = (void *)IppCreateNeighbor();
  if ( result )
    return (void *)IppInitializeNeighbor(result);
  return result;
}
