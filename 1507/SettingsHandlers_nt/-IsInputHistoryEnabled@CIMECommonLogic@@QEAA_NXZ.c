/*
 * XREFs of ?IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x180101B40
 * Callers:
 *     ?SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z @ 0x180104388 (-SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z.c)
 *     ?GetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801399E0 (-GetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180106DD4 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

bool __fastcall CIMECommonLogic::IsInputHistoryEnabled(CIMECommonLogic *this)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 3) || (int)CIMECommonLogic::_CreateIMESettingsInstance(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3), &v3);
  return v3 != 0;
}
