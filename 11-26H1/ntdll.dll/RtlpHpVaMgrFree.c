/*
 * XREFs of RtlpHpVaMgrFree
 * Callers:
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxFree
 * Callees:
 *     RtlpHpVaMgrRangeCoalesce
 *     RtlRbInsertNodeEx
 */

unsigned __int64 __fastcall RtlpHpVaMgrFree(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r9
  unsigned __int16 v4; // r11
  __int64 v6; // rdx
  BOOLEAN v7; // r8
  __int64 v8; // rax

  v3 = RtlpHpVaMgrRangeCoalesce(a1, a2);
  v4 = *(_WORD *)(v3 + 24);
  if ( v4 != *(_WORD *)(a1 + 40) )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && v6 )
    {
      v6 ^= a1 + 8;
    }
    v7 = 0;
    if ( v6 )
    {
      while ( 1 )
      {
        if ( v4 < *(_WORD *)(v6 + 24) )
        {
          v8 = *(_QWORD *)v6;
          if ( (*(_BYTE *)(a1 + 16) & 1) != 0 )
          {
            if ( !v8 )
            {
              break;
            }
            v8 ^= v6;
          }
          if ( !v8 )
          {
            break;
          }
        }
        else
        {
          v8 = *(_QWORD *)(v6 + 8);
          if ( (*(_BYTE *)(a1 + 16) & 1) != 0 )
          {
            if ( !v8 )
            {
LABEL_8:
              v7 = 1;
              break;
            }
            v8 ^= v6;
          }
          if ( !v8 )
          {
            goto LABEL_8;
          }
        }
        v6 = v8;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 8), (PRTL_BALANCED_NODE)v6, v7, (PRTL_BALANCED_NODE)v3);
    return 0LL;
  }
  return v3;
}
