/*
 * XREFs of RtlpCombineAcls
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall RtlpCombineAcls(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 v9; // r12
  __int64 result; // rax
  unsigned int v13; // r15d
  _WORD *Heap_0; // r14
  unsigned int v15; // esi
  unsigned int v16; // r11d
  unsigned __int16 v17; // dx
  int v18; // r9d
  unsigned __int8 *i; // r8
  unsigned __int16 v20; // cx
  int v21; // r9d
  unsigned __int8 *j; // r8
  unsigned __int16 v23; // cx
  int v24; // r9d
  __int64 k; // r8
  unsigned __int16 v26; // cx
  int v27; // r9d
  __int64 m; // r8
  unsigned __int16 v29; // cx
  int v30; // r9d
  __int64 n; // r8
  unsigned __int16 v32; // cx
  int v33; // r9d
  unsigned __int8 *ii; // r8
  unsigned __int16 v35; // cx
  int v36; // r9d
  unsigned __int8 *jj; // r8
  unsigned int v38; // ebx
  unsigned int v39; // edi
  unsigned int v40; // edi
  char *v41; // rbx
  unsigned __int64 v42; // rax
  unsigned int v43; // ebp
  unsigned __int16 *v44; // rsi
  unsigned __int16 *v45; // rsi
  unsigned int kk; // ebp
  unsigned __int16 *v47; // rsi
  unsigned int mm; // ebp
  unsigned __int16 *v49; // rsi
  unsigned int nn; // ebp
  unsigned __int16 *v51; // rsi
  unsigned int i1; // ebp
  unsigned __int16 *v53; // rsi
  unsigned int i2; // ebp
  unsigned __int16 *v55; // rsi

  v9 = a5;
  if ( !(a3 | a2 | a1) && !(a7 | a6 | a5 | a4) )
  {
    *a8 = 0LL;
    return 0LL;
  }
  v13 = 0;
  Heap_0 = 0LL;
  v15 = 2;
  v16 = 8;
  if ( a1 )
  {
    v17 = *(_WORD *)(a1 + 4);
    if ( v17 )
    {
      v18 = 0;
      for ( i = (unsigned __int8 *)(a1 + 8); ; i += *((unsigned __int16 *)i + 1) )
      {
        switch ( *i )
        {
          case 2u:
          case 3u:
          case 7u:
          case 8u:
          case 0xDu:
          case 0xEu:
          case 0xFu:
          case 0x10u:
            if ( v16 + *((unsigned __int16 *)i + 1) < v16 )
            {
              goto LABEL_131;
            }
            v16 += *((unsigned __int16 *)i + 1);
            if ( a9 )
            {
              *a9 |= 8u;
              v17 = *(_WORD *)(a1 + 4);
            }
            if ( *(unsigned __int8 *)a1 > v15 )
            {
              v15 = *(unsigned __int8 *)a1;
            }
            break;
          default:
            break;
        }
        if ( ++v18 >= (unsigned int)v17 )
        {
          break;
        }
      }
    }
  }
  if ( a2 )
  {
    v20 = *(_WORD *)(a2 + 4);
    if ( v20 )
    {
      v21 = 0;
      for ( j = (unsigned __int8 *)(a2 + 8); ; j += *((unsigned __int16 *)j + 1) )
      {
        if ( *j == 17 )
        {
          if ( v16 + *((unsigned __int16 *)j + 1) < v16 )
          {
            goto LABEL_131;
          }
          v16 += *((unsigned __int16 *)j + 1);
          if ( a9 )
          {
            *a9 |= 0x10u;
            v20 = *(_WORD *)(a2 + 4);
          }
          if ( *(unsigned __int8 *)a2 > v15 )
          {
            v15 = *(unsigned __int8 *)a2;
          }
        }
        if ( ++v21 >= (unsigned int)v20 )
        {
          break;
        }
      }
    }
  }
  if ( a5 )
  {
    v23 = *(_WORD *)(a5 + 4);
    if ( v23 )
    {
      v24 = 0;
      for ( k = a5 + 8; ; k += *(unsigned __int16 *)(k + 2) )
      {
        if ( *(_BYTE *)k == 20 )
        {
          if ( v16 + *(unsigned __int16 *)(k + 2) < v16 )
          {
            goto LABEL_131;
          }
          v16 += *(unsigned __int16 *)(k + 2);
          if ( a9 )
          {
            *a9 |= 0x80u;
            v23 = *(_WORD *)(a5 + 4);
          }
          if ( *(unsigned __int8 *)a5 > v15 )
          {
            v15 = *(unsigned __int8 *)a5;
          }
        }
        if ( ++v24 >= (unsigned int)v23 )
        {
          break;
        }
      }
    }
  }
  if ( a6 )
  {
    v26 = *(_WORD *)(a6 + 4);
    if ( v26 )
    {
      v27 = 0;
      for ( m = a6 + 8; ; m += *(unsigned __int16 *)(m + 2) )
      {
        if ( *(_BYTE *)m == 21 )
        {
          if ( v16 + *(unsigned __int16 *)(m + 2) < v16 )
          {
            goto LABEL_131;
          }
          v16 += *(unsigned __int16 *)(m + 2);
          if ( a9 )
          {
            *a9 |= 0x100u;
            v26 = *(_WORD *)(a6 + 4);
          }
          if ( *(unsigned __int8 *)a6 > v15 )
          {
            v15 = *(unsigned __int8 *)a6;
          }
        }
        if ( ++v27 >= (unsigned int)v26 )
        {
          break;
        }
      }
    }
  }
  if ( a7 )
  {
    v29 = *(_WORD *)(a7 + 4);
    if ( v29 )
    {
      v30 = 0;
      for ( n = a7 + 8; ; n += *(unsigned __int16 *)(n + 2) )
      {
        if ( *(_BYTE *)n == 22 || *(_BYTE *)n == 23 )
        {
          if ( v16 + *(unsigned __int16 *)(n + 2) < v16 )
          {
            goto LABEL_131;
          }
          v16 += *(unsigned __int16 *)(n + 2);
          if ( a9 )
          {
            *a9 |= 0x200u;
            v29 = *(_WORD *)(a7 + 4);
          }
          if ( *(unsigned __int8 *)a7 > v15 )
          {
            v15 = *(unsigned __int8 *)a7;
          }
        }
        if ( ++v30 >= (unsigned int)v29 )
        {
          break;
        }
      }
    }
  }
  if ( a3 )
  {
    v32 = *(_WORD *)(a3 + 4);
    if ( v32 )
    {
      v33 = 0;
      for ( ii = (unsigned __int8 *)(a3 + 8); ; ii += *((unsigned __int16 *)ii + 1) )
      {
        if ( *ii == 18 )
        {
          if ( v16 + *((unsigned __int16 *)ii + 1) < v16 )
          {
            goto LABEL_131;
          }
          v16 += *((unsigned __int16 *)ii + 1);
          if ( a9 )
          {
            *a9 |= 0x20u;
            v32 = *(_WORD *)(a3 + 4);
          }
          if ( *(unsigned __int8 *)a3 > v15 )
          {
            v15 = *(unsigned __int8 *)a3;
          }
        }
        if ( ++v33 >= (unsigned int)v32 )
        {
          break;
        }
      }
    }
  }
  if ( a4 )
  {
    v35 = *(_WORD *)(a4 + 4);
    if ( v35 )
    {
      v36 = 0;
      for ( jj = (unsigned __int8 *)(a4 + 8); ; jj += *((unsigned __int16 *)jj + 1) )
      {
        if ( *jj == 19 )
        {
          if ( v16 + *((unsigned __int16 *)jj + 1) < v16 )
          {
            goto LABEL_131;
          }
          v16 += *((unsigned __int16 *)jj + 1);
          if ( a9 )
          {
            *a9 |= 0x40u;
            v35 = *(_WORD *)(a4 + 4);
          }
          if ( *(unsigned __int8 *)a4 > v15 )
          {
            v15 = *(unsigned __int8 *)a4;
          }
        }
        if ( ++v36 >= (unsigned int)v35 )
        {
          break;
        }
      }
    }
  }
  v38 = v16 + 3;
  if ( v16 + 3 < v16 )
  {
LABEL_131:
    v40 = -1073741675;
  }
  else
  {
    v39 = v38 & 0xFFFFFFFC;
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, v38 & 0xFFFFFFFC);
    if ( Heap_0 )
    {
      if ( (v38 & 0xFFFFFFF8) != 0 )
      {
        if ( v15 - 2 <= 2 && v39 <= 0xFFFC )
        {
          Heap_0[1] = v39;
          v41 = (char *)(Heap_0 + 4);
          v40 = 0;
          v42 = (unsigned __int64)Heap_0 + (unsigned __int16)Heap_0[1];
          *(_BYTE *)Heap_0 = v15;
          *((_BYTE *)Heap_0 + 1) = 0;
          *((_DWORD *)Heap_0 + 1) = 0;
          if ( (unsigned __int64)(Heap_0 + 4) > v42 )
          {
            v41 = 0LL;
          }
          if ( a1 )
          {
            v43 = 0;
            v44 = (unsigned __int16 *)(a1 + 8);
            if ( *(_WORD *)(a1 + 4) )
            {
              do
              {
                switch ( *(_BYTE *)v44 )
                {
                  case 2:
                  case 3:
                  case 7:
                  case 8:
                  case 0xD:
                  case 0xE:
                  case 0xF:
                  case 0x10:
                    memmove(v41, v44, v44[1]);
                    ++Heap_0[2];
                    v41 += v44[1];
                    break;
                  default:
                    break;
                }
                ++v43;
                v44 = (unsigned __int16 *)((char *)v44 + v44[1]);
              }
              while ( v43 < *(unsigned __int16 *)(a1 + 4) );
              v9 = a5;
              v40 = 0;
            }
          }
          if ( a2 )
          {
            v45 = (unsigned __int16 *)(a2 + 8);
            for ( kk = 0; kk < *(unsigned __int16 *)(a2 + 4); v45 = (unsigned __int16 *)((char *)v45 + v45[1]) )
            {
              if ( *(_BYTE *)v45 == 17 )
              {
                memmove(v41, v45, v45[1]);
                ++Heap_0[2];
                v41 += v45[1];
              }
              ++kk;
            }
          }
          if ( v9 )
          {
            v47 = (unsigned __int16 *)(v9 + 8);
            for ( mm = 0; mm < *(unsigned __int16 *)(v9 + 4); v47 = (unsigned __int16 *)((char *)v47 + v47[1]) )
            {
              if ( *(_BYTE *)v47 == 20 )
              {
                memmove(v41, v47, v47[1]);
                ++Heap_0[2];
                v41 += v47[1];
              }
              ++mm;
            }
          }
          if ( a6 )
          {
            v49 = (unsigned __int16 *)(a6 + 8);
            for ( nn = 0; nn < *(unsigned __int16 *)(a6 + 4); v49 = (unsigned __int16 *)((char *)v49 + v49[1]) )
            {
              if ( *(_BYTE *)v49 == 21 )
              {
                memmove(v41, v49, v49[1]);
                ++Heap_0[2];
                v41 += v49[1];
              }
              ++nn;
            }
          }
          if ( a7 )
          {
            v51 = (unsigned __int16 *)(a7 + 8);
            for ( i1 = 0; i1 < *(unsigned __int16 *)(a7 + 4); v51 = (unsigned __int16 *)((char *)v51 + v51[1]) )
            {
              if ( *(_BYTE *)v51 == 22 || *(_BYTE *)v51 == 23 )
              {
                memmove(v41, v51, v51[1]);
                ++Heap_0[2];
                v41 += v51[1];
              }
              ++i1;
            }
          }
          if ( a3 )
          {
            v53 = (unsigned __int16 *)(a3 + 8);
            for ( i2 = 0; i2 < *(unsigned __int16 *)(a3 + 4); v53 = (unsigned __int16 *)((char *)v53 + v53[1]) )
            {
              if ( *(_BYTE *)v53 == 18 )
              {
                memmove(v41, v53, v53[1]);
                ++Heap_0[2];
                v41 += v53[1];
              }
              ++i2;
            }
          }
          if ( a4 )
          {
            v55 = (unsigned __int16 *)(a4 + 8);
            if ( *(_WORD *)(a4 + 4) )
            {
              do
              {
                if ( *(_BYTE *)v55 == 19 )
                {
                  memmove(v41, v55, v55[1]);
                  ++Heap_0[2];
                  v41 += v55[1];
                }
                ++v13;
                v55 = (unsigned __int16 *)((char *)v55 + v55[1]);
              }
              while ( v13 < *(unsigned __int16 *)(a4 + 4) );
            }
          }
          goto LABEL_132;
        }
        v40 = -1073741811;
      }
      else
      {
        v40 = -1073741789;
      }
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
      Heap_0 = 0LL;
    }
    else
    {
      v40 = -1073741801;
    }
  }
LABEL_132:
  result = v40;
  *a8 = Heap_0;
  return result;
}
