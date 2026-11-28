/*
 * XREFs of ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x1801A0668
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18005BAB0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@Data.c)
 *     ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCDisplayStringSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1801A24D0 (-s_GenericAsyncThread@-$CGenericAsyncHelper@VCDisplayStringSetting@DataModel@SystemSettings@@@Da.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::DoAsyncWorkInternal(
        __int64 a1,
        __int64 a2)
{
  while ( 1 )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 184), 1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 184LL))(a1);
    if ( *(_BYTE *)(a1 + 188) )
      break;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 184), 0, 1) == 1 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 184), 0);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
}
