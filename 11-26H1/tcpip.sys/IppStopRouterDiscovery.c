/*
 * XREFs of IppStopRouterDiscovery
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 *     Ipv4pUnAddressInterface
 *     Ipv6pUnAddressInterface
 * Callees:
 *     IppScheduleActiveReferenceProcessing
 */

_DWORD *__fastcall IppStopRouterDiscovery(_QWORD *a1)
{
  _QWORD *i; // rax

  if ( (*(_DWORD *)(a1[6] + 28LL) & 2) != 0 )
  {
    a1[59] = 0LL;
  }
  else
  {
    for ( i = (_QWORD *)a1[57]; i != a1 + 57; i = (_QWORD *)*i )
    {
      i[2] = 0LL;
    }
  }
  return IppScheduleActiveReferenceProcessing((__int64)a1, 0LL, 1, 1, 2);
}
