/*
 * XREFs of MxApplyMemoryLimits
 * Callers:
 *     MxConstructLoaderMemoryTree
 * Callees:
 *     <none>
 */

__int64 __fastcall MxApplyMemoryLimits(__int64 a1)
{
  __int64 *v1; // r15
  __int64 result; // rax
  ULONG_PTR v3; // rdi
  __int64 v4; // r14
  __int64 *v5; // rcx
  ULONG_PTR v6; // rdx
  ULONG_PTR BugCheckParameter4; // r9
  _QWORD *v8; // rbx
  ULONG_PTR v9; // rbp
  __int64 *v10; // rsi
  unsigned __int64 v11; // r8
  __int64 v12; // r10
  ULONG_PTR v13; // r11
  ULONG_PTR v14; // r10
  __int64 v15; // r12
  __int64 v16; // rcx
  _QWORD *v17; // r11
  ULONG_PTR v18; // r8
  ULONG_PTR v19; // rax
  _QWORD *v20; // rsi
  ULONG_PTR v21; // r10
  _QWORD *v22; // rdi
  __int64 *v23; // rbx

  v1 = (__int64 *)(a1 + 32);
  result = 0x2000000000LL;
  v3 = qword_140E2DAE0;
  v4 = KeFeatureBits & 0x2000000000LL;
  v5 = *(__int64 **)(a1 + 32);
  v6 = 0LL;
  BugCheckParameter4 = 0LL;
  v8 = 0LL;
  v9 = qword_140E2DB60 + 1;
  while ( v5 != v1 )
  {
    v10 = (__int64 *)*v5;
    v11 = *((unsigned int *)v5 + 6);
    if ( !v4 )
    {
      if ( (_DWORD)v11 == 38 )
      {
        v11 = 24LL;
LABEL_8:
        *((_DWORD *)v5 + 6) = v11;
        goto LABEL_9;
      }
      if ( (_DWORD)v11 == 39 )
      {
        v11 = 2LL;
        goto LABEL_8;
      }
    }
LABEL_9:
    *((_DWORD *)v5 + 7) = 0;
    if ( (unsigned int)v11 <= 0x2C )
    {
      v12 = 0x15C5C0C00048LL;
      if ( _bittest64(&v12, v11) )
      {
        goto LABEL_22;
      }
    }
    v13 = v5[4];
    v14 = v5[5];
    result = v14 + v13;
    if ( v14 + v13 <= v9 )
    {
      goto LABEL_19;
    }
    if ( (unsigned int)v11 > 0x23 || (v15 = 0xA01000134LL, !_bittest64(&v15, v11)) )
    {
      KeBugCheckEx(0x1Au, 0x3030308uLL, v9, v5[4], v5[5]);
    }
    if ( v13 < v9 )
    {
      v14 = v9 - v13;
      v5[5] = v9 - v13;
LABEL_19:
      v6 += v14;
      if ( (_DWORD)v11 == 2 || (_DWORD)v11 == 24 )
      {
        v5[2] = (__int64)v8;
        BugCheckParameter4 += v14;
        v8 = v5 + 2;
      }
      goto LABEL_22;
    }
    if ( (__int64 *)v10[1] != v5 || (result = v5[1], *(__int64 **)result != v5) )
    {
LABEL_38:
      __fastfail(3u);
    }
    *(_QWORD *)result = v10;
    v10[1] = result;
LABEL_22:
    v5 = v10;
  }
  if ( v6 > v3 )
  {
    result = v6 - BugCheckParameter4;
    if ( v6 - BugCheckParameter4 > v3 )
    {
      KeBugCheckEx(0x1Au, 0x3030310uLL, v3, v6, BugCheckParameter4);
    }
    v16 = 0LL;
    v17 = 0LL;
    v18 = v6 - v3;
    if ( v6 != v3 )
    {
      while ( 1 )
      {
        v19 = v8[3];
        v20 = (_QWORD *)*v8;
        v21 = v18 - v16;
        if ( v19 <= v18 - v16 )
        {
          v21 = v8[3];
        }
        result = v19 - v21;
        v8[3] = result;
        if ( result )
        {
          v17 = v8;
        }
        else
        {
          v22 = v8 - 2;
          result = *(v8 - 2);
          if ( *(_QWORD **)(result + 8) != v8 - 2 )
          {
            goto LABEL_38;
          }
          v23 = (__int64 *)*(v8 - 1);
          if ( (_QWORD *)*v23 != v22 )
          {
            goto LABEL_38;
          }
          *v23 = result;
          *(_QWORD *)(result + 8) = v23;
          if ( v17 )
          {
            *v17 = v20;
          }
        }
        v16 += v21;
        if ( v16 == v18 )
        {
          break;
        }
        v8 = v20;
      }
    }
    v6 -= v16;
    BugCheckParameter4 -= v16;
  }
  qword_141020BF8 = BugCheckParameter4;
  qword_141020C00 = v6;
  qword_140E3D790 = v6;
  return result;
}
