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
  __int64 v5; // rcx
  void *v6; // rsi
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r15
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  char *v12; // r14
  __int64 v13; // r8
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  unsigned __int64 i; // rbx
  unsigned __int64 v23; // r14
  int v24; // eax
  char *v25; // rax
  char *v26; // rsi
  unsigned __int64 j; // rbx
  __int64 v28; // r8
  PVOID Object[2]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v30; // [rsp+30h] [rbp-59h]
  __int128 v31; // [rsp+40h] [rbp-49h]
  __int128 v32; // [rsp+50h] [rbp-39h]
  __int128 v33; // [rsp+60h] [rbp-29h]
  __int128 v34; // [rsp+70h] [rbp-19h]
  __int128 v35; // [rsp+80h] [rbp-9h]
  __int128 v36; // [rsp+90h] [rbp+7h]

  memset_0(Object, 0, 0x80uLL);
  v2 = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v3 = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  while ( 1 )
  {
    result = (__int64)PsGetNextProcess(v3);
    v6 = (void *)result;
    if ( !result )
    {
      break;
    }
    if ( MiGetProcessPartition(result) == *(_QWORD *)(a1 + 48) && v7[375] )
    {
      ObfReferenceObjectWithTag(v7, 'rPmM');
      Object[v2] = v6;
      if ( v2 == 15 )
      {
        v9 = *(_QWORD *)(a1 + 64) + 16LL;
        CurrentProcessorColor = MmGetCurrentProcessorColor(v8);
        PoolMm = (char *)ExAllocatePoolMm(64LL, 8 * v9, 1667450189LL, CurrentProcessorColor | 0x80000000);
        v12 = PoolMm;
        if ( !PoolMm )
        {
          for ( i = 0LL; i < 0x10; ++i )
          {
            result = ObfDereferenceObjectWithTag(Object[i], 'rPmM');
          }
          return result;
        }
        v13 = *(_QWORD *)(a1 + 64);
        if ( v13 )
        {
          memmove(PoolMm, *(const void **)(a1 + 72), 8 * v13);
          ExFreePoolWithTag(*(PVOID *)(a1 + 72), 0);
        }
        v14 = *(_QWORD *)(a1 + 64);
        v2 = 0LL;
        v15 = v30;
        *(_OWORD *)&v12[8 * v14] = *(_OWORD *)Object;
        v16 = v31;
        *(_OWORD *)&v12[8 * v14 + 16] = v15;
        v17 = v32;
        *(_OWORD *)&v12[8 * v14 + 32] = v16;
        v18 = v33;
        *(_OWORD *)&v12[8 * v14 + 48] = v17;
        v19 = v34;
        *(_OWORD *)&v12[8 * v14 + 64] = v18;
        v20 = v35;
        *(_OWORD *)&v12[8 * v14 + 80] = v19;
        v21 = v36;
        *(_OWORD *)&v12[8 * v14 + 96] = v20;
        *(_OWORD *)&v12[8 * v14 + 112] = v21;
        *(_QWORD *)(a1 + 64) = v9;
        *(_QWORD *)(a1 + 72) = v12;
      }
      else
      {
        ++v2;
      }
    }
    v3 = v6;
  }
  if ( v2 )
  {
    v23 = v2 + *(_QWORD *)(a1 + 64);
    v24 = MmGetCurrentProcessorColor(v5);
    v25 = (char *)ExAllocatePoolMm(64LL, 8 * v23, 1667450189LL, v24 | 0x80000000);
    v26 = v25;
    if ( v25 )
    {
      v28 = *(_QWORD *)(a1 + 64);
      if ( v28 )
      {
        memmove(v25, *(const void **)(a1 + 72), 8 * v28);
        ExFreePoolWithTag(*(PVOID *)(a1 + 72), 0);
      }
      result = (__int64)memmove(&v26[8 * *(_QWORD *)(a1 + 64)], Object, 8 * v2);
      *(_QWORD *)(a1 + 64) = v23;
      *(_QWORD *)(a1 + 72) = v26;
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
