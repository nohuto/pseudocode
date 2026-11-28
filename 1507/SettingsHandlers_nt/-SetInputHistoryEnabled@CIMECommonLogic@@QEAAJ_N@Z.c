/*
 * XREFs of ?SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z @ 0x180104388
 * Callers:
 *     ?SetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013BCF0 (-SetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x180101B40 (-IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180106DD4 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

__int64 __fastcall CIMECommonLogic::SetInputHistoryEnabled(CIMECommonLogic *this, unsigned __int8 a2)
{
  int IMESettingsInstance; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 3) )
  {
    IMESettingsInstance = CIMECommonLogic::_CreateIMESettingsInstance(this);
    v5 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v6 = 624LL;
LABEL_4:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)IMESettingsInstance);
      return v5;
    }
  }
  if ( CIMECommonLogic::IsInputHistoryEnabled(this) != a2 )
  {
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                            *((_QWORD *)this + 3),
                            a2);
    v5 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v6 = 629LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
