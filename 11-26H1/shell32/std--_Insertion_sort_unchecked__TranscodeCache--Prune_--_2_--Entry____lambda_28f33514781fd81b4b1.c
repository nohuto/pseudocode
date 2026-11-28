/*
 * XREFs of std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051348C
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x1805147B8 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     _lambda_28f33514781fd81b4b1d0fc480de3919_::operator() @ 0x18051498C (_lambda_28f33514781fd81b4b1d0fc480de3919_--operator().c)
 */

char *__fastcall std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        char *Src,
        char *a2)
{
  char *v4; // r12
  char *i; // rbx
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
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  char *v26; // rdi
  char *j; // r15
  __int128 v28; // xmm1
  __int64 v29; // rax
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
  __int64 v49; // [rsp+C0h] [rbp+17h]

  if ( Src != a2 )
  {
    v4 = Src + 168;
    for ( i = Src + 168; i != a2; i += 168 )
    {
      v6 = *(_OWORD *)i;
      v7 = *((_OWORD *)i + 1);
      v49 = *((_QWORD *)i + 20);
      v39 = v6;
      v8 = *((_OWORD *)i + 2);
      v40 = v7;
      v9 = *((_OWORD *)i + 3);
      v41 = v8;
      v10 = *((_OWORD *)i + 4);
      v42 = v9;
      v11 = *((_OWORD *)i + 5);
      v43 = v10;
      v12 = *((_OWORD *)i + 6);
      v44 = v11;
      v13 = *((_OWORD *)i + 7);
      v45 = v12;
      v14 = *((_OWORD *)i + 8);
      v46 = v13;
      v15 = *((_OWORD *)i + 9);
      v47 = v14;
      v48 = v15;
      if ( (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(Src, &v39, Src) )
      {
        memmove_0(v4, Src, i - Src);
        v16 = v40;
        v17 = v49;
        *(_OWORD *)Src = v39;
        v18 = v41;
        *((_OWORD *)Src + 1) = v16;
        v19 = v42;
        *((_OWORD *)Src + 2) = v18;
        v20 = v43;
        *((_OWORD *)Src + 3) = v19;
        v21 = v44;
        *((_OWORD *)Src + 4) = v20;
        v22 = v45;
        *((_OWORD *)Src + 5) = v21;
        v23 = v46;
        *((_OWORD *)Src + 6) = v22;
        v24 = v47;
        *((_OWORD *)Src + 7) = v23;
        v25 = v48;
        *((_OWORD *)Src + 8) = v24;
        *((_OWORD *)Src + 9) = v25;
        *((_QWORD *)Src + 20) = v17;
      }
      else
      {
        v26 = i;
        for ( j = i - 168; (unsigned __int8)lambda_28f33514781fd81b4b1d0fc480de3919_::operator()(Src, &v39, j); j -= 168 )
        {
          *(_OWORD *)v26 = *(_OWORD *)j;
          *((_OWORD *)v26 + 1) = *((_OWORD *)j + 1);
          *((_OWORD *)v26 + 2) = *((_OWORD *)j + 2);
          *((_OWORD *)v26 + 3) = *((_OWORD *)j + 3);
          *((_OWORD *)v26 + 4) = *((_OWORD *)j + 4);
          *((_OWORD *)v26 + 5) = *((_OWORD *)j + 5);
          *((_OWORD *)v26 + 6) = *((_OWORD *)j + 6);
          *((_OWORD *)v26 + 7) = *((_OWORD *)j + 7);
          *((_OWORD *)v26 + 8) = *((_OWORD *)j + 8);
          *((_OWORD *)v26 + 9) = *((_OWORD *)j + 9);
          *((_QWORD *)v26 + 20) = *((_QWORD *)j + 20);
          v26 = j;
        }
        v28 = v40;
        v29 = v49;
        *(_OWORD *)v26 = v39;
        v30 = v41;
        *((_OWORD *)v26 + 1) = v28;
        v31 = v42;
        *((_OWORD *)v26 + 2) = v30;
        v32 = v43;
        *((_OWORD *)v26 + 3) = v31;
        v33 = v44;
        *((_OWORD *)v26 + 4) = v32;
        v34 = v45;
        *((_OWORD *)v26 + 5) = v33;
        v35 = v46;
        *((_OWORD *)v26 + 6) = v34;
        v36 = v47;
        *((_OWORD *)v26 + 7) = v35;
        v37 = v48;
        *((_OWORD *)v26 + 8) = v36;
        *((_OWORD *)v26 + 9) = v37;
        *((_QWORD *)v26 + 20) = v29;
      }
    }
  }
  return a2;
}
