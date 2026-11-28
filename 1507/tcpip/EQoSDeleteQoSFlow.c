/*
 * XREFs of EQoSDeleteQoSFlow @ 0x1C00AA74C
 * Callers:
 *     EQoSpDereferenceFlowUnit @ 0x1C00AA6D0 (EQoSpDereferenceFlowUnit.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AADB8 (EQoSGetQoSProfileFlowHandle.c)
 *     QimInspectSetQoS @ 0x1C014E018 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00AB54C (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 EQoSDeleteQoSFlow()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  if ( RoReferenceEx(&dword_1C01C3280) )
  {
    v2 = *(_QWORD *)(qword_1C01C3278 + 8);
    v4 = v1;
    (*(void (__fastcall **)(__int64 *))(v2 + 24))(&v4);
    EQoSDeReferenceQoSpContext(&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v0;
}
