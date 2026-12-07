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
  __int64 v3; // rdx
  volatile _KAFFINITY_EX *v4; // rax
  unsigned __int8 v5; // r9
  unsigned int v6; // r10d
  unsigned __int8 CurrentIrql; // bl
  __int64 v8; // rdx
  char v9; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v10[7]; // [rsp+41h] [rbp-27h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-10h] BYREF

  v9 = 0;
  v11 = 0LL;
  v10[0] = 0;
  v2 = 0;
  if ( KiPreprocessFlushTb(0, 0, 2, &v9, v10) )
  {
    __invlpg((void *)a1);
    if ( KiIrqlFlags )
    {
      LOBYTE(v3) = v10[0];
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
    }
    __writecr8(v10[0]);
    v2 = 1;
  }
  if ( (unsigned int)KiIsSecureFlushRequired(a1, 0, 0) || v9 )
  {
    v12 = 0LL;
    v9 = 0;
    KiPrepareFlushParameters(0, (unsigned __int64 *)&v12, &v9);
    v13 = a1 & 0xFFFFFFFFFFFFF000uLL;
    v4 = KiFlushAffinity(2);
    v2 |= HvlFlushRangeListTb(v12, (__int64)v4, v9, v6, v5, 1u, (char *)&v13);
  }
  if ( !v2 )
  {
    KxFlushSingleTb(a1, 0, 2);
  }
  if ( VmTbFlushEnabled )
  {
    v11 = a1 & 0xFFFFFFFFFFFFF000uLL;
    VmFlushTb(1, &v11, 0);
  }
  if ( ExTbFlushActive )
  {
    v11 = a1 & 0xFFFFFFFFFFFFF000uLL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    ExFlushTb(1u, (__int64)&v11, 0);
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(CurrentIrql);
  }
}
