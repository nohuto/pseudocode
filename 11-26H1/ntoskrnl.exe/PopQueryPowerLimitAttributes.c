/*
 * XREFs of PopQueryPowerLimitAttributes
 * Callers:
 *     PopAssociatePowerLimitRequest
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PopQueryPowerLimitAttributes(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r15d
  _DWORD *Pool2; // r14
  _DWORD *v5; // rsi
  PVOID v6; // rax
  void *v7; // rbp
  unsigned int v8; // eax
  __int64 i; // r8
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0;
  v2 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 120), 0LL, 0LL, &v14);
  if ( v2 != -1073741789 )
  {
    return v2;
  }
  v3 = ((v14 & 0x3F) != 0) + (v14 >> 6);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 36LL * v14, 'mlPP');
  v5 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v14, 'mlPP');
  v6 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v3, 'mlPP');
  v7 = v6;
  if ( Pool2 && v5 && v6 )
  {
    v2 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 120), v14, Pool2, &v14);
    if ( (v2 & 0x80000000) == 0 )
    {
      v8 = v14;
      for ( i = 0LL; (unsigned int)i < v14; v8 = v14 )
      {
        v10 = 9 * i;
        v11 = Pool2[9 * i];
        v12 = 2LL * (unsigned int)i;
        i = (unsigned int)(i + 1);
        v5[2 * v12] = v11;
        v5[2 * v12 + 1] = Pool2[v10 + 1];
      }
      *(_DWORD *)(a1 + 72) = v8;
      *(_QWORD *)(a1 + 80) = Pool2;
      *(_QWORD *)(a1 + 88) = v5;
      *(_DWORD *)(a1 + 96) = v3;
      *(_QWORD *)(a1 + 104) = v7;
      return v2;
    }
    goto LABEL_10;
  }
  v2 = -1073741670;
  if ( Pool2 )
  {
LABEL_10:
    ExFreePoolWithTag(Pool2, 'mlPP');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'mlPP');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'mlPP');
  }
  return v2;
}
