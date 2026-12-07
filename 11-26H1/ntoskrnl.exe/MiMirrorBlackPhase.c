/*
 * XREFs of MiMirrorBlackPhase
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     MiBlackRemoveChildPartitionHugeRanges
 *     MiIterateOverPartitions
 *     MiMirrorDiscardPageContents
 *     MiMirrorOmitPagesFromCopy
 *     MiMirrorPerformBlackWrites
 *     MiMirrorReduceBlackToActiveAndPrivatePages
 *     MiMirrorReduceBlackWrites
 */

__int64 __fastcall MiMirrorBlackPhase(__int64 a1)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  int v7; // eax
  int v8; // eax

  if ( (*(_DWORD *)(a1 + 8) & 0x800) != 0 )
  {
    return 0LL;
  }
  v3 = (_QWORD *)qword_140E36940;
  if ( qword_140E36940 )
  {
    v4 = 0LL;
    while ( v3 )
    {
      v4 = v3;
      v3 = (_QWORD *)*v3;
    }
    while ( v4 )
    {
      MiMirrorOmitPagesFromCopy((__int64 *)a1, 0, v4[3], v4[4]);
      v5 = (_QWORD *)v4[1];
      if ( v5 )
      {
        v4 = (_QWORD *)v4[1];
        if ( *v5 )
        {
          do
          {
            v4 = (_QWORD *)*v4;
          }
          while ( *v4 );
        }
      }
      else
      {
        do
        {
          v6 = v4;
          v4 = (_QWORD *)(v4[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v4 && (_QWORD *)*v4 != v6 );
      }
    }
  }
  v7 = *(_DWORD *)(a1 + 8);
  if ( (v7 & 0x40D) != 0 )
  {
    if ( (v7 & 0x100) != 0 )
    {
      MiIterateOverPartitions((__int64)MiMirrorBlackRemoveChildPartitionPages, a1);
      MiBlackRemoveChildPartitionHugeRanges(a1);
    }
    v8 = *(_DWORD *)(a1 + 8);
    if ( (v8 & 0xC0) != 0 )
    {
      MiMirrorReduceBlackToActiveAndPrivatePages(a1);
    }
    else if ( (v8 & 0x100) != 0 )
    {
      MiMirrorReduceBlackWrites((__int64)&MiSystemPartition, a1);
    }
    else
    {
      MiIterateOverPartitions((__int64)MiMirrorReduceBlackWrites, a1);
    }
    MiMirrorDiscardPageContents();
  }
  return MiMirrorPerformBlackWrites((_QWORD *)a1);
}
