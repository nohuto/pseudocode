/*
 * XREFs of EQoSUpdateAppMarkingSetting
 * Callers:
 *     EQoSpProcessAppMarkingSettings
 * Callees:
 *     _guard_dispatch_icall
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

void __fastcall EQoSUpdateAppMarkingSetting(BOOL a1, __int64 a2)
{
  int v2; // r8d
  __int64 v3; // rax
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+40h] [rbp-18h]
  BOOL v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = a1;
  v4 = 0LL;
  v6 = 0LL;
  v5 = 0LL;
  if ( RoReferenceEx(&dword_140233020, a2, (unsigned int)EQoSpPolicyAppMarkingSetting) )
  {
    v7 = v2 != 0;
    v3 = *(_QWORD *)(qword_140233018 + 8);
    *((_QWORD *)&v4 + 1) = &v7;
    LODWORD(v4) = 0;
    LODWORD(v5) = 4;
    (*(void (__fastcall **)(__int128 *))(v3 + 80))(&v4);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
}
