/*
 * XREFs of CmpParseInfBuffer
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     CmpAppendLine
 *     CmpAppendSection
 *     CmpAppendValue
 *     CmpGetToken
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

_QWORD *__fastcall CmpParseInfBuffer(const char *a1, unsigned int a2, int *a3)
{
  __int64 v3; // rdi
  _QWORD *result; // rax
  _QWORD *v6; // r15
  unsigned int v7; // r14d
  char v8; // r12
  void *v9; // r13
  char v10; // si
  unsigned __int64 v11; // rax
  char v12; // bl
  int v13; // edi
  PVOID P; // [rsp+20h] [rbp-30h]
  const char *v15; // [rsp+28h] [rbp-28h] BYREF
  const char *v16; // [rsp+30h] [rbp-20h]
  __int128 v17; // [rsp+38h] [rbp-18h] BYREF
  int v18; // [rsp+48h] [rbp-8h]
  int v20; // [rsp+A8h] [rbp+58h]

  v3 = a2;
  v18 = 0;
  v17 = 0LL;
  result = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'ipMC');
  v6 = result;
  if ( !result )
  {
    return result;
  }
  v7 = 1;
  *result = 0LL;
  result[1] = 0LL;
  v8 = 0;
  result[2] = 0LL;
  v9 = 0LL;
  result[3] = 0LL;
  v10 = 0;
  *((_DWORD *)result + 8) = 0;
  result[5] = 0LL;
  v11 = (unsigned __int64)&a1[v3];
  v15 = a1;
  v16 = &a1[v3];
  v12 = 0;
  P = 0LL;
  v20 = 1;
  do
  {
    CmpGetToken(&v15, v11, (__int64)&v17);
    if ( v7 > 6 )
    {
      if ( v7 == 7 )
      {
        v13 = v17;
        if ( (_DWORD)v17 == 4 )
        {
          goto LABEL_64;
        }
        if ( (_DWORD)v17 != 6 )
        {
          goto LABEL_20;
        }
        LOBYTE(v18) = 0;
        *((_QWORD *)&v17 + 1) = &EmptyValue;
        v8 = 0;
        if ( !CmpAppendValue((__int64)v6, (__int64)&EmptyValue, 0) )
        {
          goto LABEL_82;
        }
        goto LABEL_66;
      }
      if ( v7 != 8 )
      {
        if ( v7 - 9 > 1 )
        {
LABEL_18:
          v12 = 1;
          v10 = 1;
          goto LABEL_67;
        }
        v13 = v17;
        if ( !(_DWORD)v17 )
        {
          goto LABEL_35;
        }
        if ( (_DWORD)v17 != 1 )
        {
          if ( (_DWORD)v17 != 6 )
          {
            goto LABEL_20;
          }
          goto LABEL_43;
        }
        goto LABEL_50;
      }
      v13 = v17;
      if ( (_DWORD)v17 )
      {
        if ( (_DWORD)v17 != 1 )
        {
          if ( (_DWORD)v17 != 4 )
          {
            goto LABEL_20;
          }
LABEL_64:
          if ( !CmpAppendValue((__int64)v6, *((__int64 *)&v17 + 1), v18) )
          {
            goto LABEL_20;
          }
          v7 = 9;
          goto LABEL_66;
        }
        LOBYTE(v18) = 0;
        *((_QWORD *)&v17 + 1) = &EmptyValue;
        v8 = 0;
        if ( !CmpAppendValue((__int64)v6, (__int64)&EmptyValue, 0) )
        {
          v10 = 1;
          v12 = 1;
          goto LABEL_67;
        }
LABEL_50:
        v7 = 5;
        goto LABEL_66;
      }
      LOBYTE(v18) = 0;
      *((_QWORD *)&v17 + 1) = &EmptyValue;
      v8 = 0;
      if ( !CmpAppendValue((__int64)v6, (__int64)&EmptyValue, 0) )
      {
        v10 = 1;
      }
LABEL_35:
      v12 = 1;
      goto LABEL_66;
    }
    if ( v7 == 6 )
    {
      v13 = v17;
      if ( (_DWORD)v17 )
      {
        if ( (_DWORD)v17 != 1 )
        {
          if ( (_DWORD)v17 == 5 )
          {
            if ( !CmpAppendLine(v6, (__int64)v9, v8) )
            {
              goto LABEL_20;
            }
            v7 = 8;
            v9 = 0LL;
            goto LABEL_66;
          }
          if ( (_DWORD)v17 != 6 )
          {
            goto LABEL_20;
          }
          if ( CmpAppendLine(v6, 0LL, 0) && CmpAppendValue((__int64)v6, (__int64)v9, v8) )
          {
            v9 = 0LL;
LABEL_43:
            v7 = 7;
            goto LABEL_66;
          }
LABEL_44:
          v7 = 6;
LABEL_20:
          v12 = 1;
          v10 = 1;
LABEL_67:
          *a3 = v20;
          if ( P && v8 )
          {
            ExFreePoolWithTag(P, 0);
          }
          if ( v9 && v8 )
          {
            ExFreePoolWithTag(v9, 0);
          }
          ExFreePoolWithTag(v6, 0);
          v6 = 0LL;
          goto LABEL_85;
        }
        if ( !CmpAppendLine(v6, 0LL, 0) || !CmpAppendValue((__int64)v6, (__int64)v9, v8) )
        {
          goto LABEL_44;
        }
        v9 = 0LL;
        goto LABEL_50;
      }
      if ( !CmpAppendLine(v6, 0LL, 0) || !CmpAppendValue((__int64)v6, (__int64)v9, v8) )
      {
LABEL_82:
        v12 = 1;
        v10 = 1;
        goto LABEL_66;
      }
      v9 = 0LL;
      goto LABEL_35;
    }
    if ( v7 != 1 )
    {
      if ( v7 == 2 )
      {
        v13 = v17;
        if ( (_DWORD)v17 != 3 )
        {
          if ( (_DWORD)v17 != 4 )
          {
            goto LABEL_20;
          }
          v7 = 3;
          v8 = v18;
          P = (PVOID)*((_QWORD *)&v17 + 1);
          goto LABEL_66;
        }
        LOBYTE(v18) = 0;
        *((_QWORD *)&v17 + 1) = &EmptyValue;
        v8 = 0;
      }
      else
      {
        if ( v7 != 3 )
        {
          if ( v7 == 4 )
          {
            v13 = v17;
            if ( (_DWORD)v17 )
            {
              if ( (_DWORD)v17 != 1 )
              {
                goto LABEL_18;
              }
              if ( !CmpAppendSection((__int64)v6, (__int64)P, v8) )
              {
                goto LABEL_20;
              }
              v7 = 5;
            }
            else
            {
              if ( !CmpAppendSection((__int64)v6, (__int64)P, v8) )
              {
                goto LABEL_20;
              }
              v12 = 1;
            }
            P = 0LL;
          }
          else
          {
            v13 = v17;
            switch ( (_DWORD)v17 )
            {
              case 0:
                goto LABEL_35;
              case 1:
                goto LABEL_66;
              case 2:
                goto LABEL_15;
            }
            if ( (_DWORD)v17 != 4 )
            {
              v12 = 1;
              v10 = 1;
              goto LABEL_67;
            }
            v9 = (void *)*((_QWORD *)&v17 + 1);
            v7 = 6;
            v8 = v18;
          }
          goto LABEL_66;
        }
        v13 = v17;
        if ( (_DWORD)v17 != 3 )
        {
          goto LABEL_20;
        }
      }
      v7 = 4;
      goto LABEL_66;
    }
    v13 = v17;
    if ( !(_DWORD)v17 )
    {
      goto LABEL_35;
    }
    if ( (_DWORD)v17 != 1 )
    {
      if ( (_DWORD)v17 != 2 )
      {
        goto LABEL_20;
      }
LABEL_15:
      v7 = 2;
    }
LABEL_66:
    if ( v10 )
    {
      goto LABEL_67;
    }
    if ( v13 == 1 )
    {
      ++v20;
    }
LABEL_85:
    v11 = (unsigned __int64)v16;
  }
  while ( !v12 );
  if ( v6 )
  {
    v6[1] = 0LL;
  }
  return v6;
}
