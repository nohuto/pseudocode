/*
 * XREFs of PopFxConvertV1Components
 * Callers:
 *     PoFxRegisterCoreDevice
 *     PoFxRegisterDevice
 *     PoFxRegisterPrimaryDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlULongLongToULong
 */

char *__fastcall PopFxConvertV1Components(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  unsigned int v5; // r9d
  unsigned int i; // r8d
  int v7; // ecx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  char *Pool2; // rax
  unsigned int v11; // r9d
  char *v12; // r10
  unsigned __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // r11
  __int64 v16; // rbx
  __int128 v17; // xmm0
  __int64 v18; // rcx
  ULONG pulResult; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = a2;
  pulResult = 0;
  if ( a2 )
  {
    v5 = 0;
    for ( i = 0; i < a2; ++i )
    {
      v7 = *(_DWORD *)(a1 + 32LL * i + 16);
      if ( !v7 || v7 + v5 < v5 )
      {
        return (char *)v2;
      }
      v5 += v7;
    }
    if ( is_mul_ok(a2, 0x38uLL) && RtlULongLongToULong(24LL * v5, &pulResult) >= 0 )
    {
      v8 = (56 * v3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v9 = pulResult + v8;
      if ( v9 >= pulResult )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, pulResult + v8, 'MXFP');
        if ( Pool2 )
        {
          v11 = 0;
          v12 = &Pool2[v8];
          v13 = v9 - 24;
LABEL_12:
          if ( v11 >= (unsigned int)v3 )
          {
            return Pool2;
          }
          else
          {
            v14 = 56LL * v11;
            v15 = 32LL * v11;
            v16 = 0LL;
            v17 = *(_OWORD *)(a1 + v15);
            *(_QWORD *)&Pool2[v14 + 16] = 0LL;
            *(_OWORD *)&Pool2[v14] = v17;
            *(_DWORD *)&Pool2[v14 + 28] = *(_DWORD *)(a1 + v15 + 16);
            *(_QWORD *)&Pool2[v14 + 32] = v12;
            *(_DWORD *)&Pool2[v14 + 24] = *(_DWORD *)(a1 + v15 + 20);
            while ( 1 )
            {
              if ( (unsigned int)v16 >= *(_DWORD *)(a1 + v15 + 16) )
              {
                ++v11;
                goto LABEL_12;
              }
              if ( v12 - Pool2 > v13 )
              {
                break;
              }
              v18 = *(_QWORD *)(a1 + v15 + 24);
              *((_DWORD *)v12 + 4) = *(_DWORD *)(v18 + 24 * v16 + 16);
              *(_QWORD *)v12 = *(_QWORD *)(v18 + 24 * v16);
              *((_QWORD *)v12 + 1) = *(_QWORD *)(v18 + 24 * v16 + 8);
              v12 += 24;
              v16 = (unsigned int)(v16 + 1);
            }
            ExFreePoolWithTag(Pool2, 'MXFP');
            return 0LL;
          }
        }
      }
    }
  }
  return (char *)v2;
}
