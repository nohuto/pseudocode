/*
 * XREFs of MiMarkRetpolineBits
 * Callers:
 *     HvlPhase1Initialize
 *     MiApplyRetpolineToBootDriver
 *     MiInitializeRetpoline
 *     MiMarkKernelImageRetpolineBits
 * Callees:
 *     MiAddressToRetpolineBit
 *     MiSplitBitmapPages
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     RtlAreBitsClearEx
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiMarkRetpolineBits(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned __int64 v7; // r15
  unsigned int v8; // ebp
  struct _KTHREAD *Lock; // r14

  v5 = MiAddressToRetpolineBit(a1, a2);
  v7 = MiAddressToRetpolineBit((v4 + 0xFFFF + v6) & 0xFFFFFFFFFFFF0000uLL, v4 + 0xFFFF);
  v8 = 0;
  Lock = MmAcquireLoadLock();
  if ( a3 || RtlAreBitsClearEx((unsigned __int64 *)&stru_140E2D510.WaitBlock[2].WaitListEntry.Blink, v5, v7 - v5) )
  {
    if ( (unsigned int)MiSplitBitmapPages(4u) )
    {
      RtlSetBitsEx((__int64)&stru_140E2D510.WaitBlock[2].WaitListEntry.Blink, v5, v7 - v5);
    }
    else
    {
      v8 = -1073741801;
    }
  }
  else
  {
    RtlClearBitsEx((__int64)&stru_140E2D510.WaitBlock[2].WaitListEntry.Blink, v5, v7 - v5);
  }
  MmReleaseLoadLock(Lock);
  return v8;
}
