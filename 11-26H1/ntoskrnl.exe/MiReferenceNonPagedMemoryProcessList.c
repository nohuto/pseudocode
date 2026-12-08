/*
 * XREFs of MiReferenceNonPagedMemoryProcessList
 * Callers:
 *     MmScrubMemory
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MiGetProcessPartition
 *     MmGetCurrentProcessorColor
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetNextProcess
 */

__int64 __fastcall MiReferenceNonPagedMemoryProcessList(__int64 a1)
{
  unsigned __int64 v2; // rdi
  _QWORD *v3; // rcx
  __int64 result; // rax
  void *v5; // rsi
  _DWORD *v6; // rcx
  __int64 v7; // r15
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  char *v10; // r14
  __int64 v11; // r8
  __int64 v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  unsigned __int64 i; // rbx
  unsigned __int64 v21; // r14
  int v22; // eax
  char *v23; // rax
  char *v24; // rsi
  unsigned __int64 j; // rbx
  __int64 v26; // r8
  PVOID Object[2]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v28; // [rsp+30h] [rbp-59h]
  __int128 v29; // [rsp+40h] [rbp-49h]
  __int128 v30; // [rsp+50h] [rbp-39h]
  __int128 v31; // [rsp+60h] [rbp-29h]
  __int128 v32; // [rsp+70h] [rbp-19h]
  __int128 v33; // [rsp+80h] [rbp-9h]
  __int128 v34; // [rsp+90h] [rbp+7h]

  memset_0(Object, 0, 0x80uLL);
  v2 = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v3 = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  while ( 1 )
  {
    result = (__int64)PsGetNextProcess(v3);
    v5 = (void *)result;
    if ( !result )
    {
      break;
    }
    if ( MiGetProcessPartition(result) == *(_QWORD *)(a1 + 48) && v6[375] )
    {
      ObfReferenceObjectWithTag(v6, 'rPmM');
      Object[v2] = v5;
      if ( v2 == 15 )
      {
        v7 = *(_QWORD *)(a1 + 64) + 16LL;
        CurrentProcessorColor = MmGetCurrentProcessorColor();
        PoolMm = (char *)ExAllocatePoolMm(64LL, 8 * v7, 1667450189LL, CurrentProcessorColor | 0x80000000);
        v10 = PoolMm;
        if ( !PoolMm )
        {
          for ( i = 0LL; i < 0x10; ++i )
          {
            result = ObfDereferenceObjectWithTag(Object[i], 'rPmM');
          }
          return result;
        }
        v11 = *(_QWORD *)(a1 + 64);
        if ( v11 )
        {
          memmove(PoolMm, *(const void **)(a1 + 72), 8 * v11);
          ExFreePoolWithTag(*(PVOID *)(a1 + 72), 0);
        }
        v12 = *(_QWORD *)(a1 + 64);
        v2 = 0LL;
        v13 = v28;
        *(_OWORD *)&v10[8 * v12] = *(_OWORD *)Object;
        v14 = v29;
        *(_OWORD *)&v10[8 * v12 + 16] = v13;
        v15 = v30;
        *(_OWORD *)&v10[8 * v12 + 32] = v14;
        v16 = v31;
        *(_OWORD *)&v10[8 * v12 + 48] = v15;
        v17 = v32;
        *(_OWORD *)&v10[8 * v12 + 64] = v16;
        v18 = v33;
        *(_OWORD *)&v10[8 * v12 + 80] = v17;
        v19 = v34;
        *(_OWORD *)&v10[8 * v12 + 96] = v18;
        *(_OWORD *)&v10[8 * v12 + 112] = v19;
        *(_QWORD *)(a1 + 64) = v7;
        *(_QWORD *)(a1 + 72) = v10;
      }
      else
      {
        ++v2;
      }
    }
    v3 = v5;
  }
  if ( v2 )
  {
    v21 = v2 + *(_QWORD *)(a1 + 64);
    v22 = MmGetCurrentProcessorColor();
    v23 = (char *)ExAllocatePoolMm(64LL, 8 * v21, 1667450189LL, v22 | 0x80000000);
    v24 = v23;
    if ( v23 )
    {
      v26 = *(_QWORD *)(a1 + 64);
      if ( v26 )
      {
        memmove(v23, *(const void **)(a1 + 72), 8 * v26);
        ExFreePoolWithTag(*(PVOID *)(a1 + 72), 0);
      }
      result = (__int64)memmove(&v24[8 * *(_QWORD *)(a1 + 64)], Object, 8 * v2);
      *(_QWORD *)(a1 + 64) = v21;
      *(_QWORD *)(a1 + 72) = v24;
    }
    else
    {
      for ( j = 0LL; j < v2; ++j )
      {
        result = ObfDereferenceObjectWithTag(Object[j], 'rPmM');
      }
    }
  }
  return result;
}
