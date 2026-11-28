/*
 * XREFs of ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x1805982B4
 * Callers:
 *     ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@std@@UIconGridPosition@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIconGridPosition@@@std@@@std@@@0@V10@V10@AEBUIconGridPosition@@@Z @ 0x180598144 (--$remove@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UIconGridPosition@@@std@@@std@@@st.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180598EAC (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x180598274 (--8@YA_NAEBUtagPOINTF@@0@Z.c)
 */

bool __fastcall IconGridPosition::operator==(float *a1, float *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  return operator==(a1, a2) && *(_DWORD *)(v3 + 8) == *(_DWORD *)(v2 + 8);
}
