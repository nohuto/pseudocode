/*
 * XREFs of QimReplaceQoSFlowHandleNBL @ 0x1400B4EF0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1400B51D0 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall QimReplaceQoSFlowHandleNBL(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 168) = a2;
  if ( v2 )
  {
    v5 = 0LL;
    if ( (unsigned __int8)RoReferenceEx(&dword_140233020) )
    {
      v4 = *(_QWORD *)(qword_140233018 + 8);
      v5 = v3;
      (*(void (__fastcall **)(__int64 *))(v4 + 48))(&v5);
      EQoSDeReferenceQoSpContext(&EQoSPacerContext);
    }
  }
}
