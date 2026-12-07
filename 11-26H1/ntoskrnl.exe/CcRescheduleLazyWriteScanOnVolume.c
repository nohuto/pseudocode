/*
 * XREFs of CcRescheduleLazyWriteScanOnVolume
 * Callers:
 *     CcCoalescingCallBackHelper
 *     CcLazyWriteScanVolume
 * Callees:
 *     KeSetCoalescableTimer
 *     KiSetTimerEx
 */

void __fastcall CcRescheduleLazyWriteScanOnVolume(_BYTE *a1, __int64 *a2)
{
  _KTIMER *v3; // r10
  __int64 v4; // rax
  LARGE_INTEGER v5; // rdx
  __int64 v6; // rcx

  if ( !a1[1172] )
  {
    v3 = (_KTIMER *)(a1 + 920);
    if ( a1[985] )
    {
      if ( a2 && (v4 = *a2, *a2 != 0x7FFFFFFFFFFFFFFFLL) && v4 )
      {
        v5.QuadPart = 160000000LL;
        v6 = v4 * KeMaximumIncrement;
        if ( v6 > 160000000 )
        {
          goto LABEL_20;
        }
        v5.QuadPart = v4 * KeMaximumIncrement;
        if ( v6 < 10000000 )
        {
          v5 = CcIdleDelay;
        }
        if ( v5.QuadPart > 0 )
        {
LABEL_20:
          v5.QuadPart = -v5.QuadPart;
        }
      }
      else
      {
        v5 = CcIdleDelay;
      }
      if ( !a1[984] )
      {
        KeBugCheckEx(0x34u, 0x86AuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      KeSetCoalescableTimer(v3, v5, 0, 0x3E8u, 0LL);
    }
    else
    {
      if ( !a1[984] )
      {
        KeBugCheckEx(0x34u, 0x7C9uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      KiSetTimerEx((unsigned __int64)(a1 + 920), -30000000LL, 0, 0, 0LL);
      if ( !a1[1172] )
      {
        a1[985] = 1;
      }
    }
  }
}
