/*
 * XREFs of KxSetTimeStampBusy
 * Callers:
 *     KeFlushTb
 *     KeInvalidateAllCaches
 *     KiFlushAddressSpaceTb
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 *     MiIssueFlushTbEntire
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

char __fastcall KxSetTimeStampBusy(int *a1)
{
  unsigned int v2; // edi
  int v3; // edx
  int v4; // esi
  int v5; // ebp
  int v6; // eax

  v2 = 0;
  _m_prefetchw(a1);
  v3 = *a1;
  v4 = *a1 & 1;
  v5 = *a1;
  while ( (v3 & 1) != 0 || _interlockedbittestandset(a1, 0) )
  {
    if ( (++v2 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v2);
    }
    else
    {
      _mm_pause();
    }
    v3 = *a1;
    v6 = *a1 - v5;
    if ( v6 >= 3 || v6 >= 2 && !v4 )
    {
      return 0;
    }
  }
  return 1;
}
