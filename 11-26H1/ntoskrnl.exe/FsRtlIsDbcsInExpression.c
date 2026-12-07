/*
 * XREFs of FsRtlIsDbcsInExpression
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 */

BOOLEAN __stdcall FsRtlIsDbcsInExpression(PANSI_STRING Expression, PANSI_STRING Name)
{
  int Length; // r11d
  PANSI_STRING v3; // rdi
  PANSI_STRING v4; // rsi
  unsigned __int16 v5; // r12
  char *Buffer; // r9
  unsigned int v7; // r10d
  __int64 v8; // rax
  __int64 v9; // r8
  char v10; // r8
  int v11; // r10d
  __int16 v12; // r12
  __int16 *v13; // rdx
  char *v14; // r13
  int v15; // r11d
  char *v16; // r9
  __int16 v17; // dx
  __int16 v18; // ax
  __int64 v19; // r14
  __int64 v20; // rdi
  __int64 v21; // r15
  int v22; // ebx
  unsigned int v23; // ebx
  __int16 v24; // cx
  int v25; // eax
  int v26; // r11d
  __int16 v27; // bp
  char *v28; // r8
  __int16 v29; // dx
  __int16 v30; // si
  __int16 v31; // ax
  __int16 v32; // r12
  __int16 v33; // r12
  __int16 v34; // ax
  __int16 *v35; // rax
  __int64 v36; // rcx
  __int16 v37; // bx
  PANSI_STRING v39; // rax
  unsigned __int16 v40; // r8
  char *v41; // rsi
  __int16 v42; // r9
  __int16 v43; // ax
  __int16 v44; // cx
  char *v45; // rax
  _OWORD *Pool2; // rax
  __int128 v47; // xmm1
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rcx
  int v52; // r11d
  char v53; // [rsp+20h] [rbp-B8h]
  __int16 v54; // [rsp+24h] [rbp-B4h]
  __int16 v55; // [rsp+28h] [rbp-B0h]
  __int16 v57; // [rsp+38h] [rbp-A0h]
  __int16 *v58; // [rsp+40h] [rbp-98h]
  PVOID P; // [rsp+48h] [rbp-90h]
  int v60; // [rsp+50h] [rbp-88h]
  unsigned int v61; // [rsp+54h] [rbp-84h]
  __int16 v63; // [rsp+60h] [rbp-78h] BYREF
  char v64; // [rsp+80h] [rbp-58h] BYREF

  Length = Name->Length;
  v3 = Name;
  v4 = Expression;
  if ( !(_WORD)Length )
  {
    return Length + Expression->Length == 0;
  }
  v5 = Expression->Length;
  if ( !Expression->Length )
  {
    return Length + Expression->Length == 0;
  }
  if ( v5 == 1 && *Expression->Buffer == 42 )
  {
    return 1;
  }
  Buffer = Expression->Buffer;
  if ( *Buffer != 42 )
  {
LABEL_11:
    v55 = 0;
    v10 = 0;
    P = 0LL;
    v53 = 0;
    v11 = 0;
    v63 = 0;
    v60 = 0;
    v12 = 2 * v5;
    v61 = 1;
    v57 = v12;
    v13 = &v63;
    v14 = &v64;
    v15 = 1;
    while ( 1 )
    {
      v58 = v13;
      if ( v10 )
      {
        v36 = (unsigned int)(v15 - 1);
LABEL_50:
        v37 = v13[v36];
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        return v37 == v12;
      }
      if ( (unsigned __int16)v11 >= v3->Length )
      {
        v36 = (unsigned int)(v15 - 1);
        v10 = 1;
        v53 = 1;
        if ( v13[v36] == v12 )
        {
          goto LABEL_50;
        }
      }
      else
      {
        v16 = v3->Buffer;
        v17 = v16[(unsigned __int16)v11];
        if ( (unsigned __int8)v16[(unsigned __int16)v11] >= 0x80u
          && (_BYTE)NlsMbOemCodePageTag
          && *((_WORD *)NlsOemLeadByteInfo + (unsigned __int8)v17) )
        {
          v18 = 2;
          v55 = v17 + (v16[(unsigned __int16)v11 + 1] << 8);
        }
        else
        {
          v18 = 1;
          v55 = v16[(unsigned __int16)v11];
        }
        v13 = v58;
        LOWORD(v11) = v18 + v11;
        v10 = v53;
        v60 = v11;
      }
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      while ( 2 )
      {
        v22 = (unsigned __int16)v13[v19];
        v19 = (unsigned int)(v19 + 1);
        v23 = (unsigned int)(v22 + 1) >> 1;
        v24 = 0;
        do
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v25 = v4->Length;
                if ( (_WORD)v23 == (_WORD)v25 )
                {
                  goto LABEL_37;
                }
                LOWORD(v23) = v24 + v23;
                if ( (_WORD)v23 == (_WORD)v25 )
                {
                  *(_WORD *)&v14[2 * v20] = v57;
                  v20 = (unsigned int)(v20 + 1);
                  goto LABEL_37;
                }
                v26 = v4->Length;
                v27 = 2 * v23;
                if ( (unsigned __int16)v23 == v25 - 1
                  && (v45 = v4->Buffer, (unsigned __int8)v45[(unsigned __int16)v23] >= 0x80u)
                  && (_BYTE)NlsMbOemCodePageTag
                  && *((_WORD *)NlsOemLeadByteInfo + (unsigned __int8)v45[(unsigned __int16)v23]) )
                {
                  v30 = v45[(unsigned __int16)v23];
                }
                else
                {
                  v28 = v4->Buffer;
                  v29 = v28[(unsigned __int16)v23];
                  if ( (unsigned __int8)v28[(unsigned __int16)v23] >= 0x80u
                    && (_BYTE)NlsMbOemCodePageTag
                    && *((_WORD *)NlsOemLeadByteInfo + (unsigned __int8)v29) )
                  {
                    v31 = 2;
                    v32 = 4;
                    v30 = v29 + (v28[(unsigned __int16)v23 + 1] << 8);
                    v13 = v58;
                    goto LABEL_27;
                  }
                  v30 = v28[(unsigned __int16)v23];
                  v13 = v58;
                }
                v31 = 1;
                v32 = 2;
LABEL_27:
                v54 = v31;
                if ( (unsigned int)v20 >= 0xE && !P )
                {
                  Pool2 = ExAllocatePool2(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                            8LL * (unsigned int)(v26 + 1),
                            'drSF');
                  v11 = v60;
                  *Pool2 = *(_OWORD *)v14;
                  P = Pool2;
                  v47 = *((_OWORD *)v14 + 1);
                  v14 = (char *)Pool2;
                  Pool2[1] = v47;
                  v48 = Expression->Length;
                  *(_OWORD *)((char *)Pool2 + 4 * v48 + 4) = *(_OWORD *)v58;
                  *(_OWORD *)((char *)Pool2 + 4 * v48 + 20) = *((_OWORD *)v58 + 1);
                  v13 = (__int16 *)Pool2 + 2 * Expression->Length + 2;
                  v58 = v13;
                }
                if ( v30 != 42 )
                {
                  break;
                }
LABEL_40:
                v24 = v54;
                v10 = v53;
                v4 = Expression;
                *(_WORD *)&v14[2 * v20] = v27;
                *(_WORD *)&v14[2 * (unsigned int)(v20 + 1)] = v27 | 1;
                v20 = (unsigned int)(v20 + 2);
              }
              if ( v30 != 60 )
              {
                break;
              }
              if ( v53 || v55 != 46 )
              {
                goto LABEL_40;
              }
              v39 = Name;
              v40 = v11;
              while ( v40 < Name->Length )
              {
                v41 = v39->Buffer;
                v42 = v41[v40];
                if ( (unsigned __int8)v41[v40] >= 0x80u
                  && (_BYTE)NlsMbOemCodePageTag
                  && *((_WORD *)NlsOemLeadByteInfo + (unsigned __int8)v42) )
                {
                  v43 = 2;
                  v44 = v42 + (v41[v40 + 1] << 8);
                }
                else
                {
                  v44 = v41[v40];
                  v43 = 1;
                }
                if ( v44 == 46 )
                {
                  goto LABEL_40;
                }
                v40 += v43;
                v39 = Name;
              }
              v24 = v54;
              v10 = 0;
              v4 = Expression;
              *(_WORD *)&v14[2 * v20] = v27 | 1;
              v20 = (unsigned int)(v20 + 1);
            }
            v10 = v53;
            v33 = v27 + v32;
            if ( v30 == 62 )
            {
              break;
            }
            if ( v30 != 34 )
            {
              if ( !v53 )
              {
                if ( v30 == 63 )
                {
                  goto LABEL_42;
                }
                v34 = v55;
                goto LABEL_35;
              }
              goto LABEL_36;
            }
            if ( !v53 )
            {
              v34 = v55;
              if ( v55 == 46 )
              {
LABEL_42:
                *(_WORD *)&v14[2 * v20] = v33;
                v20 = (unsigned int)(v20 + 1);
                goto LABEL_36;
              }
LABEL_35:
              if ( v30 == v34 )
              {
                goto LABEL_42;
              }
LABEL_36:
              v4 = Expression;
              goto LABEL_37;
            }
            v24 = v54;
            v4 = Expression;
          }
          v24 = v54;
          v4 = Expression;
        }
        while ( v53 || v55 == 46 );
        *(_WORD *)&v14[2 * v20] = v33;
        v20 = (unsigned int)(v20 + 1);
LABEL_37:
        if ( (unsigned int)v19 < v61 )
        {
          while ( (unsigned int)v21 < (unsigned int)v20 )
          {
            do
            {
              if ( (unsigned __int16)v13[v19] >= *(_WORD *)&v14[2 * v21] )
              {
                break;
              }
              v19 = (unsigned int)(v19 + 1);
            }
            while ( (unsigned int)v19 < v61 );
            if ( (unsigned int)v19 >= v61 )
            {
              goto LABEL_38;
            }
            v21 = (unsigned int)(v21 + 1);
          }
          continue;
        }
        break;
      }
LABEL_38:
      if ( !(_DWORD)v20 )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        return 0;
      }
      v12 = v57;
      v35 = v13;
      v13 = (__int16 *)v14;
      v61 = v20;
      v15 = v20;
      v14 = (char *)v35;
      v3 = Name;
    }
  }
  v7 = (unsigned __int16)(v5 - 1);
  v8 = 0LL;
  while ( (unsigned int)v8 < v7 )
  {
    v9 = Buffer[v8 + 1];
    if ( (unsigned __int8)v9 >= 0x80u
      && (_BYTE)NlsMbOemCodePageTag
      && *((_WORD *)NlsOemLeadByteInfo + (unsigned __int8)v9) )
    {
      v8 = (unsigned int)(v8 + 2);
    }
    else
    {
      if ( (v9 & 0x80u) == 0LL && (*((_BYTE *)qword_1400185C0 + v9) & 8) != 0 )
      {
        goto LABEL_11;
      }
      v8 = (unsigned int)(v8 + 1);
    }
  }
  if ( (unsigned __int16)Length < (unsigned __int16)v7 )
  {
    return 0;
  }
  v49 = Length - v7;
  if ( !(_BYTE)NlsMbOemCodePageTag || !(_DWORD)v49 )
  {
    return memcmp(Buffer + 1, &v3->Buffer[v49], (unsigned __int16)(v5 - 1)) == 0;
  }
  v50 = 0LL;
  do
  {
    v51 = (unsigned __int8)v3->Buffer[v50];
    v52 = 1;
    if ( (unsigned __int8)v51 >= 0x80u && *((_WORD *)NlsOemLeadByteInfo + v51) )
    {
      v52 = 2;
    }
    v50 = (unsigned int)(v52 + v50);
  }
  while ( (unsigned int)v50 < (unsigned int)v49 );
  return (unsigned int)v50 <= (unsigned int)v49 && memcmp(Buffer + 1, &v3->Buffer[v49], (unsigned __int16)(v5 - 1)) == 0;
}
