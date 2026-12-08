/*
 * XREFs of EQoSDeleteQoSFlow
 * Callers:
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpDereferenceFlowUnit
 *     QimInspectSetQoS
 *     UdpSetSockOptEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

__int64 EQoSDeleteQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v5 = 0LL;
  if ( RoReferenceEx(&dword_140233020) )
  {
    v3 = *(_QWORD *)(qword_140233018 + 8);
    v5 = v2;
    (*(void (__fastcall **)(__int64 *))(v3 + 24))(&v5);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v1;
}
