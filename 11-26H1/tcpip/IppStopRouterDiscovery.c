/*
 * XREFs of IppStopRouterDiscovery @ 0x14019509C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv4pUnAddressInterface @ 0x1400CF840 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1401A8A10 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x140097974 (IppScheduleActiveReferenceProcessing.c)
 */

__int64 __fastcall IppStopRouterDiscovery(_QWORD *a1)
{
  _QWORD *i; // rax

  if ( (*(_DWORD *)(a1[6] + 28LL) & 2) != 0 )
  {
    a1[59] = 0LL;
  }
  else
  {
    for ( i = (_QWORD *)a1[57]; i != a1 + 57; i = (_QWORD *)*i )
      i[2] = 0LL;
  }
  return IppScheduleActiveReferenceProcessing((__int64)a1, 0LL, 1, 1, 2);
}
