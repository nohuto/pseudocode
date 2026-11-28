/*
 * XREFs of NtfsInsertCachedLcn @ 0x1C00B85F0
 * Callers:
 *     NtfsAddCachedRun @ 0x1C00B8524 (NtfsAddCachedRun.c)
 * Callees:
 *     NtfsDeleteCachedRun @ 0x1C00B4EE0 (NtfsDeleteCachedRun.c)
 *     NtfsInsertCachedRun @ 0x1C00B5380 (NtfsInsertCachedRun.c)
 *     NtfsGetDelWindow @ 0x1C00B5784 (NtfsGetDelWindow.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C00B5FD4 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsPositionCachedLcn @ 0x1C00B8B10 (NtfsPositionCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C00FC2E4 (NtfsLookupCachedLcn.c)
 */

__int16 __fastcall NtfsInsertCachedLcn(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  __int64 DelWindow; // rax
  __int64 v5; // r14
  __int64 v8; // r13
  __int64 *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rdx
  unsigned __int16 v12; // si
  __int64 *v13; // rbx
  _WORD *v14; // rdx
  unsigned __int16 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int16 v18; // bp
  __int64 v19; // r15
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int16 v23; // si
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r12
  __int64 v27; // rbx
  int v28; // ecx
  char v30; // [rsp+30h] [rbp-68h]
  _WORD v31[2]; // [rsp+34h] [rbp-64h] BYREF
  __int64 v32; // [rsp+38h] [rbp-60h]
  char v33[8]; // [rsp+40h] [rbp-58h] BYREF
  char v34; // [rsp+48h] [rbp-50h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+18h]
  char v38; // [rsp+B8h] [rbp+20h]

  LODWORD(v37) = a3;
  LOWORD(DelWindow) = 0;
  v5 = (__int64)(a2 + 2452);
  v32 = 0LL;
  v38 = 0;
  v30 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a4 )
    return DelWindow;
  NtfsPositionCachedLcn(v5, a3, v31);
  v10 = v31[0];
  v11 = *(_QWORD *)v5;
  v31[0] = -1;
  v12 = -1;
  v13 = (__int64 *)(v11 + 24 * v10);
  if ( (_WORD)v10 )
  {
    v12 = v10 - 1;
    v31[0] = v10 - 1;
    v9 = (__int64 *)(v11 + 24LL * (unsigned __int16)(v10 - 1));
    if ( !v9[1] )
    {
      v23 = *(_WORD *)NtfsGetDelWindow(v5, (unsigned __int16)v10 - 1, (unsigned __int16)v10 - 1, 1, 0LL);
      if ( v23 )
      {
        v12 = v23 - 1;
        v31[0] = v12;
        v9 = (__int64 *)(*(_QWORD *)v5 + 24LL * v12);
      }
      else
      {
        v12 = -1;
        v31[0] = -1;
      }
    }
    v14 = (_WORD *)(*v9 + v9[1]);
  }
  else
  {
    v14 = a2;
  }
  v15 = *(_WORD *)(v5 + 54);
  v16 = a3 + a4;
  if ( (unsigned __int16)v10 < v15 && (v21 = v13[1]) != 0 )
    v17 = *v13 + v21;
  else
    v17 = 0LL;
  if ( (_WORD *)a3 != v14 || v12 == 0xFFFF )
  {
    if ( (unsigned __int16)v10 < v15 && (v22 = v13[1]) != 0 && (DelWindow = *v13, v16 >= *v13) )
    {
      if ( a3 < DelWindow )
        goto LABEL_31;
      if ( v16 <= v17 )
        return DelWindow;
      if ( a3 < DelWindow )
      {
LABEL_31:
        *v13 = a3;
        v8 = v22;
        v38 = 1;
        v32 = v22;
      }
      if ( v16 > v17 )
      {
        v38 = 1;
        v8 = v22;
        v30 = 1;
        v32 = v22;
      }
      else
      {
        v16 = v17;
      }
      v9 = v13;
      v13[1] = v16 - *v13;
      v12 = v10;
      v31[0] = v10;
    }
    else
    {
      LOWORD(DelWindow) = NtfsInsertCachedRun(a1, a2, a3, a4, v10);
    }
    if ( !v30 )
      goto LABEL_11;
  }
  else
  {
    v8 = v9[1];
    v37 = *v9;
    LOWORD(DelWindow) = a4 + v8;
    v32 = v8;
    v9[1] = a4 + v8;
    v38 = 1;
  }
  v18 = v12 + 1;
  v19 = *v9 + v9[1];
  if ( (unsigned __int16)(v12 + 1) < *(_WORD *)(v5 + 54) )
  {
    while ( 1 )
    {
      v24 = *(_QWORD *)v5;
      v25 = *(_QWORD *)(*(_QWORD *)v5 + 24LL * v18 + 8);
      if ( v25 )
      {
        DelWindow = *(_QWORD *)(v24 + 24LL * v18);
        if ( v19 < DelWindow )
          goto LABEL_42;
        v26 = DelWindow + v25;
        if ( v19 < DelWindow + v25 )
        {
          v38 = 1;
          v19 = DelWindow + v25;
          v9[1] = v26 - *v9;
        }
        v27 = *v9;
        LOWORD(DelWindow) = NtfsDeleteCachedRun(3LL * v18, v5, v18, *(_WORD *)(v24 + 24LL * v18 + 16));
        if ( *v9 != v27 || !v9[1] )
        {
          NtfsLookupCachedLcn(v28, (_DWORD)a2, v37, (unsigned int)&v34, (__int64)v33, (__int64)v31);
          v12 = v31[0];
          DelWindow = *(_QWORD *)v5;
          v9 = (__int64 *)(*(_QWORD *)v5 + 24LL * v31[0]);
          v18 = v31[0] + 1;
        }
        if ( v19 == v26 )
        {
LABEL_42:
          v8 = v32;
          break;
        }
      }
      else
      {
        DelWindow = NtfsGetDelWindow(v5, v18, v18, 1, 0LL);
        v18 = *(_WORD *)(DelWindow + 2) + 1;
      }
      if ( v18 >= *(_WORD *)(v5 + 54) )
        goto LABEL_42;
    }
  }
LABEL_11:
  if ( v38 )
  {
    if ( v8 <= *(unsigned __int16 *)(v5 + 60) )
      --*(_WORD *)(*(_QWORD *)(v5 + 16) + 2 * v8 - 2);
    v20 = v9[1];
    if ( v20 <= *(unsigned __int16 *)(v5 + 60) )
      ++*(_WORD *)(*(_QWORD *)(v5 + 16) + 2 * v20 - 2);
    LOWORD(DelWindow) = NtfsGrowLengthInCachedLcn(v20, (__int64)a2, (__int64)v9, v12);
  }
  return DelWindow;
}
