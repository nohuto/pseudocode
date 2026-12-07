/*
 * XREFs of FilterEvalStrict
 * Callers:
 *     ConstraintEval
 *     FilterEvalStrict
 *     PiDqQueryEvaluateFilter
 *     ValidFilter
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     FilterEvalStrict
 *     FindFilterOperatorClose
 *     PropertyEval
 */

__int64 __fastcall FilterEvalStrict(int a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  int v7; // r14d
  _DWORD *v8; // r13
  __int64 result; // rax
  unsigned int v10; // ebx
  unsigned int **v11; // r15
  __int64 v12; // rdi
  unsigned int v13; // eax
  unsigned int v14; // esi
  unsigned int v15; // r12d
  __int64 v16; // rcx
  int v17; // edx
  int v18; // eax
  bool v19; // zf
  unsigned int v20; // r15d
  int v21; // r15d
  unsigned int v22; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-2Ch] BYREF
  int v24; // [rsp+48h] [rbp-28h]
  int v25; // [rsp+4Ch] [rbp-24h]
  unsigned int *v26; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-18h]
  unsigned int v28; // [rsp+5Ch] [rbp-14h]
  _DWORD *v29; // [rsp+60h] [rbp-10h]
  _DWORD *v30; // [rsp+68h] [rbp-8h]
  unsigned int v33; // [rsp+C0h] [rbp+50h] BYREF

  v33 = 0;
  v23 = 0;
  v26 = 0LL;
  v22 = 0;
  if ( a3 < 3 )
  {
    return 3221225485LL;
  }
  v7 = *a4 & 0xFF00000;
  if ( !v7 )
  {
    return 3221225485LL;
  }
  v8 = a5;
  *a5 = 0;
  result = FindFilterOperatorClose(a3, (__int64)a4, &v33);
  v10 = result;
  if ( (_DWORD)result )
  {
    return result;
  }
  v11 = (unsigned int **)a4;
  v27 = a3;
  v29 = a4;
  v30 = &a4[14 * v33];
  v12 = (__int64)(a4 + 14);
  v25 = 0;
  v13 = a3 - v33;
  v14 = a3 - 1;
  v24 = 1;
  v15 = -1073741823;
  v28 = v13;
  if ( v7 == 3145728 || v7 == 0x100000 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v14 <= 1 )
        {
          v17 = v25;
          goto LABEL_15;
        }
        v19 = (*(_DWORD *)v12 & 0xFF00000) == 0;
        v33 = 0;
        *v8 = 0;
        if ( v19 )
        {
          break;
        }
        result = FindFilterOperatorClose(v14, v12, &v33);
        v20 = v33 + 1;
        if ( (_DWORD)result )
        {
          return result;
        }
        result = FilterEvalStrict(a1, a2, v20, v12, (__int64)v8);
        v10 = result;
        if ( (_DWORD)result == -1073741823 )
        {
          v24 = 0;
        }
        else if ( (_DWORD)result )
        {
          return result;
        }
        v14 -= v20;
        v16 = 56LL * v20;
LABEL_11:
        if ( !v10 && *v8 == (v7 == 3145728) )
        {
          v12 = (__int64)v30;
          v17 = 1;
          v14 = v28;
          goto LABEL_15;
        }
        v12 += v16;
      }
      result = guard_dispatch_icall_no_overrides(a2, v12 + 8, &v23, &v22, &v26);
      v10 = result;
      if ( (_DWORD)result != -1073741275 )
      {
        break;
      }
      v10 = -1073741823;
      if ( (*(_DWORD *)v12 & 0xFFF) == 1 )
      {
        v23 = 0;
        v22 = 0;
        v26 = 0LL;
LABEL_10:
        PropertyEval(
          v23,
          v26,
          v22,
          *(_DWORD *)v12,
          *(_DWORD *)(v12 + 40),
          *(unsigned int **)(v12 + 48),
          *(_DWORD *)(v12 + 44),
          v8);
        --v14;
        v16 = 56LL;
        goto LABEL_11;
      }
      v12 += 56LL;
      v24 = 0;
      --v14;
    }
    if ( (_DWORD)result && (_DWORD)result != -1073741823 )
    {
      return result;
    }
    goto LABEL_10;
  }
  if ( v7 != 5242880 )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)v12 & 0xFF00000) != 0 )
  {
    result = FindFilterOperatorClose(v14, v12, &v33);
    v21 = v33 + 1;
    if ( !(_DWORD)result )
    {
      result = FilterEvalStrict(a1, a2, v21, v12, (__int64)v8);
      v10 = result;
      if ( !(_DWORD)result )
      {
        v12 = (__int64)&v29[14 * v21 + 14];
        v14 -= v21;
LABEL_49:
        v17 = 0;
        *v8 = *v8 == 0;
LABEL_15:
        if ( !v14 )
        {
          return 3221225485LL;
        }
        v18 = *(_DWORD *)v12 & 0xFF00000;
        switch ( v18 )
        {
          case 4194304:
            v19 = v7 == 3145728;
            break;
          case 2097152:
            v19 = v7 == 0x100000;
            break;
          case 6291456:
            v19 = v7 == 5242880;
            break;
          default:
            return 3221225485LL;
        }
        if ( v19 )
        {
          if ( v17 || v24 || v10 )
          {
            return v10;
          }
          return v15;
        }
        return 3221225485LL;
      }
    }
  }
  else
  {
    result = guard_dispatch_icall_no_overrides(a2, v11 + 8, &v23, &v22, &v26);
    v10 = result;
    if ( (_DWORD)result == -1073741275 )
    {
      return v15;
    }
    if ( !(_DWORD)result )
    {
      PropertyEval(v23, v26, v22, *(_DWORD *)v12, *((_DWORD *)v11 + 24), v11[13], *((_DWORD *)v11 + 25), v8);
      v12 = (__int64)(v11 + 14);
      v14 = v27 - 2;
      goto LABEL_49;
    }
  }
  return result;
}
