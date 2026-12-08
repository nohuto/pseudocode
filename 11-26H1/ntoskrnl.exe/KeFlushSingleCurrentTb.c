/*
 * XREFs of KeFlushSingleCurrentTb
 * Callers:
 *     MiDbgUnmapPhysicalAddress
 * Callees:
 *     __security_check_cookie
 *     ExFlushTb
 *     HvlFlushRangeListTb
 *     KiIsSecureFlushRequired
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPrepareFlushCurrentAffinity
 *     KiPrepareFlushParameters
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     VmFlushTb
 */

void __fastcall KeFlushSingleCurrentTb(unsigned __int64 a1)
{
  unsigned int IsSecureFlushRequired; // eax
  unsigned int v3; // esi
  unsigned __int8 v4; // bl
  unsigned __int8 CurrentIrql; // bl
  char v6[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp-A8h] BYREF
  _KAFFINITY_EX v10; // [rsp+60h] [rbp-A0h] BYREF

  v7 = 0LL;
  IsSecureFlushRequired = KiIsSecureFlushRequired(a1, 0, 0);
  v3 = IsSecureFlushRequired;
  v4 = (HvlEnlightenments & 0x800000) != 0 && (HvlEnlightenments & 2) != 0;
  if ( !IsSecureFlushRequired && !v4
    || (v8 = 0LL,
        memset_0(&v10, 0, sizeof(v10)),
        v6[0] = 0,
        KiPrepareFlushParameters(0, (unsigned __int64 *)&v8, v6),
        KiPrepareFlushCurrentAffinity((__int64)&v10),
        v9 = a1 & 0xFFFFFFFFFFFFF000uLL,
        !(unsigned __int8)HvlFlushRangeListTb(v8, &v10, v6[0], v3, v4, 1u, (char *)&v9)) )
  {
    __invlpg((void *)a1);
  }
  if ( VmTbFlushEnabled )
  {
    v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
    VmFlushTb(1, &v7, 0);
  }
  if ( ExTbFlushActive )
  {
    v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    ExFlushTb(1u, (__int64)&v7, 0);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
