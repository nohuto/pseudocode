/*
 * XREFs of IppNotifyRoutingEpochChangeAtPassive @ 0x1400B2880
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppNotifyRoutingEpochChangeAtPassive(_QWORD *P)
{
  _QWORD *v1; // rbx
  __int64 v3; // rdi
  _QWORD *v4; // r14
  __int64 v5; // rax
  _QWORD v6[8]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+80h] [rbp+20h] BYREF

  v1 = (_QWORD *)P[2];
  v3 = v1[5];
  v4 = *(_QWORD **)(v3 + 19528);
  if ( (unsigned __int8)RoReferenceEx(v3 + 19536) )
  {
    v7 = *((_DWORD *)v1 + 5);
    memset(v6, 0, sizeof(v6));
    v6[0] = *v4;
    LOWORD(v6[1]) = 36;
    v6[5] = &v7;
    LODWORD(v6[7]) = *(_DWORD *)v1;
    v5 = v4[1];
    HIDWORD(v6[1]) = 0;
    LODWORD(v6[3]) = 0;
    LODWORD(v6[4]) = 1;
    v6[6] = 4LL;
    (*(void (__fastcall **)(_QWORD *))(v5 + 8))(v6);
    IppDereferenceNsiClientContext(v3);
  }
  IppDereferenceCompartment(v1);
  ExFreePoolWithTag(P, 0x676E7049u);
}
