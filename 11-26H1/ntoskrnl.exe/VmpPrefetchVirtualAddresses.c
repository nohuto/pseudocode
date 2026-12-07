/*
 * XREFs of VmpPrefetchVirtualAddresses
 * Callers:
 *     VmpPrefetchWorker
 *     VmPrefetchVirtualAddresses
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockShared
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     VmpFillGpnRanges
 */

__int64 __fastcall VmpPrefetchVirtualAddresses(LONG *SpinLock, _QWORD *a2, unsigned __int64 a3)
{
  int v6; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r13
  PVOID Pool2; // rsi
  _QWORD *v10; // r12
  KIRQL v11; // r15
  unsigned __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-40h]
  __int64 v15; // [rsp+38h] [rbp-38h]
  unsigned __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  unsigned __int64 v20; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 ExtensionTable; // [rsp+C8h] [rbp+58h]

  v14 = *((_QWORD *)SpinLock + 15);
  if ( v14 == -1 || (ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)VmpExtensionHost)) == 0 )
  {
    return (unsigned int)-1073741667;
  }
  else
  {
    v7 = 0LL;
    v20 = 0LL;
    v8 = a3;
    if ( a3 >= 0x2000 )
    {
      v8 = 0x2000LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v8, 'rPmV');
    if ( Pool2 )
    {
      v10 = &a2[2 * a3];
      v19 = 0LL;
      v18 = 0LL;
      v11 = ExAcquireSpinLockShared(SpinLock);
      while ( a2 < v10 )
      {
        v12 = *a2 + (((*a2 & 0xFFFLL) + a2[1] + 4095LL) & 0xFFFFFFFFFFFFF000uLL);
        v16 = *a2 >> 12;
        v17 = (v12 >> 12) - v16;
        while ( v17 )
        {
          VmpFillGpnRanges(SpinLock, &v16, (__int64)Pool2, (__int64 *)&v20, v8, (unsigned __int64 *)&v18);
          v7 = v20;
          if ( v20 >= v8 )
          {
            v15 = *((_QWORD *)SpinLock + 11);
            ExReleaseSpinLockShared(SpinLock, v11);
            v6 = guard_dispatch_icall_no_overrides((__int64)Pool2, v7, v14, 1LL);
            if ( v6 < 0 )
            {
              goto LABEL_20;
            }
            v7 = 0LL;
            v20 = 0LL;
            v11 = ExAcquireSpinLockShared(SpinLock);
            if ( v15 != *((_QWORD *)SpinLock + 11) )
            {
              v18 = 0LL;
              v19 = 0LL;
            }
          }
        }
        a2 += 2;
      }
      ExReleaseSpinLockShared(SpinLock, v11);
      if ( !v7 || (v6 = guard_dispatch_icall_no_overrides((__int64)Pool2, v7, v14, 1LL), v6 >= 0) )
      {
        v6 = 0;
      }
    }
    else
    {
      v6 = -1073741670;
    }
LABEL_20:
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(VmpExtensionHost + 88));
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)v6;
}
