/*
 * XREFs of QimReplaceQoSFlowHandleNBL
 * Callers:
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     _guard_dispatch_icall
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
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
    if ( RoReferenceEx(&dword_140233020) )
    {
      v4 = *(_QWORD *)(qword_140233018 + 8);
      v5 = v3;
      (*(void (__fastcall **)(__int64 *))(v4 + 48))(&v5);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
  }
}
