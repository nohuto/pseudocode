/*
 * XREFs of CcRescheduleLazyWriteScan
 * Callers:
 *     CcCoalescingCallBackHelper
 *     CcLazyWriteScan
 * Callees:
 *     CcScheduleLazyWriteScan
 *     KeSetCoalescableTimer
 */

void __fastcall CcRescheduleLazyWriteScan(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  LARGE_INTEGER v3; // rdx
  __int64 v4; // r8

  if ( !*(_BYTE *)(a1 + 1292) )
  {
    if ( *(_BYTE *)(a1 + 1049) )
    {
      if ( a2 && (v2 = *a2, *a2 != 0x7FFFFFFFFFFFFFFFLL) && v2 )
      {
        v3.QuadPart = 160000000LL;
        v4 = v2 * KeMaximumIncrement;
        if ( v4 > 160000000 )
        {
          goto LABEL_12;
        }
        v3.QuadPart = v2 * KeMaximumIncrement;
        if ( v4 < 10000000 )
        {
          v3 = CcIdleDelay;
        }
        if ( v3.QuadPart > 0 )
        {
LABEL_12:
          v3.QuadPart = -v3.QuadPart;
        }
      }
      else
      {
        v3 = CcIdleDelay;
      }
      if ( !*(_BYTE *)(a1 + 1048) )
      {
        KeBugCheckEx(0x34u, 0x403uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      KeSetCoalescableTimer((PKTIMER)(a1 + 984), v3, 0, 0x3E8u, 0LL);
    }
    else
    {
      CcScheduleLazyWriteScan((_BYTE *)a1, 0LL, 0, 0);
    }
  }
}
