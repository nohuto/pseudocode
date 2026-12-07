/*
 * XREFs of ??$_Partition_by_pivot_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YA?AU?$pair@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAU12@@0@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@00V_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall std::_Partition_by_pivot_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        unsigned __int64 *a1,
        __int128 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int128 *i; // r10
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int128 *v10; // rdx
  __int128 *v11; // r9
  unsigned __int64 v12; // rax
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  __int64 v15; // rcx
  __int128 *v16; // rsi
  unsigned __int64 v17; // rcx
  __int128 v18; // xmm2
  __int128 v19; // xmm3
  __int64 v20; // rcx
  __int128 *v21; // rdi
  __int128 *v22; // rax
  __int128 *v23; // r11
  __int128 v24; // xmm2
  __int128 v25; // xmm3
  __int64 v26; // rcx
  __int128 v27; // xmm2
  __int128 v28; // xmm3
  __int64 v29; // rcx
  __int128 v30; // xmm2
  __int128 v31; // xmm3
  __int64 v32; // rcx
  __int128 v33; // xmm2
  __int128 v34; // xmm3
  __int64 v35; // rcx
  __int128 v36; // xmm2
  __int128 v37; // xmm3
  __int64 v38; // rcx
  unsigned __int64 *result; // rax

  for ( i = (__int128 *)(a3 + 40); (unsigned __int64)a2 < a3; a3 -= 40LL )
  {
    v8 = *(_QWORD *)(a3 - 8);
    if ( v8 > *(_QWORD *)(a3 + 32) )
    {
      break;
    }
    if ( v8 < *(_QWORD *)(a3 + 32) )
    {
      break;
    }
  }
  if ( (unsigned __int64)i < a4 )
  {
    v9 = *(_QWORD *)(a3 + 32);
    do
    {
      if ( *((_QWORD *)i + 4) > v9 )
      {
        break;
      }
      if ( *((_QWORD *)i + 4) < v9 )
      {
        break;
      }
      i = (__int128 *)((char *)i + 40);
    }
    while ( (unsigned __int64)i < a4 );
  }
  v10 = i;
  v11 = (__int128 *)a3;
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = i;
      if ( (unsigned __int64)v10 >= a4 )
      {
        break;
      }
      v12 = *(_QWORD *)(a3 + 32);
      if ( v12 <= *((_QWORD *)v10 + 4) )
      {
        if ( v12 < *((_QWORD *)v10 + 4) )
        {
          break;
        }
        if ( i != v10 )
        {
          v13 = *i;
          v14 = i[1];
          *i = *v10;
          i[1] = v10[1];
          *v10 = v13;
          v10[1] = v14;
          v15 = *((_QWORD *)i + 4);
          *((_QWORD *)i + 4) = *((_QWORD *)v10 + 4);
          *((_QWORD *)v10 + 4) = v15;
        }
        i = (__int128 *)((char *)i + 40);
      }
LABEL_16:
      v10 = (__int128 *)((char *)v10 + 40);
    }
    while ( 1 )
    {
      v21 = v11;
      v22 = (__int128 *)a3;
      v23 = (__int128 *)a3;
      if ( a2 >= v11 )
      {
        break;
      }
      v17 = *((_QWORD *)v11 - 1);
      if ( v17 <= *(_QWORD *)(a3 + 32) )
      {
        if ( v17 < *(_QWORD *)(a3 + 32) )
        {
          break;
        }
        a3 -= 40LL;
        if ( v11 != v22 )
        {
          v18 = *(_OWORD *)a3;
          v19 = *(_OWORD *)(a3 + 16);
          *(_OWORD *)a3 = *(__int128 *)((char *)v11 - 40);
          *(_OWORD *)(a3 + 16) = *(__int128 *)((char *)v11 - 24);
          *(__int128 *)((char *)v11 - 40) = v18;
          *(__int128 *)((char *)v11 - 24) = v19;
          v20 = *((_QWORD *)v23 - 1);
          *((_QWORD *)v23 - 1) = *((_QWORD *)v11 - 1);
          *((_QWORD *)v11 - 1) = v20;
        }
      }
      v11 = (__int128 *)((char *)v11 - 40);
    }
    if ( v11 == a2 )
    {
      break;
    }
    v11 = (__int128 *)((char *)v11 - 40);
    if ( v10 != (__int128 *)a4 )
    {
      if ( v10 != v11 )
      {
        v36 = *v10;
        v37 = v10[1];
        *v10 = *v11;
        v10[1] = v11[1];
        *v11 = v36;
        v11[1] = v37;
      }
      v38 = *((_QWORD *)v10 + 4);
      *((_QWORD *)v10 + 4) = *((_QWORD *)v21 - 1);
      *((_QWORD *)v21 - 1) = v38;
      goto LABEL_16;
    }
    a3 -= 40LL;
    if ( v23 != v21 )
    {
      v30 = *v11;
      v31 = v11[1];
      *v11 = *(_OWORD *)a3;
      v11[1] = *(_OWORD *)(a3 + 16);
      *(_OWORD *)a3 = v30;
      *(_OWORD *)(a3 + 16) = v31;
      v32 = *((_QWORD *)v21 - 1);
      *((_QWORD *)v21 - 1) = *((_QWORD *)v23 - 1);
      *((_QWORD *)v23 - 1) = v32;
    }
    i = (__int128 *)((char *)i - 40);
    if ( v16 != v23 )
    {
      v33 = *(_OWORD *)a3;
      v34 = *(_OWORD *)(a3 + 16);
      *(_OWORD *)a3 = *i;
      *(_OWORD *)(a3 + 16) = i[1];
      *i = v33;
      i[1] = v34;
    }
    v35 = *((_QWORD *)v23 - 1);
    *((_QWORD *)v23 - 1) = *((_QWORD *)v16 - 1);
    *((_QWORD *)v16 - 1) = v35;
  }
  if ( v10 != (__int128 *)a4 )
  {
    if ( i != v10 )
    {
      if ( (__int128 *)a3 != i )
      {
        v24 = *(_OWORD *)a3;
        v25 = *(_OWORD *)(a3 + 16);
        *(_OWORD *)a3 = *i;
        *(_OWORD *)(a3 + 16) = i[1];
        *i = v24;
        i[1] = v25;
      }
      v26 = *(_QWORD *)(a3 + 32);
      *(_QWORD *)(a3 + 32) = *((_QWORD *)i + 4);
      *((_QWORD *)i + 4) = v26;
    }
    i = (__int128 *)((char *)i + 40);
    if ( (__int128 *)a3 != v10 )
    {
      v27 = *(_OWORD *)a3;
      v28 = *(_OWORD *)(a3 + 16);
      *(_OWORD *)a3 = *v10;
      *(_OWORD *)(a3 + 16) = v10[1];
      *v10 = v27;
      v10[1] = v28;
    }
    v29 = *(_QWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 32) = *((_QWORD *)v10 + 4);
    a3 += 40LL;
    *((_QWORD *)v10 + 4) = v29;
    goto LABEL_16;
  }
  result = a1;
  *a1 = a3;
  a1[1] = (unsigned __int64)i;
  return result;
}
