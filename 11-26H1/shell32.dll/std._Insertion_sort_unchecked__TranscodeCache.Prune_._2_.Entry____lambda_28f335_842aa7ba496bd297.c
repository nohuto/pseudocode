/*
 * XREFs of std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     __security_check_cookie
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator()
 *     memmove_0
 */

FILETIME *__fastcall std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        FILETIME *Src,
        FILETIME *a2)
{
  FILETIME *v4; // r12
  FILETIME *i; // rbx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  FILETIME v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  FILETIME *v26; // rdi
  char *j; // r15
  __int128 v28; // xmm1
  FILETIME v29; // rax
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v39; // [rsp+20h] [rbp-89h] BYREF
  __int128 v40; // [rsp+30h] [rbp-79h]
  __int128 v41; // [rsp+40h] [rbp-69h]
  __int128 v42; // [rsp+50h] [rbp-59h]
  __int128 v43; // [rsp+60h] [rbp-49h]
  __int128 v44; // [rsp+70h] [rbp-39h]
  __int128 v45; // [rsp+80h] [rbp-29h]
  __int128 v46; // [rsp+90h] [rbp-19h]
  __int128 v47; // [rsp+A0h] [rbp-9h]
  __int128 v48; // [rsp+B0h] [rbp+7h]
  FILETIME v49; // [rsp+C0h] [rbp+17h]

  if ( Src != a2 )
  {
    v4 = Src + 21;
    for ( i = Src + 21; i != a2; i += 21 )
    {
      v6 = *(_OWORD *)&i->dwLowDateTime;
      v7 = *(_OWORD *)&i[2].dwLowDateTime;
      v49 = i[20];
      v39 = v6;
      v8 = *(_OWORD *)&i[4].dwLowDateTime;
      v40 = v7;
      v9 = *(_OWORD *)&i[6].dwLowDateTime;
      v41 = v8;
      v10 = *(_OWORD *)&i[8].dwLowDateTime;
      v42 = v9;
      v11 = *(_OWORD *)&i[10].dwLowDateTime;
      v43 = v10;
      v12 = *(_OWORD *)&i[12].dwLowDateTime;
      v44 = v11;
      v13 = *(_OWORD *)&i[14].dwLowDateTime;
      v45 = v12;
      v14 = *(_OWORD *)&i[16].dwLowDateTime;
      v46 = v13;
      v15 = *(_OWORD *)&i[18].dwLowDateTime;
      v47 = v14;
      v48 = v15;
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                              (__int64)Src,
                              (const FILETIME *)&v39,
                              Src) )
      {
        memmove_0(v4, Src, (char *)i - (char *)Src);
        v16 = v40;
        v17 = v49;
        *(_OWORD *)&Src->dwLowDateTime = v39;
        v18 = v41;
        *(_OWORD *)&Src[2].dwLowDateTime = v16;
        v19 = v42;
        *(_OWORD *)&Src[4].dwLowDateTime = v18;
        v20 = v43;
        *(_OWORD *)&Src[6].dwLowDateTime = v19;
        v21 = v44;
        *(_OWORD *)&Src[8].dwLowDateTime = v20;
        v22 = v45;
        *(_OWORD *)&Src[10].dwLowDateTime = v21;
        v23 = v46;
        *(_OWORD *)&Src[12].dwLowDateTime = v22;
        v24 = v47;
        *(_OWORD *)&Src[14].dwLowDateTime = v23;
        v25 = v48;
        *(_OWORD *)&Src[16].dwLowDateTime = v24;
        *(_OWORD *)&Src[18].dwLowDateTime = v25;
        Src[20] = v17;
      }
      else
      {
        v26 = i;
        for ( j = (char *)&i[-21];
              (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(
                                 (__int64)Src,
                                 (const FILETIME *)&v39,
                                 (const FILETIME *)j);
              j -= 168 )
        {
          *(_OWORD *)&v26->dwLowDateTime = *(_OWORD *)j;
          *(_OWORD *)&v26[2].dwLowDateTime = *((_OWORD *)j + 1);
          *(_OWORD *)&v26[4].dwLowDateTime = *((_OWORD *)j + 2);
          *(_OWORD *)&v26[6].dwLowDateTime = *((_OWORD *)j + 3);
          *(_OWORD *)&v26[8].dwLowDateTime = *((_OWORD *)j + 4);
          *(_OWORD *)&v26[10].dwLowDateTime = *((_OWORD *)j + 5);
          *(_OWORD *)&v26[12].dwLowDateTime = *((_OWORD *)j + 6);
          *(_OWORD *)&v26[14].dwLowDateTime = *((_OWORD *)j + 7);
          *(_OWORD *)&v26[16].dwLowDateTime = *((_OWORD *)j + 8);
          *(_OWORD *)&v26[18].dwLowDateTime = *((_OWORD *)j + 9);
          v26[20] = *(FILETIME *)(j + 160);
          v26 = (FILETIME *)j;
        }
        v28 = v40;
        v29 = v49;
        *(_OWORD *)&v26->dwLowDateTime = v39;
        v30 = v41;
        *(_OWORD *)&v26[2].dwLowDateTime = v28;
        v31 = v42;
        *(_OWORD *)&v26[4].dwLowDateTime = v30;
        v32 = v43;
        *(_OWORD *)&v26[6].dwLowDateTime = v31;
        v33 = v44;
        *(_OWORD *)&v26[8].dwLowDateTime = v32;
        v34 = v45;
        *(_OWORD *)&v26[10].dwLowDateTime = v33;
        v35 = v46;
        *(_OWORD *)&v26[12].dwLowDateTime = v34;
        v36 = v47;
        *(_OWORD *)&v26[14].dwLowDateTime = v35;
        v37 = v48;
        *(_OWORD *)&v26[16].dwLowDateTime = v36;
        *(_OWORD *)&v26[18].dwLowDateTime = v37;
        v26[20] = v29;
      }
    }
  }
  return a2;
}
