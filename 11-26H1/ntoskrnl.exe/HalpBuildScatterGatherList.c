/*
 * XREFs of HalpBuildScatterGatherList
 * Callers:
 *     HalBuildScatterGatherListEx
 *     HalBuildScatterGatherListV3
 *     HalGetScatterGatherList
 *     HalGetScatterGatherListEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalGetDmaTransferInfoInternal
 *     HalpAllocateAdapterCallbackV3
 *     HalpAllocateAdapterChannel
 */

__int64 __fastcall HalpBuildScatterGatherList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        __int64 a9,
        char a10,
        __int64 a11,
        unsigned int a12,
        int a13,
        int a14,
        _QWORD *a15)
{
  __int64 v15; // rdi
  unsigned __int64 v19; // rax
  __int64 result; // rax
  char v21; // r10
  unsigned int v22; // r12d
  char *v23; // rbx
  int v24; // ebp
  char *Pool2; // rdx
  _DWORD *v26; // rbp
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int64 *v29; // r8
  _QWORD *v30; // r9
  int v31; // r9d
  int AdapterChannel; // edi
  char v33; // [rsp+20h] [rbp-78h]
  int v34; // [rsp+30h] [rbp-68h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+34h] [rbp-64h]

  v15 = a4;
  *(_OWORD *)NumberOfBytes = 0LL;
  if ( !a4 )
  {
    return 3221225485LL;
  }
  if ( a15 )
  {
    *a15 = 0LL;
  }
  while ( 1 )
  {
    v19 = *(unsigned int *)(v15 + 40);
    if ( a5 < v19 )
    {
      break;
    }
    v15 = *(_QWORD *)v15;
    a5 -= v19;
    if ( !v15 )
    {
      return 3221225485LL;
    }
  }
  v34 = 2;
  result = HalGetDmaTransferInfoInternal(a1, (__int64 *)v15, a5, a6, v33, &v34);
  if ( (int)result >= 0 )
  {
    v21 = a7;
    v22 = NumberOfBytes[0];
    if ( (a7 & 4) != 0 && LODWORD(NumberOfBytes[0]) )
    {
      return 3221225760LL;
    }
    if ( a11 )
    {
      if ( a12 < LODWORD(NumberOfBytes[1]) )
      {
        return 3221225507LL;
      }
      v23 = (char *)(a11 + 24LL * HIDWORD(NumberOfBytes[0]));
      *((_QWORD *)v23 + 25) = a11;
      *((_DWORD *)v23 + 10) = 1;
      *((_DWORD *)v23 + 49) = a12;
    }
    else
    {
      v24 = NumberOfBytes[1];
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, LODWORD(NumberOfBytes[1]), 'DlaH');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      v21 = a7;
      v23 = &Pool2[24 * HIDWORD(NumberOfBytes[0])];
      *((_DWORD *)v23 + 10) = 0;
      *((_QWORD *)v23 + 25) = Pool2;
      *((_DWORD *)v23 + 49) = v24;
    }
    v26 = v23 + 40;
    if ( a15 )
    {
      *a15 = *((_QWORD *)v23 + 25);
    }
    *((_DWORD *)v23 + 49) -= 168;
    *((_QWORD *)v23 + 6) = v15;
    *((_QWORD *)v23 + 7) = 0LL;
    *((_QWORD *)v23 + 9) = a5 + *(_QWORD *)(v15 + 32) + *(unsigned int *)(v15 + 44);
    *((_DWORD *)v23 + 20) = a6;
    *((_QWORD *)v23 + 21) = a9;
    *((_QWORD *)v23 + 20) = a8;
    *((_QWORD *)v23 + 23) = a1;
    v23[192] = a10;
    *((_DWORD *)v23 + 21) = v22;
    *((_QWORD *)v23 + 8) = 0LL;
    if ( (v21 & 1) != 0 )
    {
      *v26 |= 2u;
    }
    if ( a3 )
    {
      *(_DWORD *)(a3 + 36) |= 2u;
      v27 = a3 + 16;
      *(_QWORD *)(a3 + 88) = v26;
      v28 = (_QWORD *)(a3 + 48);
      v29 = (__int64 *)(a3 + 64);
      v30 = (_QWORD *)(a3 + 72);
    }
    else
    {
      *((_DWORD *)v23 + 27) &= ~2u;
      v27 = (__int64)(v23 + 88);
      v28 = v23 + 120;
      v29 = (__int64 *)(v23 + 136);
      v30 = v23 + 144;
    }
    *v28 = v26;
    *v29 = a2;
    *v30 = *(_QWORD *)(a2 + 32);
    if ( !*(_BYTE *)(a1 + 440) && *(_DWORD *)(a1 + 520) != 3 && (*(_BYTE *)(a1 + 445) || a10) )
    {
      HalpAllocateAdapterCallbackV3(a2, *(_QWORD *)(a2 + 32), 0LL, (__int64)(v23 + 40));
      return 0LL;
    }
    v31 = HIDWORD(NumberOfBytes[1]);
    if ( !v22 )
    {
      v22 = 1;
    }
    *((_DWORD *)v23 + 21) = v22;
    if ( a8 )
    {
      AdapterChannel = HalpAllocateAdapterChannel(a1, v27, v22, v31, v21, (__int64)HalpAllocateAdapterCallbackV3);
    }
    else
    {
      AdapterChannel = HalpAllocateAdapterChannel(a1, v27, v22, v31, v21, 0LL);
      if ( !AdapterChannel )
      {
        HalpAllocateAdapterCallbackV3(a2, *(_QWORD *)(a2 + 32), *(_QWORD **)(a1 + 240), (__int64)(v23 + 40));
        return (unsigned int)AdapterChannel;
      }
    }
    if ( AdapterChannel < 0 && !a11 )
    {
      ExFreePoolWithTag(*((PVOID *)v23 + 25), 0);
    }
    return (unsigned int)AdapterChannel;
  }
  return result;
}
