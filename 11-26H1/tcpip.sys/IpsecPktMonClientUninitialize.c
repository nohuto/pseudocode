/*
 * XREFs of IpsecPktMonClientUninitialize
 * Callers:
 *     NlCleanup
 * Callees:
 *     <none>
 */

void IpsecPktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_140231560 + 1) = 0LL;
  if ( IpsecPktMon )
  {
    if ( NmrDeregisterClient(IpsecPktMon) == STATUS_PENDING )
    {
      NmrWaitForClientDeregisterComplete(IpsecPktMon);
    }
    IpsecPktMon = 0LL;
  }
  if ( qword_140231538 )
  {
    ExFreeCacheAwareRundownProtection(qword_140231538);
    qword_140231538 = 0LL;
  }
}
