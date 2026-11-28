/*
 * XREFs of QimClearEQoSProfileFromQimContext @ 0x140151418
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x140061240 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1400B4F58 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     QimIsEndpointQoSContextEmpty @ 0x14015146C (QimIsEndpointQoSContextEmpty.c)
 */

void __fastcall QimClearEQoSProfileFromQimContext(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = 0LL;
  if ( (unsigned __int8)QimIsEndpointQoSContextEmpty(a1) )
  {
    ExFreePoolWithTag(*(PVOID *)(v2 + 24), 0x65535145u);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
