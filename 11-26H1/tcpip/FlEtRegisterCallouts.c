/*
 * XREFs of FlEtRegisterCallouts @ 0x1401B3378
 * Callers:
 *     Fl6tStart @ 0x1401B2E50 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1401B3468 (FlEtUnregisterCallouts.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 FlEtRegisterCallouts()
{
  __int64 v0; // rbx
  __int128 v1; // xmm0
  int v2; // eax
  int v3; // edi
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]

  v5 = 0LL;
  v0 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    v1 = *(_OWORD *)*((_QWORD *)&EtCallouts + 4 * v0);
    *((_QWORD *)&v6 + 1) = *((_QWORD *)&EtCallouts + 4 * v0 + 1);
    *(_QWORD *)&v7 = *((_QWORD *)&EtCallouts + 4 * v0 + 2);
    v2 = *((_DWORD *)&EtCallouts + 8 * v0 + 6);
    v5 = v1;
    LODWORD(v6) = v2;
    v3 = FwpsCalloutRegisterWithoutDevice0(&v5, 0LL);
    if ( v3 < 0 )
      break;
    if ( (unsigned __int64)++v0 >= 4 )
      return (unsigned int)v3;
  }
  FlEtUnregisterCallouts(v0);
  return (unsigned int)v3;
}
