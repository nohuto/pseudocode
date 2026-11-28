/*
 * XREFs of EQoSUpdateAppMarkingSetting @ 0x140184E44
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x14025CE80 (EQoSpProcessAppMarkingSettings.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1400B51D0 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall EQoSUpdateAppMarkingSetting(BOOL a1)
{
  int v1; // r8d
  __int64 v2; // rax
  __int128 v3; // [rsp+20h] [rbp-38h] BYREF
  __int128 v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+40h] [rbp-18h]
  BOOL v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1;
  v3 = 0LL;
  v5 = 0LL;
  v4 = 0LL;
  if ( RoReferenceEx(&dword_140233020) )
  {
    v6 = v1 != 0;
    v2 = *(_QWORD *)(qword_140233018 + 8);
    *((_QWORD *)&v3 + 1) = &v6;
    LODWORD(v3) = 0;
    LODWORD(v4) = 4;
    (*(void (__fastcall **)(__int128 *))(v2 + 80))(&v3);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
}
