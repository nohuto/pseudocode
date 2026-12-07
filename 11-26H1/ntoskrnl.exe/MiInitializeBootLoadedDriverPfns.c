/*
 * XREFs of MiInitializeBootLoadedDriverPfns
 * Callers:
 *     MiInitializeSystemImageRegion
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAcquireNonPagedResources
 *     MiActOnLargeKernelHalPages
 *     MiInitializeBootLoadedDriverPfnRange
 */

__int64 __fastcall MiInitializeBootLoadedDriverPfns(__int64 a1)
{
  __int64 *v1; // r12
  __int64 *i; // r14
  unsigned __int64 v3; // rdi
  _QWORD *v4; // rsi
  unsigned __int64 v5; // rbx
  _QWORD *v6; // r15
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rsi
  __int64 v9; // rsi

  v1 = (__int64 *)(a1 + 16);
  for ( i = *(__int64 **)(a1 + 16); i != v1; i = (__int64 *)*i )
  {
    v3 = i[6];
    v4 = (_QWORD *)(((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v5 = ((unsigned __int64)*((unsigned int *)i + 16) + 4095) >> 12;
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v3) )
    {
      if ( (MiFlags & 0x20000) != 0 )
      {
        MiActOnLargeKernelHalPages((char *)v3, (__int64)MiValidateKernelHalLargePageRange, 0);
      }
      if ( (unsigned int)dword_140E36934 >= 0x1000uLL )
      {
        MiInitializeBootLoadedDriverPfnRange(
          &v4[(v5 + 511) & 0xFFFFFFFFFFFFFE00uLL],
          (unsigned __int64)(unsigned int)dword_140E36934 >> 12,
          1);
      }
    }
    else
    {
      v6 = &v4[v5];
      v7 = MiInitializeBootLoadedDriverPfnRange(v4, v5, 0);
      if ( (PVOID)v3 == PsNtosImageBase || (PVOID)v3 == PsHalImageBase )
      {
        v8 = (unsigned int)dword_140E36934;
      }
      else
      {
        v8 = (unsigned int)(dword_140E36938 + dword_140E36934);
      }
      v9 = v8 >> 12;
      if ( v9 )
      {
        v5 += v9;
        MiInitializeBootLoadedDriverPfnRange(v6, v9, 1);
        v6 += v9;
      }
      if ( (PVOID)v3 != PsNtosImageBase && (PVOID)v3 != PsHalImageBase && *(_DWORD *)&stru_140E2D510.WaitBlockFill11[72] )
      {
        v5 += *(unsigned int *)&stru_140E2D510.WaitBlockFill11[72];
        MiInitializeBootLoadedDriverPfnRange(v6, *(unsigned int *)&stru_140E2D510.WaitBlockFill11[72], 0);
      }
      if ( v7 )
      {
        if ( (int)MiAcquireNonPagedResources(&MiSystemPartition, v7, 0LL, 0LL) < 0 )
        {
          return 0LL;
        }
        _InterlockedAdd64(&qword_140E36A58, v7);
      }
      if ( (PVOID)v3 != PsNtosImageBase && (PVOID)v3 != PsHalImageBase )
      {
        _InterlockedAdd(&dword_140E36A68, v5);
        _InterlockedAdd64(&qword_140E36A58, -(__int64)v5);
      }
    }
  }
  return 1LL;
}
