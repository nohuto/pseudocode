/*
 * XREFs of RtlpUpdateTagEntry
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpFreeHeap
 *     RtlpReAllocateHeap
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpUpdateTagEntry(__int64 a1, unsigned __int16 a2, __int64 a3, unsigned __int64 a4, int a5)
{
  unsigned __int16 v7; // dx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int16 v12; // dx
  __int64 v13; // rcx
  unsigned __int16 v14; // cx
  __int64 v15; // rdx
  unsigned __int16 v16; // cx
  __int64 v17; // r8
  unsigned __int16 v18; // dx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r8

  if ( !RtlpGlobalTagHeap )
  {
    return 0LL;
  }
  if ( a5 < 2 )
  {
    if ( !a2 )
    {
      goto LABEL_25;
    }
    if ( a2 < *(_WORD *)(a1 + 224) )
    {
      v21 = *(_QWORD *)(a1 + 232);
      if ( v21 )
      {
        v17 = v21 + 72LL * a2;
        goto LABEL_33;
      }
    }
    if ( (a2 & 0x800) != 0 )
    {
      v18 = a2 & 0xF7FF;
      if ( v18 >= *(_WORD *)(RtlpGlobalTagHeap + 224) )
      {
        return 0LL;
      }
      v19 = *(_QWORD *)(RtlpGlobalTagHeap + 232);
      if ( !v19 )
      {
        return 0LL;
      }
      v20 = v18;
      a2 = v18 | 0x800;
      v17 = v19 + 72 * v20;
    }
    else
    {
LABEL_25:
      v15 = *(_QWORD *)(a1 + 328);
      if ( !v15 )
      {
        return 0LL;
      }
      v16 = 128;
      if ( a4 < 0x80 )
      {
        v16 = a4;
      }
      else if ( a5 != 1 )
      {
        v16 = 0;
      }
      v17 = v15 + 16LL * v16;
      a2 = v16 | 0x8000;
    }
LABEL_33:
    ++*(_DWORD *)v17;
    *(_QWORD *)(v17 + 8) += a4;
    return a2;
  }
  if ( a2 )
  {
    if ( (a2 & 0x8000u) != 0 )
    {
      v12 = a2 & 0x7FFF;
      if ( v12 < 0x81u )
      {
        v13 = *(_QWORD *)(a1 + 328);
        if ( v13 )
        {
          v10 = v13 + 16LL * v12;
          a2 = v12 | 0x8000;
LABEL_10:
          ++*(_DWORD *)(v10 + 4);
          *(_QWORD *)(v10 + 8) -= a3;
          if ( a5 >= 4 )
          {
            if ( (a2 & 0x8000u) != 0 )
            {
              v14 = 128;
              if ( a4 < 0x80 )
              {
                v14 = a4;
              }
              else if ( a5 != 5 )
              {
                v14 = 0;
              }
              v10 = *(_QWORD *)(a1 + 328) + 16LL * v14;
              a2 = v14 | 0x8000;
            }
            ++*(_DWORD *)v10;
            *(_QWORD *)(v10 + 8) += a4;
          }
          return a2;
        }
      }
    }
    else if ( (a2 & 0x800) != 0 )
    {
      v7 = a2 & 0xF7FF;
      if ( v7 < *(_WORD *)(RtlpGlobalTagHeap + 224) )
      {
        v8 = *(_QWORD *)(RtlpGlobalTagHeap + 232);
        if ( v8 )
        {
          v9 = v7;
          a2 = v7 | 0x800;
LABEL_9:
          v10 = v8 + 72 * v9;
          goto LABEL_10;
        }
      }
    }
    else if ( a2 < *(_WORD *)(a1 + 224) )
    {
      v8 = *(_QWORD *)(a1 + 232);
      if ( v8 )
      {
        v9 = a2;
        goto LABEL_9;
      }
    }
  }
  return 0LL;
}
