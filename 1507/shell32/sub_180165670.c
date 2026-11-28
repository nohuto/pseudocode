/*
 * XREFs of sub_180165670 @ 0x180165670
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ef05a863445ea79c68debd6f0c37db0f_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ef05a863445ea79c68debd6f0c37db0f_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D0794 (--$s_EnumAdaptor@V_lambda_ef05a863445ea79c68debd6f0c37db0f_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_NotifyTileBoundsChange@CCellArrayManager@@AEAAXAEBU_GUID@@UtagRECT@@@Z @ 0x1805D2070 (-_NotifyTileBoundsChange@CCellArrayManager@@AEAAXAEBU_GUID@@UtagRECT@@@Z.c)
 *     ?_RemoveItemInternal@CCellArrayManager@@AEAAJAEBU_GUID@@W4NotifyItemRemoved@1@@Z @ 0x1805D21B4 (-_RemoveItemInternal@CCellArrayManager@@AEAAJAEBU_GUID@@W4NotifyItemRemoved@1@@Z.c)
 */

__int64 __fastcall sub_180165670(CCellArrayManager **a1, const struct _GUID *a2, struct tagRECT *a3)
{
  CCellArrayManager *v3; // rdi
  char v7; // al
  CCellArrayManager *v8; // rcx
  struct tagRECT v10; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  v10 = *a3;
  v7 = (*(__int64 (__fastcall **)(CCellArrayManager *, struct tagRECT *))(*(_QWORD *)v3 + 88LL))(v3, &v10);
  v8 = *a1;
  if ( v7 )
  {
    CCellArrayManager::_RemoveItemInternal(v8, a2, 1LL);
  }
  else
  {
    v10 = *a3;
    CCellArrayManager::_NotifyTileBoundsChange(v8, a2, &v10);
  }
  return 1LL;
}
