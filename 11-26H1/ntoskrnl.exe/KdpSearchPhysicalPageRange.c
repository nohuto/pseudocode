/*
 * XREFs of KdpSearchPhysicalPageRange
 * Callers:
 *     KdpSysCheckLowMemory
 * Callees:
 *     KdpSearchPhysicalPage
 */

__int64 __fastcall KdpSearchPhysicalPageRange(int a1)
{
  __int64 result; // rax
  char v3; // di
  unsigned __int64 i; // rbx

  result = (unsigned int)KdpSearchInProgress;
  if ( KdpSearchInProgress )
  {
    v3 = 0;
    if ( KdpSearchEndPageFrame == KdpSearchStartPageFrame )
    {
      v3 = 1;
      ++KdpSearchEndPageFrame;
    }
    for ( i = KdpSearchStartPageFrame; i < KdpSearchEndPageFrame; ++i )
    {
      KdpSearchPhysicalPage(i, KdpSearchAddressRangeStart, KdpSearchAddressRangeEnd, v3, a1);
    }
    return 1LL;
  }
  return result;
}
