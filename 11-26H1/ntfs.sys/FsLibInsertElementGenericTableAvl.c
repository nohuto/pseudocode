/*
 * XREFs of FsLibInsertElementGenericTableAvl
 * Callers:
 *     NtfsInsertPrefix
 * Callees:
 *     _guard_dispatch_icall
 */

_QWORD *__fastcall FsLibInsertElementGenericTableAvl(__int64 a1, __int64 a2, _QWORD *a3, bool *a4)
{
  __int64 *i; // rbx
  int v8; // eax
  int v9; // r8d
  _QWORD *v10; // r9
  __int64 *j; // rcx
  bool v12; // zf
  char v13; // al
  int v14; // ecx
  _QWORD *result; // rax
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 **v18; // rdx
  __int64 *v19; // rax
  __int64 *v20; // rcx
  __int64 *v21; // r9
  __int64 *v22; // rax
  __int64 *v23; // r9
  __int64 *v24; // r10
  __int64 *v25; // r9
  __int64 *v26; // r9
  _QWORD *v27; // r10
  __int64 *v28; // rax
  _QWORD *v29; // rsi
  __int64 v30; // r10
  __int64 **v31; // rsi
  __int64 *v32; // r10
  _QWORD *v33; // rsi
  __int64 **v34; // rsi

  i = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    for ( i = *(__int64 **)(a1 + 16); ; i = (__int64 *)i[2] )
    {
      while ( 1 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64 *))NtfsLcbTableTypeCaseSensitive)(a1, a3, i);
        if ( v8 )
        {
          break;
        }
        if ( !i[1] )
        {
          v9 = 2;
          goto LABEL_10;
        }
        i = (__int64 *)i[1];
      }
      if ( v8 != 1 )
      {
        v9 = 1;
        a3 = i;
        goto LABEL_21;
      }
      if ( !i[2] )
      {
        break;
      }
    }
    v9 = 3;
  }
  else
  {
    v9 = 0;
  }
LABEL_10:
  ++*(_DWORD *)(a1 + 32);
  a3[1] = 0LL;
  a3[2] = 0LL;
  a3[3] = 0LL;
  if ( v9 )
  {
    v10 = a3;
    if ( v9 == 2 )
    {
      i[1] = (__int64)a3;
    }
    else
    {
      i[2] = (__int64)a3;
    }
    *a3 = i;
    *(_BYTE *)(a1 + 24) = -1;
    for ( j = (__int64 *)*a3; ; i = j )
    {
      v12 = j[1] == (_QWORD)v10;
      v13 = -1;
      v14 = *((char *)i + 24);
      if ( !v12 )
      {
        v13 = 1;
      }
      if ( (_BYTE)v14 )
      {
        break;
      }
      j = (__int64 *)*i;
      v10 = i;
      *((_BYTE *)i + 24) = v13;
    }
    if ( (_BYTE)v14 == v13 )
    {
      v16 = 2LL;
      v17 = 1LL;
      if ( (_BYTE)v14 != 1 )
      {
        v16 = 1LL;
      }
      v18 = (__int64 **)i[v16];
      if ( *((_BYTE *)v18 + 24) == (_BYTE)v14 )
      {
        v19 = *v18;
        v20 = (__int64 *)**v18;
        if ( (__int64 **)(*v18)[1] == v18 )
        {
          v25 = v18[2];
          v19[1] = (__int64)v25;
          if ( v25 )
          {
            *v25 = (__int64)v19;
          }
          v18[2] = v19;
        }
        else
        {
          v21 = v18[1];
          v19[2] = (__int64)v21;
          if ( v21 )
          {
            *v21 = (__int64)v19;
          }
          v18[1] = v19;
        }
        *v19 = (__int64)v18;
        if ( (__int64 *)v20[1] == v19 )
        {
          v20[1] = (__int64)v18;
        }
        else
        {
          v20[2] = (__int64)v18;
        }
        *v18 = v20;
        *((_BYTE *)v18 + 24) = 0;
        *((_BYTE *)i + 24) = 0;
      }
      else if ( *((char *)v18 + 24) == -v14 )
      {
        if ( (_BYTE)v14 != 1 )
        {
          v17 = 2LL;
        }
        v26 = v18[v17];
        v27 = (_QWORD *)*v26;
        v28 = *(__int64 **)*v26;
        if ( *(__int64 **)(*v26 + 8) == v26 )
        {
          v33 = (_QWORD *)v26[2];
          v27[1] = v33;
          if ( v33 )
          {
            *v33 = v27;
          }
          v26[2] = (__int64)v27;
        }
        else
        {
          v29 = (_QWORD *)v26[1];
          v27[2] = v29;
          if ( v29 )
          {
            *v29 = v27;
          }
          v26[1] = (__int64)v27;
        }
        *v27 = v26;
        if ( (_QWORD *)v28[1] == v27 )
        {
          v28[1] = (__int64)v26;
        }
        else
        {
          v28[2] = (__int64)v26;
        }
        *v26 = (__int64)v28;
        v30 = *v28;
        if ( (__int64 *)v28[1] == v26 )
        {
          v34 = (__int64 **)v26[2];
          v28[1] = (__int64)v34;
          if ( v34 )
          {
            *v34 = v28;
          }
          v26[2] = (__int64)v28;
        }
        else
        {
          v31 = (__int64 **)v26[1];
          v28[2] = (__int64)v31;
          if ( v31 )
          {
            *v31 = v28;
          }
          v26[1] = (__int64)v28;
        }
        *v28 = (__int64)v26;
        if ( *(__int64 **)(v30 + 8) == v28 )
        {
          *(_QWORD *)(v30 + 8) = v26;
        }
        else
        {
          *(_QWORD *)(v30 + 16) = v26;
        }
        *v26 = v30;
        *((_BYTE *)i + 24) = 0;
        *((_BYTE *)v18 + 24) = 0;
        if ( *((_BYTE *)v26 + 24) == (_BYTE)v14 )
        {
          *((_BYTE *)i + 24) = -(char)v14;
          *((_BYTE *)v26 + 24) = 0;
        }
        else
        {
          if ( *((char *)v26 + 24) == -v14 )
          {
            *((_BYTE *)v18 + 24) = v14;
          }
          *((_BYTE *)v26 + 24) = 0;
        }
      }
      else
      {
        v22 = *v18;
        v23 = (__int64 *)**v18;
        if ( (__int64 **)(*v18)[1] == v18 )
        {
          v32 = v18[2];
          v22[1] = (__int64)v32;
          if ( v32 )
          {
            *v32 = (__int64)v22;
          }
          v18[2] = v22;
        }
        else
        {
          v24 = v18[1];
          v22[2] = (__int64)v24;
          if ( v24 )
          {
            *v24 = (__int64)v22;
          }
          v18[1] = v22;
        }
        *v22 = (__int64)v18;
        if ( (__int64 *)v23[1] == v22 )
        {
          v23[1] = (__int64)v18;
        }
        else
        {
          v23[2] = (__int64)v18;
        }
        *((_BYTE *)v18 + 24) = -(char)v14;
        *v18 = v23;
      }
    }
    else
    {
      *((_BYTE *)i + 24) = 0;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a3;
    *a3 = a1;
  }
LABEL_21:
  result = a3;
  if ( a4 )
  {
    *a4 = v9 != 1;
  }
  return result;
}
