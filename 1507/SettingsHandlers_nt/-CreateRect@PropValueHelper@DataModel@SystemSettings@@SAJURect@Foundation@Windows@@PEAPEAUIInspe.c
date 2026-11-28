/*
 * XREFs of ?CreateRect@PropValueHelper@DataModel@SystemSettings@@SAJURect@Foundation@Windows@@PEAPEAUIInspectable@@@Z @ 0x1800BB0C8
 * Callers:
 *     ?GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BC930 (-GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180025FD8 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::PropValueHelper::CreateRect(__int128 *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( (int)result < 0
    || (v5 = *a1,
        result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int128 *, _QWORD *))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 200LL))(
                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                   &v5,
                   a2),
        (int)result < 0) )
  {
    *a2 = 0LL;
  }
  return result;
}
