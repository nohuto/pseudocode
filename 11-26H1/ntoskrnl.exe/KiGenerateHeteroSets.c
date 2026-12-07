/*
 * XREFs of KiGenerateHeteroSets
 * Callers:
 *     KiCheckPreferredHeteroProcessor
 *     KiEvaluatePreemptionSwapTarget
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGenerateHeteroSets(__int64 a1, __int64 a2, unsigned __int8 a3, int a4, int a5, __int64 *a6)
{
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 result; // rax
  __int64 v15; // rdx

  v7 = *(_QWORD *)(a1 + 192);
  v8 = 3LL * (a3 + (unsigned int)*(unsigned __int8 *)(a1 + 185) * (a5 + 2 * a4));
  v9 = *(_QWORD *)(v7 + 8 * v8);
  v10 = a2 & *(_QWORD *)(v7 + 8 * v8 + 16);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v7 + 8 * v8 + 16) & *(_QWORD *)(v7 + 8 * v8 + 8);
    v12 = a2 & v11;
    if ( (a2 & v11) != 0 )
    {
      a6[1] = v12;
      v13 = v11 & v9 & a2;
      a6[2] = v10;
      if ( !v13 )
      {
        v13 = v12;
      }
      result = 0LL;
      *a6 = v13;
    }
    else
    {
      a6[1] = v10;
      result = 0LL;
      *a6 = v10;
      a6[2] = v10;
    }
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 128) & a2;
    *a6 = v15;
    result = 1LL;
    a6[1] = v15;
    a6[2] = v15;
  }
  return result;
}
