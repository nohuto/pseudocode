/*
 * XREFs of IpsecPktMonClientUninitialize @ 0x14019EE1C
 * Callers:
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IpsecPktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_140231560 + 1) = 0LL;
  if ( IpsecPktMon )
  {
    if ( NmrDeregisterClient(IpsecPktMon) == 259 )
      NmrWaitForClientDeregisterComplete(IpsecPktMon);
    IpsecPktMon = 0LL;
  }
  if ( qword_140231538 )
  {
    ExFreeCacheAwareRundownProtection(qword_140231538);
    qword_140231538 = 0LL;
  }
}
