/*
 * XREFs of PspSubtractAccountingValues
 * Callers:
 *     PspRemoveProcessFromJobChain
 * Callees:
 *     <none>
 */

__int64 __fastcall PspSubtractAccountingValues(unsigned __int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 v3; // r8
  __int64 result; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  bool v8; // cc
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // r8

  v3 = *a2;
  result = 0LL;
  v6 = a2[1];
  v7 = *a1 - v3;
  v8 = v3 <= *a1;
  v9 = a1[1];
  if ( !v8 )
  {
    v7 = 0LL;
  }
  *a1 = v7;
  v10 = v9 - v6;
  v8 = v6 <= v9;
  v11 = a1[3];
  if ( !v8 )
  {
    v10 = 0LL;
  }
  a1[1] = v10;
  v12 = a2[3];
  v13 = v11 - v12;
  v8 = v12 <= v11;
  v14 = a1[5];
  v15 = a2[5];
  if ( !v8 )
  {
    v13 = 0LL;
  }
  a1[3] = v13;
  v16 = v14 - v15;
  v8 = v15 <= v14;
  v17 = a1[6];
  v18 = a2[6];
  if ( !v8 )
  {
    v16 = 0LL;
  }
  a1[5] = v16;
  v19 = v17 - v18;
  v8 = v18 <= v17;
  v20 = a1[7];
  v21 = a2[7];
  if ( !v8 )
  {
    v19 = 0LL;
  }
  a1[6] = v19;
  v22 = v20 - v21;
  v8 = v21 <= v20;
  v23 = a1[8];
  v24 = a2[8];
  if ( !v8 )
  {
    v22 = 0LL;
  }
  a1[7] = v22;
  v25 = v23 - v24;
  v8 = v24 <= v23;
  v26 = a1[9];
  v27 = a2[9];
  if ( !v8 )
  {
    v25 = 0LL;
  }
  a1[8] = v25;
  v28 = v26 - v27;
  v8 = v27 <= v26;
  v29 = a1[10];
  v30 = a2[10];
  if ( !v8 )
  {
    v28 = 0LL;
  }
  a1[9] = v28;
  v31 = v29 - v30;
  if ( v30 > v29 )
  {
    v31 = 0LL;
  }
  a1[10] = v31;
  return result;
}
