/*
 * XREFs of PidNodeCompare
 * Callers:
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpRegisterPrivateSession
 * Callees:
 *     <none>
 */

__int64 __fastcall PidNodeCompare(unsigned int *a1, __int64 a2)
{
  unsigned int v2; // r8d

  v2 = *(_DWORD *)(a2 + 24);
  if ( *a1 >= v2 )
  {
    return *a1 > v2;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
