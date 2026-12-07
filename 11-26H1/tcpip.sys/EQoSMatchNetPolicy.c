/*
 * XREFs of EQoSMatchNetPolicy
 * Callers:
 *     EQoSpPolicyFindExactMatchByType
 *     EQoSpPolicyUDPPartialMatchByType
 * Callees:
 *     EQoSpPolicyIPMatch
 *     memcmp
 */

__int64 __fastcall EQoSMatchNetPolicy(__int64 a1, __int16 *a2)
{
  __int64 *v2; // rsi
  __int64 *v3; // rax
  __int64 v4; // r15
  char v5; // r12
  unsigned int v6; // r13d
  char *v8; // r10
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rdi
  int v12; // ebp
  int v13; // eax
  __int64 v14; // r9
  int v15; // ecx
  unsigned __int16 *v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int16 v19; // ax
  __int16 v20; // cx
  __int16 v21; // cx
  int v23; // ecx
  __int16 v24; // cx
  __int16 v25; // r8
  __int16 v26; // dx
  __int16 v27; // cx
  __int16 v28; // dx
  __int16 v29; // cx
  _QWORD *v30; // rdx
  __int64 v31; // rcx
  bool v32; // r8
  bool v33; // dl
  __int16 v34; // r8
  __int16 v35; // dx
  unsigned __int16 v36; // dx
  unsigned __int16 v37; // dx
  int v38; // [rsp+60h] [rbp+8h]
  char *v39; // [rsp+70h] [rbp+18h]
  __int64 *v40; // [rsp+78h] [rbp+20h]

  v2 = *(__int64 **)(a1 + 40);
  v3 = (__int64 *)(a1 + 40);
  v4 = 0LL;
  v40 = (__int64 *)(a1 + 40);
  v5 = 0;
  v6 = 0;
  v8 = 0LL;
  v9 = 3;
  v39 = 0LL;
  v38 = 3;
LABEL_2:
  if ( v2 != v3 )
  {
    v10 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (unsigned int)v10 >= *((_DWORD *)v2 + 8) )
          {
            v2 = (__int64 *)*v2;
            v3 = v40;
            goto LABEL_2;
          }
          v11 = 18 * v10;
          v12 = v2[18 * v10 + 7];
          if ( (v12 & 1) == 0 )
          {
            goto LABEL_13;
          }
          v13 = *((_DWORD *)a2 + 4);
          if ( v13 != 3 )
          {
            break;
          }
          if ( (v2[v11 + 7] & 0x100000000LL) != 0 )
          {
            goto LABEL_10;
          }
          v8 = v39;
          v10 = (unsigned int)(v10 + 1);
          v9 = v38;
        }
        if ( v13 != 2 )
        {
          break;
        }
        if ( (v2[v11 + 7] & 0x400000000LL) == 0 )
        {
          goto LABEL_13;
        }
LABEL_10:
        v14 = v2[v11 + 21];
        v15 = *(_DWORD *)(v14 + 20);
        if ( v15 == v9 )
        {
          goto LABEL_11;
        }
        v38 = *(_DWORD *)(v14 + 20);
        if ( v15 != 2 )
        {
          v16 = (unsigned __int16 *)*((_QWORD *)a2 + 6);
          v8 = (char *)*((_QWORD *)v16 + 1);
          v6 = *v16;
          v39 = v8;
          if ( v15 )
          {
            v17 = v6 - 2;
            if ( v6 != 2 )
            {
              do
              {
                if ( *(_WORD *)&v8[2 * ((unsigned __int64)v17 >> 1)] == 92 )
                {
                  break;
                }
                v17 -= 2;
              }
              while ( v17 );
            }
            v18 = v17 + 2;
            if ( *(_WORD *)&v8[2 * ((unsigned __int64)v17 >> 1)] != 92 )
            {
              v18 = v17;
            }
            v6 -= v18;
            v8 += v18;
            v39 = v8;
          }
LABEL_11:
          if ( v14 == v4 )
          {
            if ( !v5 )
            {
              goto LABEL_13;
            }
          }
          else
          {
            v5 = 0;
            v4 = v2[v11 + 21];
            if ( *(unsigned __int16 *)(v14 + 24) != v6 || memcmp(*(const void **)(v14 + 32), v8, v6) )
            {
              goto LABEL_13;
            }
            v5 = 1;
          }
          goto LABEL_30;
        }
        v4 = v2[v11 + 21];
        v5 = 1;
LABEL_30:
        v19 = *a2;
        if ( (*a2 & 0x40) == 0 || (v23 = HIDWORD(v2[v11 + 11]), v23 == 256) || *((_DWORD *)a2 + 7) == v23 )
        {
          if ( (v12 & 8) == 0 )
          {
            goto LABEL_32;
          }
          v30 = (_QWORD *)*((_QWORD *)a2 + 8);
          if ( v30 )
          {
            v31 = *(__int64 *)((char *)&v2[v11 + 9] + 4) - *v30;
            if ( !v31 )
            {
              v31 = *(__int64 *)((char *)&v2[v11 + 10] + 4) - v30[1];
            }
            if ( !v31 )
            {
LABEL_32:
              v20 = v2[v11 + 12];
              if ( v20 )
              {
                if ( (v19 & 0xC) == 0 )
                {
                  return (__int64)&v2[v11 + 5];
                }
                v32 = 0;
                v33 = 0;
                if ( (v19 & 4) != 0 )
                {
                  v32 = v20 == a2[11];
                }
                if ( (v19 & 8) != 0 )
                {
                  v33 = v20 == a2[12];
                }
                if ( v32 || v33 )
                {
                  return (__int64)&v2[v11 + 5];
                }
              }
              else
              {
                if ( (v19 & 4) != 0 )
                {
                  v21 = WORD1(v2[v11 + 12]);
                  if ( v21 )
                  {
                    v34 = WORD2(v2[v11 + 12]);
                    v35 = a2[11];
                    if ( v21 == v34 )
                    {
                      if ( v35 != v21 )
                      {
                        goto LABEL_13;
                      }
                    }
                    else
                    {
                      v36 = __ROR2__(v35, 8);
                      if ( v36 < __ROR2__(v21, 8) || v36 > __ROR2__(v34, 8) )
                      {
                        goto LABEL_13;
                      }
                    }
                  }
                }
                if ( (v19 & 0x80u) != 0 )
                {
                  v27 = WORD2(v2[v11 + 13]);
                  v28 = a2[10];
                  if ( v27 )
                  {
                    if ( v28 != v27 )
                    {
                      goto LABEL_13;
                    }
                  }
                  else
                  {
                    v29 = v2[v11 + 17];
                    if ( v29 && v28 != v29 )
                    {
                      goto LABEL_13;
                    }
                  }
                }
                if ( (v19 & 0x10) == 0 || EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 4), (__int64)&v2[v11 + 13] + 4, 1) )
                {
                  if ( (*a2 & 8) != 0 )
                  {
                    v24 = HIWORD(v2[v11 + 12]);
                    if ( v24 )
                    {
                      v25 = v2[v11 + 13];
                      v26 = a2[12];
                      if ( v24 == v25 )
                      {
                        if ( v26 != v24 )
                        {
                          goto LABEL_13;
                        }
                      }
                      else
                      {
                        v37 = __ROR2__(v26, 8);
                        if ( v37 < __ROR2__(v24, 8) || v37 > __ROR2__(v25, 8) )
                        {
                          goto LABEL_13;
                        }
                      }
                    }
                  }
                  if ( (*a2 & 0x20) == 0 || EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 5), (__int64)&v2[v11 + 17], 0) )
                  {
                    return (__int64)&v2[v11 + 5];
                  }
                }
              }
            }
          }
        }
LABEL_13:
        v8 = v39;
        v10 = (unsigned int)(v10 + 1);
        v9 = v38;
      }
      if ( v13 != 1 )
      {
        if ( v13 )
        {
          goto LABEL_13;
        }
        goto LABEL_10;
      }
      if ( (v2[v11 + 7] & 0x200000000LL) != 0 )
      {
        goto LABEL_10;
      }
      v8 = v39;
      v10 = (unsigned int)(v10 + 1);
      v9 = v38;
    }
  }
  return 0LL;
}
