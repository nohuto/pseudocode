/*
 * XREFs of IppUpdatePathOffloadComplete @ 0x1C016359C
 * Callers:
 *     IpFlcUpdateNeighborOffloadComplete @ 0x1C016D780 (IpFlcUpdateNeighborOffloadComplete.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C015C790 (IppGetNeighborFromPath.c)
 *     IppChangePathOffloadMappingHelper @ 0x1C0162C9C (IppChangePathOffloadMappingHelper.c)
 *     IppInvalidatePathOffloadHelper @ 0x1C016314C (IppInvalidatePathOffloadHelper.c)
 *     IppIsPathOffloadable @ 0x1C016318C (IppIsPathOffloadable.c)
 *     IppUpdatePathOffloadHelper @ 0x1C0163770 (IppUpdatePathOffloadHelper.c)
 *     IppTerminateNeighborOffload @ 0x1C016DE8C (IppTerminateNeighborOffload.c)
 *     IppTerminateNeighborOffloadHelper @ 0x1C016DFAC (IppTerminateNeighborOffloadHelper.c)
 */

void __fastcall IppUpdatePathOffloadComplete(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r13
  _SLIST_HEADER *v7; // rcx
  __int64 v8; // rsi
  ULONGLONG Region; // rbx
  __int64 NeighborFromPath; // rbp
  signed __int32 v11; // r9d
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  __int64 v14; // r10
  int v15; // ebx
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1;
      v3 = (_QWORD *)(v1 + 8);
      v1 = *(_QWORD *)(v1 + 8);
      *v3 = 0LL;
      v4 = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(v2 + 16) = 0LL;
      v5 = *(_QWORD *)(v2 + 56);
      v6 = *(_QWORD *)(v2 + 64);
      v7 = *(_SLIST_HEADER **)(v2 + 72);
      if ( v5 )
      {
        v8 = v5 - 80;
        if ( v7 )
        {
          Region = v7->Region;
          v16 = 0LL;
          IppTerminateNeighborOffloadHelper(v7, 0LL, &v16);
          if ( v16 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(Region + 112) + 24LL) + 104LL))(*(_QWORD *)(Region + 104));
        }
        NeighborFromPath = IppGetNeighborFromPath(v8);
        do
        {
          v11 = *(_DWORD *)(v8 + 96);
          v12 = v11;
          if ( (v11 & 0x7FFFFFF0) != 0 )
          {
            if ( (v11 & 8) != 0 )
            {
              if ( IppIsPathOffloadable(v8, NeighborFromPath) && v14 >= 0 )
              {
                if ( NeighborFromPath != *(_QWORD *)(v8 + 104) )
                  v12 = v12 & 0xFFFFFFF8 | 5;
              }
              else
              {
                v12 = v12 & 0xFFFFFFF8 | 6;
              }
              v13 = v12 & 0xFFFFFFF7;
            }
            else
            {
              v13 = v11 & 0xFFFFFFF8 | 2;
            }
          }
          else
          {
            v13 = v11 & 0xFFFFFFF8 | 3;
          }
        }
        while ( v11 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 96), v13, v11) );
        v15 = v13 & 7;
        switch ( v15 )
        {
          case 3:
            *(_BYTE *)v2 = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v8 + 104) + 8LL) + 120LL) + 88LL);
            *(_WORD *)(v2 + 2) = 160;
            *(_DWORD *)(v2 + 152) = 8;
            *(_QWORD *)(v2 + 56) = v8 + 80;
            IppTerminateNeighborOffload(v2);
            break;
          case 4:
            IppUpdatePathOffloadHelper(v8, NeighborFromPath, v2);
            break;
          case 6:
            IppInvalidatePathOffloadHelper(v8, v2);
            break;
          default:
            ExpInterlockedPushEntrySList((PSLIST_HEADER)(v8 + 64), (PSLIST_ENTRY)(v2 + 32));
            if ( v15 == 5 )
              IppChangePathOffloadMappingHelper(v8);
            break;
        }
        if ( NeighborFromPath )
          IppDereferenceNeighbor(NeighborFromPath);
      }
      else
      {
        ExpInterlockedPushEntrySList(v7 + 4, (PSLIST_ENTRY)(v2 + 32));
      }
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v6 + 40) + 120LL))(v4);
    }
    while ( v1 );
  }
}
