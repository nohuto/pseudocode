/*
 * XREFs of RtlpIsNameInExpressionPrivate
 * Callers:
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 *     RtlDoesNameContainWildCards
 *     RtlRaiseStatus
 */

char __fastcall RtlpIsNameInExpressionPrivate(unsigned __int16 *a1, unsigned __int16 *a2, char a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned __int16 *v8; // r13
  unsigned __int16 *v9; // r8
  unsigned __int16 v10; // si
  _WORD *v11; // rax
  char *v12; // r10
  int v13; // ebx
  char *v14; // r15
  void *v15; // r9
  char v16; // r11
  unsigned int v17; // edx
  __int16 v18; // si
  unsigned __int64 v19; // rcx
  __int64 v20; // r12
  unsigned int v21; // ebx
  __int16 v22; // r11
  unsigned int v23; // r14d
  unsigned int v24; // edx
  char v25; // r10
  __int64 v26; // rbp
  __int16 v27; // dx
  char *v28; // rax
  __int16 v29; // dx
  unsigned __int16 v30; // cx
  unsigned int v31; // ebp
  __int16 v32; // dx
  __int64 v33; // rax
  unsigned __int16 i; // r8
  __int64 v35; // rcx
  __int16 v36; // bx
  unsigned __int16 *v39; // r14
  unsigned __int16 v40; // bp
  unsigned __int64 v41; // rdx
  unsigned __int16 j; // r8
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // r13d
  _OWORD *Pool2; // rax
  __int128 v47; // xmm1
  _OWORD *v48; // rcx
  _OWORD *v49; // rax
  char v50; // [rsp+20h] [rbp-D8h]
  unsigned __int16 v53; // [rsp+24h] [rbp-D4h]
  int v54; // [rsp+28h] [rbp-D0h]
  UNICODE_STRING Name; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int v56; // [rsp+40h] [rbp-B8h]
  unsigned int v57; // [rsp+44h] [rbp-B4h]
  unsigned __int16 *v58; // [rsp+48h] [rbp-B0h]
  unsigned __int16 *v59; // [rsp+50h] [rbp-A8h]
  _WORD v60[16]; // [rsp+60h] [rbp-98h] BYREF
  char v61; // [rsp+80h] [rbp-78h] BYREF

  v5 = *a2;
  v59 = a2;
  v8 = a2;
  v58 = a1;
  v9 = a1;
  if ( !(_WORD)v5 )
  {
    return (_DWORD)v5 + *a1 == 0;
  }
  v10 = *a1;
  if ( !*a1 )
  {
    return (_DWORD)v5 + *a1 == 0;
  }
  v11 = (_WORD *)*((_QWORD *)a1 + 1);
  if ( v10 == 2 )
  {
    if ( *v11 != 42 )
    {
      v60[0] = 0;
LABEL_6:
      v12 = (char *)v60;
      v53 = 0;
      v13 = 0;
      *(_QWORD *)&Name.Length = v60;
      v54 = 0;
      v14 = &v61;
      v15 = 0LL;
      v50 = 0;
      v16 = 0;
      v17 = 1;
      v18 = 2 * v10;
      while ( 1 )
      {
        v57 = v17;
        if ( v16 )
        {
          break;
        }
        if ( (unsigned __int16)v13 >= *v8 )
        {
          v35 = v17 - 1;
          v50 = 1;
          if ( *(_WORD *)&v12[2 * v35] == v18 )
          {
            goto LABEL_50;
          }
        }
        else
        {
          v19 = (unsigned __int64)(unsigned __int16)v13 >> 1;
          LOWORD(v13) = v13 + 2;
          v54 = v13;
          v53 = *(_WORD *)(*((_QWORD *)v8 + 1) + 2 * v19);
        }
        LODWORD(v20) = 0;
        v56 = 0;
        v21 = 0;
        while ( (unsigned int)v20 < v17 )
        {
          v22 = 0;
          v23 = ((unsigned int)*(unsigned __int16 *)&v12[2 * (unsigned int)v20] + 1) >> 1;
          do
          {
            while ( 1 )
            {
              while ( 1 )
              {
                while ( 1 )
                {
                  v24 = *v9;
                  if ( (_WORD)v23 == (_WORD)v24 )
                  {
                    goto LABEL_33;
                  }
                  LOWORD(v23) = v22 + v23;
                  if ( (_WORD)v23 == (_WORD)v24 )
                  {
                    *(_WORD *)&v14[2 * v21] = v18;
LABEL_43:
                    ++v21;
                    goto LABEL_33;
                  }
                  v25 = a3;
                  v26 = *(unsigned __int16 *)(*((_QWORD *)v9 + 1) + 2 * ((unsigned __int64)(unsigned __int16)v23 >> 1));
                  if ( a3 && a4 )
                  {
                    LOWORD(v26) = *(_WORD *)(a5 + 2 * v26);
                  }
                  if ( v21 >= 0xE && !v15 )
                  {
                    v45 = *v9;
                    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * ((v24 >> 1) + 1), 'nrSF');
                    v15 = Pool2;
                    if ( !Pool2 )
                    {
                      RtlRaiseStatus(STATUS_NO_MEMORY);
                    }
                    v9 = v58;
                    v25 = a3;
                    *Pool2 = *(_OWORD *)v14;
                    v47 = *((_OWORD *)v14 + 1);
                    v48 = (_OWORD *)((char *)Pool2 + 2 * (v45 & 0xFFFFFFFE) + 4);
                    v14 = (char *)Pool2;
                    v8 = v59;
                    Pool2[1] = v47;
                    v49 = *(_OWORD **)&Name.Length;
                    *(_QWORD *)&Name.Length = v48;
                    *v48 = *v49;
                    v48[1] = v49[1];
                  }
                  v27 = 2 * v23;
                  v22 = 2;
                  if ( (_WORD)v26 != 42 )
                  {
                    break;
                  }
                  *(_WORD *)&v14[2 * v21] = v27;
                  *(_WORD *)&v14[2 * v21 + 2] = v27 + 3;
                  v21 += 2;
                }
                if ( (_WORD)v26 != 60 )
                {
                  break;
                }
                if ( v50 || v53 != 46 )
                {
LABEL_45:
                  *(_WORD *)&v14[2 * v21] = v27;
                  v32 = v27 + 3;
                  v33 = v21 + 1;
                  v21 += 2;
                }
                else
                {
                  for ( i = v54; i < *v8; i += 2 )
                  {
                    if ( *(_WORD *)(*((_QWORD *)v8 + 1) + 2 * ((unsigned __int64)i >> 1)) == 46 )
                    {
                      goto LABEL_45;
                    }
                  }
                  v32 = v27 + 3;
                  v33 = v21++;
                }
                v9 = v58;
                *(_WORD *)&v14[2 * v33] = v32;
              }
              v29 = v27 + 4;
              if ( (_WORD)v26 != 62 )
              {
                break;
              }
              if ( !v50 && v53 != 46 )
              {
                *(_WORD *)&v14[2 * v21] = v29;
                goto LABEL_43;
              }
            }
            if ( (_WORD)v26 != 34 )
            {
              if ( v50 )
              {
                goto LABEL_33;
              }
              if ( (_WORD)v26 == 63 )
              {
                goto LABEL_80;
              }
              v30 = v53;
              goto LABEL_30;
            }
          }
          while ( v50 );
          v30 = v53;
          if ( v53 == 46 )
          {
LABEL_80:
            v44 = v21++;
            *(_WORD *)&v14[2 * v44] = v29;
            goto LABEL_33;
          }
LABEL_30:
          if ( v25 )
          {
            v30 = *(_WORD *)(a5 + 2LL * v30);
          }
          if ( (_WORD)v26 == v30 )
          {
            goto LABEL_80;
          }
LABEL_33:
          v17 = v57;
          v20 = (unsigned int)(v20 + 1);
          v12 = *(char **)&Name.Length;
          if ( (unsigned int)v20 >= v57 )
          {
            break;
          }
          v31 = v56;
          do
          {
            if ( v31 >= v21 )
            {
              break;
            }
            for ( ; (unsigned int)v20 < v57; v20 = (unsigned int)(v20 + 1) )
            {
              if ( *(_WORD *)(*(_QWORD *)&Name.Length + 2 * v20) >= *(_WORD *)&v14[2 * v31] )
              {
                break;
              }
            }
            v56 = ++v31;
          }
          while ( (unsigned int)v20 < v57 );
        }
        if ( !v21 )
        {
          if ( v15 )
          {
            ExFreePoolWithTag(v15, 0);
          }
          return 0;
        }
        v16 = v50;
        v28 = v12;
        v12 = v14;
        *(_QWORD *)&Name.Length = v14;
        v17 = v21;
        v14 = v28;
        v13 = v54;
      }
      v35 = v17 - 1;
LABEL_50:
      v36 = *(_WORD *)&v12[2 * v35];
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
      }
      return v36 == v18;
    }
    return 1;
  }
  if ( *v11 != 42 )
  {
    goto LABEL_5;
  }
  v39 = v11 + 1;
  *(_QWORD *)&Name.Length = *(_QWORD *)a1;
  Name.Buffer = v11 + 1;
  Name.MaximumLength -= 2;
  v40 = Name.Length - 2;
  Name.Length -= 2;
  if ( RtlDoesNameContainWildCards(&Name) )
  {
    v9 = v58;
LABEL_5:
    v60[0] = 0;
    if ( v10 <= 0x7FFFu )
    {
      goto LABEL_6;
    }
    return 0;
  }
  if ( (unsigned __int16)v5 < (unsigned __int16)(v10 - 2) )
  {
    return 0;
  }
  v41 = (v5 - (unsigned __int64)v40) >> 1;
  if ( !a3 )
  {
    return memcmp(v39, (const void *)(*((_QWORD *)v8 + 1) + 2LL * (unsigned int)v41), v40) == 0;
  }
  for ( j = 0; j < (unsigned __int16)(v40 >> 1); ++j )
  {
    v43 = v39[j];
    if ( a4 )
    {
      LOWORD(v43) = *(_WORD *)(a5 + 2 * v43);
    }
    if ( *(_WORD *)(a5 + 2LL * *(unsigned __int16 *)(*((_QWORD *)v8 + 1) + 2LL * ((unsigned int)v41 + j))) != (_WORD)v43 )
    {
      return 0;
    }
  }
  return 1;
}
