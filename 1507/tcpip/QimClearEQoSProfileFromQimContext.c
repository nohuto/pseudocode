/*
 * XREFs of QimClearEQoSProfileFromQimContext @ 0x1C014DEAC
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C0034E74 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00AA860 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     QimIsEndpointQoSContextEmpty @ 0x1C014E124 (QimIsEndpointQoSContextEmpty.c)
 */

void __fastcall QimClearEQoSProfileFromQimContext(__int64 a1)
{
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = 0LL;
  if ( (unsigned __int8)QimIsEndpointQoSContextEmpty() )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0x65535145u);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
