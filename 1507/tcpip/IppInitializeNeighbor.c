/*
 * XREFs of IppInitializeNeighbor @ 0x1C005D42C
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C005D514 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     IppMapNeighbor @ 0x1C005A294 (IppMapNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     IppInsertNeighbor @ 0x1C005D1D0 (IppInsertNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall IppInitializeNeighbor(__int64 a1, __int64 a2, const void *a3, int a4)
{
  size_t v7; // r8
  unsigned __int64 v8; // kr00_8
  __int64 v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx

  v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL) + 16LL) + 6LL);
  v8 = MEMORY[0xFFFFF78000000008];
  *(_DWORD *)(a1 + 36) = a4;
  *(_DWORD *)(a1 + 24) = v8 / 0x2710 / 0x1F4 - 1;
  memmove((void *)(a1 + 208), a3, v7);
  v9 = IppMapNeighbor(a1);
  if ( (a2 || (a2 = v9) != 0) && !*(_QWORD *)(a2 + 48) )
  {
    v11 = *(void **)(a1 + 16);
    if ( v11 != (void *)a2 )
    {
      if ( v11 )
        IppDereferenceSubInterface(v11);
      *(_QWORD *)(a1 + 16) = a2;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
    }
    IppInsertNeighbor(a1, (__int64)a3);
    ++*(_DWORD *)(a1 + 4);
    return a1;
  }
  else
  {
    IppCleanupNeighbor(a1, v10);
    return 0LL;
  }
}
