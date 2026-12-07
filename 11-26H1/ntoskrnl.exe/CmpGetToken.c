/*
 * XREFs of CmpGetToken
 * Callers:
 *     CmpParseInfBuffer
 * Callees:
 *     ExAllocatePool2
 *     isspace
 *     strchr
 *     strncpy_s
 */

void __fastcall CmpGetToken(const char **a1, unsigned __int64 a2, __int64 a3)
{
  char *v3; // r15
  const char *i; // rdi
  int v8; // eax
  const char *v9; // rbx
  char v10; // al
  const char *v11; // r12
  const char *v12; // r15
  const char *v13; // rbx
  __int64 v14; // rbx
  char *Pool2; // rax
  const char *v16; // rdi
  const char *j; // rbx
  int v18; // ecx

  v3 = 0LL;
  *(_BYTE *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 8) = 0LL;
  while ( 1 )
  {
    for ( i = *a1; (unsigned __int64)i < a2 && *i != 10 && isspace(*(unsigned __int8 *)i); ++i )
    {
      ;
    }
    if ( (unsigned __int64)i >= a2 )
    {
      goto LABEL_56;
    }
    if ( *i == 35 || *i == 59 )
    {
      do
      {
        if ( *i == 10 )
        {
          break;
        }
        ++i;
      }
      while ( (unsigned __int64)i < a2 );
    }
    if ( (unsigned __int64)i >= a2 || (v8 = *i, *i == 26) )
    {
LABEL_56:
      *(_DWORD *)a3 = 0;
      goto LABEL_57;
    }
    if ( v8 == 10 )
    {
      ++i;
      *(_DWORD *)a3 = 1;
      goto LABEL_58;
    }
    if ( v8 == 34 )
    {
      break;
    }
    switch ( v8 )
    {
      case ',':
        ++i;
        *(_DWORD *)a3 = 6;
        goto LABEL_58;
      case '=':
        ++i;
        *(_DWORD *)a3 = 5;
        goto LABEL_58;
      case '[':
        ++i;
        *(_DWORD *)a3 = 2;
        goto LABEL_58;
    }
    if ( v8 != 92 )
    {
      if ( v8 == 93 )
      {
        ++i;
        *(_DWORD *)a3 = 3;
        goto LABEL_58;
      }
LABEL_35:
      v11 = i;
      v12 = i;
      v13 = i;
      if ( (unsigned __int64)i >= a2 )
      {
        goto LABEL_43;
      }
      do
      {
        if ( strchr(StringTerminators, *i) )
        {
          break;
        }
        i = v13 + 1;
        v13 = i;
      }
      while ( (unsigned __int64)i < a2 );
      if ( v13 == v12 )
      {
LABEL_43:
        *(_DWORD *)a3 = 7;
        *a1 = v13 + 1;
        return;
      }
      v14 = (unsigned int)((_DWORD)i - (_DWORD)v11);
      if ( (int)v14 + 1 < (unsigned int)v14
        || (Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v14 + 1), 'ipMC'), (v3 = Pool2) == 0LL) )
      {
        *(_DWORD *)a3 = 8;
        goto LABEL_58;
      }
      strncpy_s(Pool2, (unsigned int)(v14 + 1), v11, (unsigned int)v14);
      v3[v14] = 0;
      *(_DWORD *)a3 = 4;
      *(_BYTE *)(a3 + 16) = 1;
LABEL_57:
      *(_QWORD *)(a3 + 8) = v3;
      goto LABEL_58;
    }
    v9 = ++i;
    if ( (unsigned __int64)i < a2 )
    {
      do
      {
        if ( *v9 == 10 )
        {
          break;
        }
        if ( !isspace(*(unsigned __int8 *)v9) )
        {
          break;
        }
        ++v9;
      }
      while ( (unsigned __int64)v9 < a2 );
    }
    v10 = *v9;
    if ( *v9 == 35 || v10 == 59 )
    {
      v9 = ++i;
      if ( (unsigned __int64)i < a2 )
      {
        while ( *v9 != 10 )
        {
          if ( (unsigned __int64)++v9 >= a2 )
          {
            goto LABEL_32;
          }
        }
        goto LABEL_28;
      }
LABEL_32:
      *(_DWORD *)a3 = 7;
LABEL_58:
      *a1 = i;
      return;
    }
    if ( (unsigned __int64)v9 >= a2 )
    {
      goto LABEL_32;
    }
    if ( v10 != 10 )
    {
      goto LABEL_35;
    }
LABEL_28:
    *a1 = v9 + 1;
  }
  v16 = i + 1;
  for ( j = v16; (unsigned __int64)j < a2; ++j )
  {
    if ( strchr(&StringTerminators[6], *j) )
    {
      break;
    }
  }
  if ( (unsigned __int64)j < a2 && *j == 34 )
  {
    *j = 0;
    v18 = 4;
    ++j;
    *(_QWORD *)(a3 + 8) = v16;
  }
  else
  {
    v18 = 7;
  }
  *(_DWORD *)a3 = v18;
  *a1 = j;
}
