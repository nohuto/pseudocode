/*
 * XREFs of EQoSValidateAndReferenceQoSFlow @ 0x140125100
 * Callers:
 *     QimInspectAssociateQoS @ 0x140124F9C (QimInspectAssociateQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1400B51D0 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall EQoSValidateAndReferenceQoSFlow(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  v9 = 0LL;
  if ( !RoReferenceEx(&dword_140233020) )
  {
    v7 = -1073741738;
    goto LABEL_5;
  }
  v6 = *(_QWORD *)(qword_140233018 + 8);
  *(_QWORD *)&v9 = v5;
  *((_QWORD *)&v9 + 1) = v4;
  v7 = (*(__int64 (__fastcall **)(__int128 *))(v6 + 72))(&v9);
  EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  if ( v7 < 0 )
  {
LABEL_5:
    *a3 = 0LL;
    return (unsigned int)v7;
  }
  *a3 = v10;
  return (unsigned int)v7;
}
