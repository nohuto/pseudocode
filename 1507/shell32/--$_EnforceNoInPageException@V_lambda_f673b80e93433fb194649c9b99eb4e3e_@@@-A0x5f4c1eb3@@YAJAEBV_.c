/*
 * XREFs of ??$_EnforceNoInPageException@V_lambda_f673b80e93433fb194649c9b99eb4e3e_@@@?A0x5f4c1eb3@@YAJAEBV_lambda_f673b80e93433fb194649c9b99eb4e3e_@@@Z @ 0x180473F48
 * Callers:
 *     ?GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z @ 0x180474924 (-GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall `anonymous namespace'::_EnforceNoInPageException<_lambda_f673b80e93433fb194649c9b99eb4e3e_>(
        __int64 a1)
{
  unsigned __int64 v1; // rtt
  unsigned __int8 v2; // r8

  v1 = **(_QWORD **)(a1 + 8);
  v2 = 1 << ((v1 / *(_QWORD *)(*(_QWORD *)a1 + 8LL)) & 7);
  ***(_BYTE ***)(a1 + 16) = (v2 & *(_BYTE *)(*(_QWORD *)a1 + ((v1 / *(_QWORD *)(*(_QWORD *)a1 + 8LL)) >> 3) + 24)) == v2;
  return 0LL;
}
