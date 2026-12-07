/*
 * XREFs of RtlpValidateRemoteDebugInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpValidateRange
 *     RtlULongLongMult
 */

__int64 __fastcall RtlpValidateRemoteDebugInformation(
        unsigned __int64 *a1,
        __int16 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned int v4; // r13d
  unsigned int *Heap_0; // rax
  unsigned int *v10; // r14
  unsigned __int64 v11; // r8
  _WORD *v12; // rsi
  unsigned int *v13; // r8
  unsigned int v14; // ebx
  __int64 v16; // rax
  unsigned __int64 v17; // r8
  unsigned int *v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r8
  unsigned int *v22; // r8
  __int64 v23; // rax
  unsigned int *v24; // r8
  __int64 v25; // rax
  unsigned int *v26; // rcx
  __int64 v27; // rsi
  unsigned __int64 v28; // r8
  unsigned int v29; // eax
  __int64 v30; // rax
  unsigned __int64 v31; // kr00_8
  unsigned __int64 v32; // r8
  _RTL_BITMAP v33; // [rsp+30h] [rbp-10h] BYREF
  ULONGLONG pullResult; // [rsp+70h] [rbp+30h] BYREF

  v4 = 0;
  *(&v33.SizeOfBitMap + 1) = 0;
  if ( !a1[14] && !a1[12] && !a1[15] && !a1[18] )
  {
    return 0;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741823;
  }
  Heap_0 = (unsigned int *)RtlAllocateHeap_0(
                             NtCurrentPeb()->ProcessHeap,
                             8u,
                             ((unsigned __int64)(a4 + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL);
  v10 = Heap_0;
  if ( Heap_0 )
  {
    v11 = a1[14];
    v33.SizeOfBitMap = a4;
    v33.Buffer = Heap_0;
    if ( v11 )
    {
      if ( !RtlpValidateRange(a3, a4, v11, 8LL, &v33) )
      {
        goto LABEL_10;
      }
      v24 = (unsigned int *)a1[14];
      pullResult = 0LL;
      v25 = 96LL * *v24;
      if ( !is_mul_ok(*v24, 0x60uLL) )
      {
        goto LABEL_10;
      }
      pullResult = 96LL * *v24;
      if ( !RtlpValidateRange(a3, a4, (unsigned __int64)(v24 + 2), v25, &v33) )
      {
        goto LABEL_10;
      }
      while ( 1 )
      {
        v26 = (unsigned int *)a1[14];
        if ( v4 >= *v26 )
        {
          break;
        }
        v27 = 96LL * v4;
        if ( v26[(unsigned __int64)v27 / 4 + 11]
          && (RtlULongLongMult(v26[(unsigned __int64)v27 / 4 + 11], 0x20uLL, &pullResult) < 0
           || !RtlpValidateRange(a3, a4, *(_QWORD *)(a1[14] + v27 + 88), pullResult, &v33)) )
        {
          goto LABEL_10;
        }
        v28 = a1[14];
        v29 = *(_DWORD *)(v28 + v27 + 40);
        if ( v29 )
        {
          pullResult = 0LL;
          v31 = v29;
          v30 = 72LL * v29;
          if ( !is_mul_ok(v31, 0x48uLL) )
          {
            goto LABEL_10;
          }
          v32 = *(_QWORD *)(v28 + v27 + 80);
          pullResult = v30;
          if ( !RtlpValidateRange(a3, a4, v32, v30, &v33) )
          {
            goto LABEL_10;
          }
        }
        ++v4;
      }
    }
    v12 = (_WORD *)a1[12];
    if ( !v12 )
    {
      goto LABEL_17;
    }
    if ( (a2 & 0x100) != 0 )
    {
      while ( RtlpValidateRange(a3, a4, (unsigned __int64)v12, 2LL, &v33)
           && (!*v12 || RtlpValidateRange(a3, a4, (unsigned __int64)(v12 + 1), 318LL, &v33)) )
      {
        v16 = (unsigned __int16)*v12;
        if ( !(_WORD)v16 )
        {
          goto LABEL_17;
        }
        v12 = (_WORD *)((char *)v12 + v16);
      }
      goto LABEL_10;
    }
    if ( RtlpValidateRange(a3, a4, a1[12], 8LL, &v33) )
    {
      v13 = (unsigned int *)a1[12];
      if ( is_mul_ok(*v13, 0x128uLL) )
      {
        if ( RtlpValidateRange(a3, a4, (unsigned __int64)(v13 + 2), 296LL * *v13, &v33) )
        {
LABEL_17:
          v17 = a1[15];
          if ( !v17
            || RtlpValidateRange(a3, a4, v17, 8LL, &v33)
            && (v18 = (unsigned int *)a1[15], is_mul_ok(*v18, 0x30uLL))
            && RtlpValidateRange(a3, a4, (unsigned __int64)(v18 + 2), 48LL * *v18, &v33) )
          {
            v19 = a1[13];
            if ( !v19
              || RtlpValidateRange(a3, a4, v19, 24LL, &v33)
              && (v20 = a1[13], is_mul_ok(*(unsigned int *)(v20 + 20), 0x110uLL))
              && RtlpValidateRange(a3, a4, v20 + 24, 272LL * *(unsigned int *)(v20 + 20), &v33) )
            {
              v21 = a1[18];
              if ( !v21
                || RtlpValidateRange(a3, a4, v21, 8LL, &v33)
                && (v22 = (unsigned int *)a1[18], v23 = *v22, (unsigned int)v23 >= 8)
                && RtlpValidateRange(a3, a4, (unsigned __int64)(v22 + 2), v23 - 8, &v33) )
              {
                v14 = 0;
                goto LABEL_11;
              }
            }
          }
        }
      }
    }
LABEL_10:
    v14 = -1073741823;
LABEL_11:
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
    return v14;
  }
  return 3221225626LL;
}
