/*
 * XREFs of StorInitializeMFND
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportAdapterControlSafe
 *     RaidAllocatePool
 *     StorInitMFNDAsyncEventHandling
 *     StorQueryAndUpdateCachedMFNDOperationInfo
 */

__int64 __fastcall StorInitializeMFND(__int64 a1)
{
  bool v1; // zf
  void **v2; // rdi
  PVOID Pool; // rax
  int updated; // eax
  char v7; // cl
  char v8; // dl
  char v9; // cl
  bool v10; // sf
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 6224) == 0LL;
  v2 = (void **)(a1 + 8);
  v14 = 0LL;
  if ( v1 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xB8uLL, 0x464D6152u, *v2);
    *(_QWORD *)(a1 + 6224) = Pool;
    if ( !Pool )
    {
      return 3221225626LL;
    }
  }
  updated = StorQueryAndUpdateCachedMFNDOperationInfo(a1);
  v7 = *(_BYTE *)(a1 + 111);
  v8 = v7 | 2;
  v9 = v7 & 0xFD;
  if ( updated < 0 )
  {
    v8 = v9;
  }
  v10 = *(char *)(a1 + 110) < 0;
  *(_BYTE *)(a1 + 111) = v8;
  if ( !v10 )
  {
    **(_WORD **)(a1 + 6224) = 1;
    *(_DWORD *)(*(_QWORD *)(a1 + 6224) + 4LL) = 184;
    StorInitMFNDAsyncEventHandling(a1);
    KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 6224) + 80LL), SynchronizationEvent, 0);
    v11 = *(_QWORD *)(a1 + 6224);
    *(_DWORD *)(v11 + 128) = 1;
    *(_QWORD *)(v11 + 136) = 0LL;
    *(_DWORD *)(v11 + 144) = 0;
    KeInitializeEvent((PRKEVENT)(v11 + 152), SynchronizationEvent, 0);
  }
  v12 = *(_QWORD *)(a1 + 6216);
  *(_QWORD *)&v14 = 0x10000100000001LL;
  WORD4(v14) = *(_WORD *)(v12 + 8) - 1;
  RaCallMiniportAdapterControlSafe(a1 + 376, 0x17u, (__int64)&v14);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 6224) + 112LL) )
  {
    v13 = *(_QWORD *)(a1 + 6224);
    *(_QWORD *)(v13 + 112) = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x1CuLL, 0x464D6152u, *v2);
  }
  return 0LL;
}
