/*
 * XREFs of MiCreateCloneChain
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MmGetCurrentProcessorColor
 *     PsChargeProcessNonPagedPoolQuota
 */

__int64 __fastcall MiCreateCloneChain(__int64 *a1)
{
  volatile _KAFFINITY_EX *ActiveProcessors; // r14
  unsigned __int64 v3; // rsi
  _QWORD *v5; // rdi
  unsigned __int64 i; // rbx
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  int v9; // esi
  __int64 v10; // rbx
  _QWORD *v11; // rbx

  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  v3 = ActiveProcessors[4].StaticBitmap[21];
  if ( !v3 )
  {
    return 0LL;
  }
  v5 = 0LL;
  for ( i = 0LL; i < v3; ++i )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
    PoolMm = ExAllocatePoolMm(64LL, 112LL, 1682140493LL, CurrentProcessorColor | 0x80000000);
    if ( !PoolMm )
    {
      v9 = -1073741670;
      goto LABEL_10;
    }
    *PoolMm = v5;
    v5 = PoolMm;
  }
  v10 = ActiveProcessors[4].StaticBitmap[22];
  v9 = 0;
  if ( !v10 || (v9 = PsChargeProcessNonPagedPoolQuota(a1[1], ActiveProcessors[4].StaticBitmap[22]), v9 >= 0) )
  {
    a1[36] = v10;
    a1[37] = (__int64)v5;
    return (unsigned int)v9;
  }
LABEL_10:
  if ( v5 )
  {
    do
    {
      v11 = (_QWORD *)*v5;
      ExFreePoolWithTag(v5, 0);
      v5 = v11;
    }
    while ( v11 );
  }
  return (unsigned int)v9;
}
