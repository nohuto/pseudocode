/*
 * XREFs of PopFxGetDeviceDStateReason
 * Callers:
 *     PopFxHandleReportDevicePoweredOn
 *     PopIrpWorker
 *     PopRequestPowerIrp
 * Callees:
 *     <none>
 */

__int64 __fastcall PopFxGetDeviceDStateReason(__int64 a1)
{
  signed __int32 v1; // edx
  bool v2; // zf
  signed __int32 v3; // eax
  int v4; // edx
  signed __int32 v5; // eax
  signed __int32 v6; // ett

  _m_prefetchw((const void *)(a1 + 32));
  v1 = *(_DWORD *)(a1 + 32);
  do
  {
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v1, v1);
    v2 = v1 == v3;
    v1 = v3;
  }
  while ( !v2 );
  v4 = v3 & 0x2000;
  _m_prefetchw((const void *)(a1 + 32));
  v5 = *(_DWORD *)(a1 + 32);
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v5, v5);
  }
  while ( v6 != v5 );
  if ( v4 )
  {
    return 2LL;
  }
  else
  {
    return v5 & 1;
  }
}
