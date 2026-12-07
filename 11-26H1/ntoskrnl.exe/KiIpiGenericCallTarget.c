/*
 * XREFs of KiIpiGenericCallTarget
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyLongSpinWait
 *     KeQueryPerformanceCounter
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiIpiGenericCallTarget(__int64 a1, __int64 a2, __int64 a3, volatile signed __int32 *a4)
{
  unsigned int v4; // ebx
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER v8; // rdx
  signed __int32 v10[8]; // [rsp+0h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  _InterlockedDecrement(a4);
  while ( *a4 )
  {
    if ( !KiBarrierWait && (HvlEnlightenments & 0x20) == 0 )
    {
      v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
      _InterlockedOr(v10, 0);
      v8 = PerformanceFrequency;
      if ( v7.QuadPart > SharedUserData.BaselineInterruptTimeQpc + 300 * PerformanceFrequency.QuadPart )
      {
        _InterlockedOr(v10, 0);
        if ( *a4 )
        {
          KeBugCheckEx(0x1DBu, v8.QuadPart, v7.QuadPart, SharedUserData.BaselineInterruptTimeQpc, 0LL);
        }
      }
    }
    if ( (++v4 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v4);
    }
    else
    {
      _mm_pause();
    }
  }
  return guard_dispatch_icall_no_overrides(a3);
}
