/*
 * XREFs of ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x180101928
 * Callers:
 *     ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x180106BC4 (-_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ.c)
 *     ?Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013A580 (-Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013A610 (-Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18013BFF4 (-_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CIMECommonLogic@@SAJPEAV?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18010062C (-CreateInstance@CIMECommonLogic@@SAJPEAV-$CSingletonHelper@UIMENotification@@@DataModel@SystemSe.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>::GetLogicInstance(
        __int64 a1,
        __int64 *a2)
{
  int Instance; // ecx
  __int64 v3; // rax

  *a2 = 0LL;
  Instance = 0;
  v3 = qword_1803728A8;
  if ( qword_1803728A8 )
    goto LABEL_4;
  Instance = CIMECommonLogic::CreateInstance(
               (__int64)&g_CHTBopomofoIMELogicSingleton,
               &CLSID_TCIMECOMPONENTMGR,
               &qword_1803728A8);
  if ( Instance >= 0 )
  {
    v3 = qword_1803728A8;
LABEL_4:
    *a2 = v3;
  }
  return (unsigned int)Instance;
}
