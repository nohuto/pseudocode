/*
 * XREFs of WfpRefreshRemoteEndpointLruEntry
 * Callers:
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepReauthorizeOutboundConnection
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpRefreshRemoteEndpointLruEntry(__int64 a1, char a2, int a3)
{
  __int64 result; // rax

  result = 0x346DC5D63886594BLL * *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 28) = a3;
  }
  _InterlockedExchange64((volatile __int64 *)(a1 + 40), *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
  return result;
}
