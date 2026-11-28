/*
 * XREFs of IppInitializeNeighbor @ 0x14008C874
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x140022F00 (IppCreateAndInitializeNeighbor.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x14008C3A0 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14008C660 (IppFindOrCreateNeighborUnderLock.c)
 * Callees:
 *     IppInsertNeighbor @ 0x14001B2E0 (IppInsertNeighbor.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppMapNeighbor @ 0x14004DABC (IppMapNeighbor.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

_QWORD **__fastcall IppInitializeNeighbor(_QWORD **P, __int64 a2, const void *a3, int a4)
{
  size_t v7; // r8
  unsigned __int64 v8; // kr00_8
  __int64 v9; // rax
  _QWORD *v10; // rcx

  v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*P[1] + 40LL) + 16LL) + 6LL);
  P[12] = (_QWORD *)2;
  v8 = MEMORY[0xFFFFF78000000008];
  *((_DWORD *)P + 6) = a4;
  *((_DWORD *)P + 8) = v8 / 0x2710 / 0x1F4 - 1;
  memmove(P + 21, a3, v7);
  *((_BYTE *)P + 81) |= 0x80u;
  v9 = IppMapNeighbor((__int64)P);
  if ( !a2 )
  {
    if ( !v9 )
    {
LABEL_10:
      IppDereferenceNeighbor((volatile signed __int64 *)P);
      return 0LL;
    }
    a2 = v9;
  }
  if ( *(_QWORD *)(a2 + 48) )
    goto LABEL_10;
  v10 = P[2];
  if ( v10 != (_QWORD *)a2 )
  {
    if ( v10 )
      IppDereferenceSubInterface(v10);
    P[2] = (_QWORD *)a2;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 64)) <= 1 )
      __fastfail(0xEu);
  }
  IppInsertNeighbor((__int64)P);
  return P;
}
