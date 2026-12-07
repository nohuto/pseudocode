/*
 * XREFs of RtlpFcAddDelayedUsageReportToBuffer
 * Callers:
 *     CmFcManagerNotifyFeatureUsage
 * Callees:
 *     RtlBackoff
 *     RtlFindClearBits
 *     RtlInterlockedSetClearRun
 */

__int64 __fastcall RtlpFcAddDelayedUsageReportToBuffer(unsigned __int32 *a1, _QWORD *a2)
{
  unsigned __int32 v4; // edi
  ULONG ClearBits; // eax
  __int64 v6; // rsi
  __int64 result; // rax
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 64LL;
  v9 = 0;
  BitMapHeader.Buffer = a1 + 2;
  while ( 1 )
  {
    _m_prefetchw(a1);
    v4 = *a1;
    if ( *a1 == 64 )
    {
      result = 3221225626LL;
      _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
      return result;
    }
    if ( v4 == _InterlockedCompareExchange((volatile signed __int32 *)a1, v4 + 1, v4) )
    {
      break;
    }
    RtlBackoff(&v9);
  }
  do
  {
    ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v4);
    v6 = ClearBits;
  }
  while ( !(unsigned int)RtlInterlockedSetClearRun((__int64)&BitMapHeader, ClearBits, 1u) );
  *(_QWORD *)&a1[3 * v6 + 5] = *a2;
  return 0LL;
}
