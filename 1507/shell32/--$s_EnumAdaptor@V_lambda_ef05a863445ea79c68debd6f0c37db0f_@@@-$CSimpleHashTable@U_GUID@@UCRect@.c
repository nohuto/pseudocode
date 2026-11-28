/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ef05a863445ea79c68debd6f0c37db0f_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ef05a863445ea79c68debd6f0c37db0f_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D0794
 * Callers:
 *     ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805D0BD0 (-AbandonChanges@CCellArrayManager@@UEAAJXZ.c)
 * Callees:
 *     sub_180165670 @ 0x180165670 (sub_180165670.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ef05a863445ea79c68debd6f0c37db0f_>(
        CCellArrayManager **a1,
        const struct _GUID *a2,
        struct tagRECT *a3)
{
  struct tagRECT v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a3;
  return sub_180165670(a1, a2, &v4);
}
