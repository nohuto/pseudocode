/*
 * XREFs of KeFlushSingleTb
 * Callers:
 *     MiDbgUnmapPhysicalAddress
 * Callees:
 *     ExFlushTb
 *     HvlFlushRangeListTb
 *     KiFlushAffinity
 *     KiIsSecureFlushRequired
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPrepareFlushParameters
 *     KiPreprocessFlushTb
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxFlushSingleTb
 *     VmFlushTb
 */

void __fastcall KeFlushSingleTb(unsigned __int64 a1)
{
  char v2; // di
  volatile _KAFFINITY_EX *v3; // rax
  unsigned __int8 v4; // r9
  unsigned int v5; // r10d
  unsigned __int8 CurrentIrql; // bl
  char v7; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v8[7]; // [rsp+41h] [rbp-27h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp-10h] BYREF

  v7 = 0;
  v9 = 0LL;
  v8[0] = 0;
  v2 = 0;
  if ( KiPreprocessFlushTb(0, 0, 2, &v7, v8) )
  {
    __invlpg((void *)a1);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8[0]);
    }
    __writecr8(v8[0]);
    v2 = 1;
  }
  if ( (unsigned int)KiIsSecureFlushRequired(a1, 0, 0) || v7 )
  {
    v10 = 0LL;
    v7 = 0;
    KiPrepareFlushParameters(0, (unsigned __int64 *)&v10, &v7);
    v11 = a1 & 0xFFFFFFFFFFFFF000uLL;
    v3 = KiFlushAffinity(2);
    v2 |= HvlFlushRangeListTb(v10, v3, v7, v5, v4, 1u, (char *)&v11);
  }
  if ( !v2 )
  {
    KxFlushSingleTb(a1, 0, 2);
  }
  if ( VmTbFlushEnabled )
  {
    v9 = a1 & 0xFFFFFFFFFFFFF000uLL;
    VmFlushTb(1, &v9, 0);
  }
  if ( ExTbFlushActive )
  {
    v9 = a1 & 0xFFFFFFFFFFFFF000uLL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    ExFlushTb(1u, (__int64)&v9, 0);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
