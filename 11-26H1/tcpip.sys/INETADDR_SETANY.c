/*
 * XREFs of INETADDR_SETANY
 * Callers:
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpEnumerateListeners_scrap
 *     WfpAlepSetBindIfListCalloutClassify
 * Callees:
 *     <none>
 */

void INETADDR_SETANY(PSOCKADDR a)
{
  *(_WORD *)a->sa_data = 0;
  *(_DWORD *)&a->sa_data[2] = 0;
  if ( a->sa_family == 23 )
  {
    a->sa_family = 23;
    *(_OWORD *)&a->sa_data[6] = 0LL;
    *(_DWORD *)&a[1].sa_data[6] = 0;
  }
  else
  {
    a->sa_family = 2;
    *(_QWORD *)&a->sa_data[6] = 0LL;
  }
}
