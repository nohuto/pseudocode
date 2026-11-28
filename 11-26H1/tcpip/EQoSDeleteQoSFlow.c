/*
 * XREFs of EQoSDeleteQoSFlow @ 0x140184C04
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1400DE6D0 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpDereferenceFlowUnit @ 0x1400DE7E8 (EQoSpDereferenceFlowUnit.c)
 *     QimInspectSetQoS @ 0x1401335A0 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1400B51D0 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 EQoSDeleteQoSFlow()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  v4 = 0LL;
  if ( RoReferenceEx(&dword_140233020) )
  {
    v2 = *(_QWORD *)(qword_140233018 + 8);
    v4 = v1;
    (*(void (__fastcall **)(__int64 *))(v2 + 24))(&v4);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v0;
}
