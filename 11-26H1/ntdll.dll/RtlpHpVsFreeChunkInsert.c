/*
 * XREFs of RtlpHpVsFreeChunkInsert
 * Callers:
 *     RtlpHpVsChunkFree
 *     RtlpHpVsSlotAddSubsegment
 * Callees:
 *     RtlpHpVsChunkComputeCost
 *     RtlRbInsertNodeEx
 */

BOOLEAN __fastcall RtlpHpVsFreeChunkInsert(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v7; // ax
  int v8; // r8d
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // ecx
  unsigned __int64 v12; // r10
  BOOLEAN v13; // r8
  unsigned __int64 v14; // rax
  unsigned int v16; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp+10h] BYREF

  v16 = 0;
  v17 = 0LL;
  v7 = RtlpHpVsChunkComputeCost((_DWORD *)a4, a3, &v16, &v17);
  v8 = __popcnt(v17);
  if ( *(_WORD *)(a1 + 6) )
  {
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 6) + a1 + 32), v8);
  }
  else
  {
    *(_QWORD *)(a1 + 88) += v8;
  }
  v17 = (unsigned __int16)(v7 + v16 - v8);
  v9 = a4 ^ RtlpHpHeapGlobals ^ v17;
  *(_WORD *)a4 = v9;
  v10 = RtlpHpHeapGlobals ^ *(_QWORD *)a4;
  v17 = v9;
  v11 = a4 ^ v10;
  v12 = *(_QWORD *)(a2 + 16);
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    if ( v12 )
    {
      v12 ^= a2 + 16;
    }
    else
    {
      v12 = 0LL;
    }
  }
  v13 = 0;
  if ( v12 )
  {
    while ( 1 )
    {
      if ( v11 >= ((unsigned int)RtlpHpHeapGlobals ^ ((_DWORD)v12 - 8) ^ *(_DWORD *)(v12 - 8)) )
      {
        v14 = *(_QWORD *)(v12 + 8);
        if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
        {
          if ( !v14 )
          {
LABEL_13:
            v13 = 1;
            return RtlRbInsertNodeEx(
                     (PRTL_RB_TREE)(a2 + 16),
                     (PRTL_BALANCED_NODE)v12,
                     v13,
                     (PRTL_BALANCED_NODE)(a4 + 8));
          }
          v14 ^= v12;
        }
        if ( !v14 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        v14 = *(_QWORD *)v12;
        if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
        {
          if ( !v14 )
          {
            return RtlRbInsertNodeEx(
                     (PRTL_RB_TREE)(a2 + 16),
                     (PRTL_BALANCED_NODE)v12,
                     v13,
                     (PRTL_BALANCED_NODE)(a4 + 8));
          }
          v14 ^= v12;
        }
        if ( !v14 )
        {
          return RtlRbInsertNodeEx((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)v12, v13, (PRTL_BALANCED_NODE)(a4 + 8));
        }
      }
      v12 = v14;
    }
  }
  return RtlRbInsertNodeEx((PRTL_RB_TREE)(a2 + 16), (PRTL_BALANCED_NODE)v12, v13, (PRTL_BALANCED_NODE)(a4 + 8));
}
