/*
 * XREFs of ?IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ @ 0x180101BA4
 * Callers:
 *     ?get_IsSetByGroupPolicy@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18013C640 (-get_IsSetByGroupPolicy@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180106DD4 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

bool __fastcall CIMECommonLogic::IsInputHistoryEnabledSetByGP(CIMECommonLogic *this)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 3) || (int)CIMECommonLogic::_CreateIMESettingsInstance(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3), &v3);
  return v3 != 0;
}
