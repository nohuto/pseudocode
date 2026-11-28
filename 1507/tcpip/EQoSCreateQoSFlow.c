/*
 * XREFs of EQoSCreateQoSFlow @ 0x1C015226C
 * Callers:
 *     QimInspectSetQoS @ 0x1C014E018 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C00AB54C (EQoSDeReferenceQoSpContext.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall EQoSCreateQoSFlow(_QWORD *a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rbx
  unsigned int v9; // ebx
  _QWORD v11[7]; // [rsp+20h] [rbp-58h] BYREF

  *a1 = 0LL;
  if ( RoReferenceEx(&dword_1C01C3280) )
  {
    v8 = *(_QWORD *)(qword_1C01C3278 + 8);
    memset(v11, 0, sizeof(v11));
    HIDWORD(v11[2]) = 0;
    v11[1] = a6;
    v11[3] = a1;
    v11[0] = a5;
    LODWORD(v11[4]) = a4;
    v9 = (*(__int64 (__fastcall **)(_QWORD *))(v8 + 8))(v11);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v9;
}
