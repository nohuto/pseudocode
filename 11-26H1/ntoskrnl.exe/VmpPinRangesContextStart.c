/*
 * XREFs of VmpPinRangesContextStart
 * Callers:
 *     VmPinMemoryRanges
 *     VmpUnpinMemoryRanges
 *     VmpUnpinRangeSinglePages
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     qsort
 */

__int64 __fastcall VmpPinRangesContextStart(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 *a4,
        unsigned __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  unsigned __int64 *v8; // r15
  __int64 v9; // rbx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rdi
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // r14
  __int64 v15; // rax
  unsigned __int64 *Pool2; // rax
  __int64 *v18; // rax
  unsigned __int64 *v19; // rdi
  unsigned __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *v22; // rdx
  __int64 v23; // r10
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax

  v8 = a3;
  v9 = a2;
  v11 = (unsigned __int64)&a3[2 * a5];
  if ( a8 )
  {
    v12 = 0LL;
    v13 = a3;
    if ( (unsigned __int64)a3 >= v11 )
    {
LABEL_7:
      v14 = (unsigned __int64 *)(a1 + 56);
      memset_0((void *)(a1 + 56), 0, 0xC0uLL);
      memset_0((void *)(a1 + 248), 0, 0x40uLL);
      v15 = a1 + 312;
      *(_OWORD *)(a1 + 312) = 0LL;
      *(_OWORD *)(a1 + 328) = 0LL;
      *(_QWORD *)(a1 + 24) = a1 + 248;
      v9 = a2;
      *(_QWORD *)(a1 + 8) = v14;
LABEL_12:
      *(_QWORD *)(a1 + 32) = v15;
      goto LABEL_13;
    }
    do
    {
      v12 += v13[1];
      v13 += 2;
    }
    while ( (unsigned __int64)v13 < v11 );
  }
  else
  {
    v12 = a5;
  }
  if ( v12 <= 4 )
  {
    goto LABEL_7;
  }
  Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12 * (a6 != 0 ? 72LL : 48LL), 'iPmV');
  *(_QWORD *)a1 = Pool2;
  v14 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)(a1 + 8) = Pool2;
  if ( a6 )
  {
    *(_QWORD *)(a1 + 24) = &Pool2[6 * v12];
    v15 = (__int64)&Pool2[6 * v12 + 2 * v12];
    goto LABEL_12;
  }
LABEL_13:
  *(_QWORD *)(a1 + 48) = a7;
  *(_QWORD *)(a1 + 16) = v12;
  *(_DWORD *)(a1 + 40) = a6;
  if ( (unsigned __int64)v8 < v11 )
  {
    v18 = a4;
    v19 = (unsigned __int64 *)(v9 + 8);
    do
    {
      v20 = *v8;
      v21 = v8[1];
      v22 = *(_QWORD **)(v9 + 40);
      v23 = *v18;
      v24 = v21 + *v8 - 1;
      if ( !v22 || v20 > v22[7] || v20 < v22[6] )
      {
        v25 = *v19;
        if ( (*(_BYTE *)(v9 + 16) & 1) != 0 && v25 )
        {
          v25 ^= (unsigned __int64)v19;
        }
        if ( !v25 )
        {
          goto LABEL_34;
        }
        do
        {
          if ( v20 > *(_QWORD *)(v25 + 32) )
          {
            v26 = *(_QWORD *)(v25 + 8);
          }
          else
          {
            if ( v20 >= *(_QWORD *)(v25 + 24) )
            {
              break;
            }
            v26 = *(_QWORD *)v25;
          }
          if ( (*(_BYTE *)(v9 + 16) & 1) != 0 && v26 )
          {
            v25 ^= v26;
          }
          else
          {
            v25 = v26;
          }
        }
        while ( v25 );
        if ( !v25 )
        {
LABEL_34:
          NT_ASSERT("GpaMemoryRange != ((void *)0)");
        }
        v22 = (_QWORD *)(v25 - 24);
        *(_QWORD *)(v9 + 40) = v25 - 24;
      }
      if ( !v22 )
      {
        goto LABEL_34;
      }
      if ( v22[7] < v24 )
      {
        NT_ASSERT("GpaMemoryRange->LastGpn >= LastGpn");
      }
      if ( *(_QWORD *)(v22[2] + 24LL) != v23 + v22[6] - v20 )
      {
        NT_ASSERT("GpaMemoryRange->VaRange->StartVpn == (CurrentVpn - (CurrentGpn - GpaMemoryRange->StartGpn))");
      }
      if ( a8 )
      {
        v21 = 1LL;
      }
      for ( ; v20 <= v24; v23 += v21 )
      {
        *v14 = v20;
        v27 = (v14[2] ^ v23) & 0xFFF0000000000000uLL;
        v14[1] = v21;
        v14[3] = (unsigned __int64)v22;
        v14[2] = v23 ^ v27;
        v20 += v21;
        v14 += 6;
      }
      v8 += 2;
      v18 = ++a4;
    }
    while ( (unsigned __int64)v8 < v11 );
  }
  if ( a6 )
  {
    if ( a5 != 1 )
    {
      qsort(*(void **)(a1 + 8), *(_QWORD *)(a1 + 16), 0x30uLL, VmpPinRangeInfoSort);
    }
  }
  return 0LL;
}
