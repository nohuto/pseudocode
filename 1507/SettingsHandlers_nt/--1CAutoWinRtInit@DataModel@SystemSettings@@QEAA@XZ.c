/*
 * XREFs of ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x18001871C
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180018970 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180026560 (-_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002D920 (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180080910 (-_Initialization@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@D.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_int_::_Initialization_::_1_::dtor$0 @ 0x1800809FE (_SystemSettings--DataModel--CSingletonHelper_unsigned_int_--_Initialization_--_1_--dtor$0.c)
 *     ?DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ @ 0x1801C0A60 (-DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ.c)
 *     _SystemSettings::DataModel::CUserList::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1801C0ACF (_SystemSettings--DataModel--CUserList--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     ?DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ @ 0x1801E1550 (-DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ.c)
 *     _SystemSettings::DataModel::CExclusionsList::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1801E15C1 (_SystemSettings--DataModel--CExclusionsList--DoGenericAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit(
        SystemSettings::DataModel::CAutoWinRtInit *this)
{
  if ( *(_BYTE *)this )
  {
    RoUninitialize();
    *(_BYTE *)this = 0;
  }
  if ( *((_BYTE *)this + 1) )
  {
    CoUninitialize();
    *((_BYTE *)this + 1) = 0;
  }
}
