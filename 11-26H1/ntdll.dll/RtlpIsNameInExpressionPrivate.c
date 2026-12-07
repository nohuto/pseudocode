/*
 * XREFs of RtlpIsNameInExpressionPrivate
 * Callers:
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     RtlAllocateHeap_0
 *     RtlDoesNameContainWildCards
 *     RtlFreeHeap_0
 *     RtlRaiseStatus
 */

char __fastcall RtlpIsNameInExpressionPrivate(unsigned __int16 *a1, unsigned __int16 *a2, char a3, char a4, __int64 a5)
{
  __int64 v5; // r15
  unsigned __int16 *v8; // r12
  unsigned __int16 *v9; // r8
  unsigned __int16 v10; // di
  _WORD *v11; // rax
  unsigned int v12; // r13d
  __int128 v13; // xmm0
  unsigned __int16 *v14; // rsi
  unsigned __int16 v15; // bx
  unsigned __int64 v16; // rdx
  unsigned __int16 j; // r8
  __int64 v19; // rcx
  char v21; // dl
  char *v22; // r11
  char *v23; // r14
  void *v24; // r9
  int v25; // r10d
  __int16 v26; // di
  unsigned __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned int v30; // ebp
  __int16 v31; // r10
  __int64 v32; // rsi
  unsigned int v33; // r12d
  _OWORD *Heap_0; // rax
  __int128 v35; // xmm1
  char *v36; // rcx
  _OWORD *v37; // rax
  __int16 v38; // dx
  unsigned __int16 i; // r8
  __int16 v40; // dx
  unsigned __int16 v41; // cx
  unsigned int v42; // esi
  char *v43; // rax
  __int16 v44; // bx
  char v45; // [rsp+20h] [rbp-C8h]
  unsigned __int16 v48; // [rsp+24h] [rbp-C4h]
  int v49; // [rsp+28h] [rbp-C0h]
  unsigned int v50; // [rsp+2Ch] [rbp-BCh]
  UNICODE_STRING Expression; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int16 *v52; // [rsp+40h] [rbp-A8h]
  unsigned __int16 *v53; // [rsp+48h] [rbp-A0h]
  _WORD v54[16]; // [rsp+50h] [rbp-98h] BYREF
  char v55; // [rsp+70h] [rbp-78h] BYREF

  LODWORD(v5) = 0;
  v8 = a2;
  v9 = a1;
  v53 = a2;
  v52 = a1;
  if ( !*a2 )
  {
    return *a1 + *a2 == 0;
  }
  v10 = *a1;
  if ( !*a1 )
  {
    return *a1 + *a2 == 0;
  }
  v11 = (_WORD *)*((_QWORD *)a1 + 1);
  v12 = 1;
  if ( v10 == 2 )
  {
    if ( *v11 != 42 )
    {
      v54[0] = 0;
      goto LABEL_20;
    }
    return 1;
  }
  if ( *v11 != 42 )
  {
    goto LABEL_19;
  }
  v13 = *(_OWORD *)a1;
  v14 = v11 + 1;
  *(_DWORD *)(&Expression.MaximumLength + 1) = HIDWORD(*(_QWORD *)a1);
  Expression.Buffer = v11 + 1;
  Expression.MaximumLength = WORD1(v13) - 2;
  v15 = v13 - 2;
  Expression.Length = v13 - 2;
  if ( RtlDoesNameContainWildCards(&Expression) )
  {
    v9 = v52;
LABEL_19:
    v54[0] = 0;
    if ( v10 <= 0x7FFFu )
    {
LABEL_20:
      v21 = 0;
      v48 = 0;
      v22 = (char *)v54;
      v45 = 0;
      *(_QWORD *)&Expression.Length = v54;
      v23 = &v55;
      v24 = 0LL;
      v49 = 0;
      v25 = 0;
      v26 = 2 * v10;
      while ( !v21 )
      {
        if ( (unsigned __int16)v25 >= *v8 )
        {
          v28 = v12 - 1;
          v45 = 1;
          if ( *(_WORD *)&v22[2 * v28] == v26 )
          {
            goto LABEL_81;
          }
        }
        else
        {
          v27 = (unsigned __int64)(unsigned __int16)v25 >> 1;
          LOWORD(v25) = v25 + 2;
          v49 = v25;
          v48 = *(_WORD *)(*((_QWORD *)v8 + 1) + 2 * v27);
        }
        v29 = 0LL;
        v50 = 0;
        while ( (unsigned int)v5 < v12 )
        {
          v30 = ((unsigned int)*(unsigned __int16 *)&v22[2 * (unsigned int)v5] + 1) >> 1;
          v31 = 0;
          do
          {
            while ( 1 )
            {
              while ( 1 )
              {
                while ( 1 )
                {
                  if ( (_WORD)v30 == *v9 )
                  {
                    goto LABEL_66;
                  }
                  LOWORD(v30) = v31 + v30;
                  if ( (_WORD)v30 == *v9 )
                  {
                    *(_WORD *)&v23[2 * v29] = v26;
                    goto LABEL_65;
                  }
                  v32 = *(unsigned __int16 *)(*((_QWORD *)v9 + 1) + 2 * ((unsigned __int64)(unsigned __int16)v30 >> 1));
                  if ( a3 && a4 )
                  {
                    LOWORD(v32) = *(_WORD *)(a5 + 2 * v32);
                  }
                  if ( (unsigned int)v29 >= 0xE && !v24 )
                  {
                    v33 = *v9;
                    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 8LL * ((v33 >> 1) + 1));
                    v24 = Heap_0;
                    if ( !Heap_0 )
                    {
                      RtlRaiseStatus(STATUS_NO_MEMORY);
                    }
                    v9 = v52;
                    *Heap_0 = *(_OWORD *)v23;
                    v35 = *((_OWORD *)v23 + 1);
                    v36 = (char *)Heap_0 + 2 * (v33 & 0xFFFFFFFE) + 4;
                    v23 = (char *)Heap_0;
                    v8 = v53;
                    v22 = v36;
                    Heap_0[1] = v35;
                    v37 = *(_OWORD **)&Expression.Length;
                    *(_QWORD *)&Expression.Length = v36;
                    *(_OWORD *)v36 = *v37;
                    *((_OWORD *)v36 + 1) = v37[1];
                  }
                  v38 = 2 * v30;
                  v31 = 2;
                  if ( (_WORD)v32 != 42 )
                  {
                    break;
                  }
                  *(_WORD *)&v23[2 * v29] = v38;
                  *(_WORD *)&v23[2 * (unsigned int)(v29 + 1)] = v38 + 3;
                  v29 = (unsigned int)(v29 + 2);
                }
                if ( (_WORD)v32 != 60 )
                {
                  break;
                }
                if ( v45 || v48 != 46 )
                {
LABEL_48:
                  *(_WORD *)&v23[2 * v29] = v38;
                  *(_WORD *)&v23[2 * (unsigned int)(v29 + 1)] = v38 + 3;
                  v29 = (unsigned int)(v29 + 2);
                }
                else
                {
                  for ( i = v49; i < *v8; i += 2 )
                  {
                    if ( *(_WORD *)(*((_QWORD *)v8 + 1) + 2 * ((unsigned __int64)i >> 1)) == 46 )
                    {
                      goto LABEL_48;
                    }
                  }
                  *(_WORD *)&v23[2 * v29] = v38 + 3;
                  v29 = (unsigned int)(v29 + 1);
                }
                v9 = v52;
              }
              v40 = v38 + 4;
              if ( (_WORD)v32 != 62 )
              {
                break;
              }
              if ( !v45 && v48 != 46 )
              {
                goto LABEL_52;
              }
            }
            if ( (_WORD)v32 != 34 )
            {
              if ( v45 )
              {
                goto LABEL_66;
              }
              if ( (_WORD)v32 != 63 )
              {
                v41 = v48;
                goto LABEL_60;
              }
LABEL_52:
              *(_WORD *)&v23[2 * v29] = v40;
LABEL_65:
              v29 = (unsigned int)(v29 + 1);
              goto LABEL_66;
            }
          }
          while ( v45 );
          v41 = v48;
          if ( v48 == 46 )
          {
            goto LABEL_52;
          }
LABEL_60:
          if ( a3 )
          {
            v41 = *(_WORD *)(a5 + 2LL * v41);
          }
          if ( (_WORD)v32 == v41 )
          {
            goto LABEL_52;
          }
LABEL_66:
          v5 = (unsigned int)(v5 + 1);
          if ( (unsigned int)v5 >= v12 )
          {
            break;
          }
          v42 = v50;
          do
          {
            if ( v42 >= (unsigned int)v29 )
            {
              break;
            }
            for ( ; (unsigned int)v5 < v12; v5 = (unsigned int)(v5 + 1) )
            {
              if ( *(_WORD *)&v22[2 * v5] >= *(_WORD *)&v23[2 * v42] )
              {
                break;
              }
            }
            v50 = ++v42;
          }
          while ( (unsigned int)v5 < v12 );
        }
        LODWORD(v5) = 0;
        if ( !(_DWORD)v29 )
        {
          if ( v24 )
          {
            RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v24);
          }
          return 0;
        }
        v21 = v45;
        v43 = v22;
        v25 = v49;
        v22 = v23;
        *(_QWORD *)&Expression.Length = v23;
        v12 = v29;
        v23 = v43;
      }
      v28 = v12 - 1;
LABEL_81:
      v44 = *(_WORD *)&v22[2 * v28];
      if ( v24 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v24);
      }
      return v44 == v26;
    }
    return 0;
  }
  if ( *v8 < (unsigned __int16)(v10 - 2) )
  {
    return 0;
  }
  v16 = (*v8 - (unsigned __int64)v15) >> 1;
  if ( a3 )
  {
    for ( j = 0; j < (unsigned __int16)(v15 >> 1); ++j )
    {
      v19 = v14[j];
      if ( a4 )
      {
        LOWORD(v19) = *(_WORD *)(a5 + 2 * v19);
      }
      if ( *(_WORD *)(a5 + 2LL * *(unsigned __int16 *)(*((_QWORD *)v8 + 1) + 2LL * ((unsigned int)v16 + j))) != (_WORD)v19 )
      {
        return 0;
      }
    }
    return 1;
  }
  return memcmp(v14, (const void *)(*((_QWORD *)v8 + 1) + 2LL * (unsigned int)v16), v15) == 0;
}
