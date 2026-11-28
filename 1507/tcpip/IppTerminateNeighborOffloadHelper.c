/*
 * XREFs of IppTerminateNeighborOffloadHelper @ 0x1C016DFAC
 * Callers:
 *     IppUpdatePathOffloadComplete @ 0x1C016359C (IppUpdatePathOffloadComplete.c)
 *     IppTerminateNeighborOffload @ 0x1C016DE8C (IppTerminateNeighborOffload.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppTerminateNeighborOffloadHelper(__int64 a1, __int64 a2, PSLIST_ENTRY *a3)
{
  signed __int32 v6; // eax
  unsigned int v7; // ebx
  PSLIST_ENTRY v8; // rdx
  __int64 result; // rax

  do
  {
    v6 = *(_DWORD *)(a1 + 160);
    LOBYTE(v7) = v6;
    if ( (v6 & 7) != 2 || (v6 & 0x7FFFFFF0) != 0x10 || a2 && !*(_QWORD *)(a2 + 56) )
      break;
    v7 = v6 & 0xFFFFFFF8 | 3;
  }
  while ( v6 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 160), v7, v6) );
  v8 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 128)) - 2;
  *((_QWORD *)&v8[4].Next + 1) = a2 == 0;
  *((_QWORD *)&v8->Next + 1) = *a3;
  v8[1].Next = (_SLIST_ENTRY *)a2;
  *a3 = v8;
  if ( (v7 & 7) == 3 )
  {
    LOBYTE(v8->Next) = 3;
    WORD1(v8->Next) = 164;
    result = a1 + 144;
    *((_DWORD *)&v8[9].Next + 2) = 12;
    *((_QWORD *)&v8[3].Next + 1) = a1 + 144;
  }
  else
  {
    *((_QWORD *)&v8[3].Next + 1) = 0LL;
    result = 152LL;
    WORD1(v8->Next) = 152;
    v8[4].Next = (_SLIST_ENTRY *)a1;
    LOBYTE(v8->Next) = 4;
  }
  return result;
}
