/*
 * XREFs of EQoSCreateQoSFlow @ 0x1401336DC
 * Callers:
 *     QimInspectSetQoS @ 0x1401335A0 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1400B51D0 (EQoSDeReferenceQoSpContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall EQoSCreateQoSFlow(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r8
  int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  __int128 v14; // [rsp+30h] [rbp-30h]
  _BYTE v15[24]; // [rsp+40h] [rbp-20h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  memset(v15, 0, sizeof(v15));
  if ( RoReferenceEx(&dword_140233020) )
  {
    v10 = *(_QWORD *)(qword_140233018 + 8);
    *(_QWORD *)&v14 = v9;
    *(_OWORD *)&v15[4] = 0LL;
    *(_DWORD *)&v15[20] = v9;
    *((_QWORD *)&v14 + 1) = v6;
    *(_QWORD *)&v13 = v8;
    *((_QWORD *)&v13 + 1) = a6;
    *(_DWORD *)v15 = v7;
    v11 = (*(__int64 (__fastcall **)(__int128 *))(v10 + 8))(&v13);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v11;
}
