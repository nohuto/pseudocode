/*
 * XREFs of ExInitializeZone
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ExInitializeZone(PZONE_HEADER Zone, ULONG BlockSize, PVOID InitialSegment, ULONG InitialSegmentSize)
{
  struct _SINGLE_LIST_ENTRY *v5; // r10
  ULONG v6; // r9d
  ULONG v7; // ecx
  struct _SINGLE_LIST_ENTRY *v8; // r8
  struct _SINGLE_LIST_ENTRY *v9; // rax

  if ( ((unsigned __int8)InitialSegment & 7) != 0 || (BlockSize & 7) != 0 || BlockSize > InitialSegmentSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0LL;
  Zone->BlockSize = BlockSize;
  Zone->SegmentList.Next = (struct _SINGLE_LIST_ENTRY *)InitialSegment;
  v6 = InitialSegmentSize - BlockSize;
  *(_QWORD *)InitialSegment = 0LL;
  *((_QWORD *)InitialSegment + 1) = 0LL;
  Zone->FreeList.Next = 0LL;
  v7 = 16;
  if ( v6 >= 0x10 )
  {
    v8 = (struct _SINGLE_LIST_ENTRY *)((char *)InitialSegment + 16);
    do
    {
      v8->Next = v5;
      v9 = v8;
      Zone->FreeList.Next = v8;
      v7 += BlockSize;
      v8 = (struct _SINGLE_LIST_ENTRY *)((char *)v8 + BlockSize);
      v5 = v9;
    }
    while ( v7 <= v6 );
  }
  Zone->TotalSegmentSize = v7;
  return 0;
}
