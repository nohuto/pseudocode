/*
 * XREFs of IppInvalidatePathOffloadComplete @ 0x1C016309C
 * Callers:
 *     IpFlcInvalidateNeighborOffloadComplete @ 0x1C016D390 (IpFlcInvalidateNeighborOffloadComplete.c)
 * Callees:
 *     IppTerminateNeighborOffload @ 0x1C016DE8C (IppTerminateNeighborOffload.c)
 */

void __fastcall IppInvalidatePathOffloadComplete(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  _QWORD *v3; // rax
  __int64 v4; // r9
  __int64 v5; // r9
  signed __int32 v6; // eax
  signed __int32 v7; // ecx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1;
      v3 = (_QWORD *)(v1 + 8);
      v1 = *(_QWORD *)(v1 + 8);
      *v3 = 0LL;
      *(_QWORD *)(v2 + 16) = 0LL;
      v4 = *(_QWORD *)(v2 + 56);
      if ( v4 )
      {
        v5 = v4 - 80;
        do
        {
          v6 = *(_DWORD *)(v5 + 96);
          if ( (v6 & 0x7FFFFFF0) != 0 )
            v7 = v6 | 7;
          else
            v7 = v6 & 0xFFFFFFF8 | 3;
        }
        while ( v6 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 96), v7, v6) );
        if ( (v7 & 7) == 3 )
        {
          *(_BYTE *)v2 = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v5 + 104) + 8LL) + 120LL) + 88LL);
          *(_WORD *)(v2 + 2) = 160;
          *(_DWORD *)(v2 + 152) = 8;
          *(_QWORD *)(v2 + 56) = v5 + 80;
          IppTerminateNeighborOffload(v2);
          continue;
        }
      }
      else
      {
        v5 = *(_QWORD *)(v2 + 72);
      }
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v5 + 64), (PSLIST_ENTRY)(v2 + 32));
    }
    while ( v1 );
  }
}
