/*
 * XREFs of KeSelectNodeForAffinity
 * Callers:
 *     KeInitializeProcess
 *     KiSetIdealNodeProcessByGroup
 *     PspAllocateProcess
 * Callees:
 *     KeQueryNodeGroupAffinity
 */

__int64 __fastcall KeSelectNodeForAffinity(__int64 a1)
{
  unsigned __int16 v1; // dx
  unsigned __int16 v4; // r9
  unsigned int v5; // edi
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v8; // rdi
  __int16 v9; // r9

  v1 = KeNumberNodes;
  if ( KeNumberNodes == 1 )
  {
    return KeNodeBlock[0];
  }
  v4 = KiProcessNodeSeed++;
  if ( (unsigned __int16)KiProcessNodeSeed >= (unsigned __int16)KeNumberNodes )
  {
    KiProcessNodeSeed = 0;
  }
  v5 = 0;
  do
  {
    if ( v4 >= v1 )
    {
      v4 = 0;
    }
    v6 = KeNodeBlock[v4];
    if ( (*(_BYTE *)(v6 + 10) & 1) == 0
      && (KeQueryNodeGroupAffinity(KeNodeBlock[v4], *(_WORD *)(a1 + 8)) & *(_QWORD *)a1) != 0 )
    {
      return v6;
    }
    v1 = KeNumberNodes;
    ++v5;
    ++v4;
  }
  while ( v5 < (unsigned __int16)KeNumberNodes );
  v7 = 0;
  while ( 1 )
  {
    if ( v4 >= v1 )
    {
      v4 = 0;
    }
    v8 = KeNodeBlock[v4];
    if ( (KeQueryNodeGroupAffinity(v8, *(_WORD *)(a1 + 8)) & *(_QWORD *)a1) != 0 )
    {
      break;
    }
    v1 = KeNumberNodes;
    if ( ++v7 >= (unsigned int)(unsigned __int16)KeNumberNodes )
    {
      return 0LL;
    }
    v4 = v9 + 1;
  }
  return v8;
}
