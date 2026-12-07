/*
 * XREFs of ViDeadlockMergeNodes
 * Callers:
 *     ViDeadlockCheckDuplicatesAmongChildren
 *     ViDeadlockCheckDuplicatesAmongRoots
 * Callees:
 *     ViDeadlockUpdateChildrenCount
 */

__int64 __fastcall ViDeadlockMergeNodes(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  __int64 *v5; // r9
  int v7; // ecx
  __int64 *v8; // r8
  __int64 v9; // rbp
  __int64 *v10; // rbx
  _QWORD *v11; // rsi
  __int64 **v12; // rax
  _DWORD *v13; // r14
  _QWORD *v14; // r8
  __int64 *v15; // r10
  _QWORD *v16; // rcx
  __int64 *v17; // r11
  __int64 v18; // rcx
  __int64 **v19; // rdx
  __int64 v20; // rcx
  __int64 **v21; // rax
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 64);
  v5 = (__int64 *)a2;
  if ( v3 )
  {
    *(_QWORD *)(a1 + 64) = v3;
    *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
    *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
    *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
    *(_OWORD *)(a1 + 128) = *(_OWORD *)(a2 + 128);
    *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
    *(_OWORD *)(a1 + 160) = *(_OWORD *)(a2 + 160);
    *(_OWORD *)(a1 + 176) = *(_OWORD *)(a2 + 176);
    *(_OWORD *)(a1 + 192) = *(_OWORD *)(a2 + 192);
  }
  v7 = *(_DWORD *)(a2 + 72);
  if ( (v7 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 72) ^= ((unsigned __int8)*(_DWORD *)(a1 + 72) ^ (unsigned __int8)v7) & 1;
  }
  v8 = *(__int64 **)(a2 + 8);
  if ( v8 != (__int64 *)(a2 + 8) )
  {
    v9 = a1 + 8;
    while ( 1 )
    {
      v10 = (__int64 *)*v8;
      if ( *(__int64 **)(*v8 + 8) != v8 )
      {
        break;
      }
      v11 = v8 + 1;
      v12 = (__int64 **)v8[1];
      if ( *v12 != v8 )
      {
        break;
      }
      *v12 = v10;
      v13 = (_DWORD *)v8 + 13;
      v10[1] = (__int64)v12;
      ViDeadlockUpdateChildrenCount(v5, ~*((_DWORD *)v8 + 13));
      *(v14 - 3) = v15;
      v16 = (_QWORD *)v15[2];
      if ( *v16 != v9 )
      {
        break;
      }
      *v11 = v16;
      *v14 = v9;
      *v16 = v14;
      v15[2] = (__int64)v14;
      ViDeadlockUpdateChildrenCount(v15, *v13 + 1);
      if ( v10 == v17 )
      {
        goto LABEL_11;
      }
    }
LABEL_18:
    __fastfail(3u);
  }
LABEL_11:
  if ( *v5 )
  {
    v18 = v5[3];
    if ( *(__int64 **)(v18 + 8) != v5 + 3 )
    {
      goto LABEL_18;
    }
    v19 = (__int64 **)v5[4];
    if ( *v19 != v5 + 3 )
    {
      goto LABEL_18;
    }
    *v19 = (__int64 *)v18;
    *(_QWORD *)(v18 + 8) = v19;
    ViDeadlockUpdateChildrenCount((__int64 *)*v5, -1);
  }
  --*(_WORD *)(v5[7] + 4);
  v20 = v5[5];
  if ( *(__int64 **)(v20 + 8) != v5 + 5 )
  {
    goto LABEL_18;
  }
  v21 = (__int64 **)v5[6];
  if ( *v21 != v5 + 5 )
  {
    goto LABEL_18;
  }
  *v21 = (__int64 *)v20;
  *(_QWORD *)(v20 + 8) = v21;
  result = *a3;
  *v5 = *a3;
  *a3 = (__int64)v5;
  return result;
}
