/*
 * XREFs of RtlpCompareConfigNodeWithSpec
 * Callers:
 *     RtlpTraverseParents
 * Callees:
 *     <none>
 */

bool __fastcall RtlpCompareConfigNodeWithSpec(__int64 a1, int a2, __int16 a3, __int16 *a4)
{
  int v6; // r10d
  __int16 v7; // cx
  bool result; // al
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // r8d

  if ( !a1 || !a4 )
  {
    return 0;
  }
  v6 = (unsigned __int16)a4[1] >> 14;
  if ( v6 == 2 )
  {
    if ( *a4 >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 24);
      if ( *a4 < (int)*(unsigned __int16 *)(v9 + 6) )
      {
        v10 = 28LL * *a4 + *(_QWORD *)(v9 + 16);
        if ( v10 )
        {
          v7 = *(_WORD *)(v10 + 4);
          v11 = 0;
          if ( (v7 & 0xEBFF) != 0 || v7 == 1024 )
          {
            v6 = 1;
          }
          else
          {
            v7 = *(_WORD *)(v10 + 6);
            if ( v7 <= 0 )
            {
              v6 = 0;
              v7 = 0;
              v11 = -1073741811;
            }
            else
            {
              v6 = 3;
            }
          }
          if ( v11 >= 0 )
          {
            goto LABEL_5;
          }
        }
      }
    }
    return 0;
  }
  v7 = *a4;
LABEL_5:
  result = 0;
  if ( a2 == v6 )
  {
    return a3 == v7;
  }
  return result;
}
