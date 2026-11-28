/*
 * XREFs of ?_RecoverFailure@CMbnPinSetting@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@@Z @ 0x180081664
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18007B1D0 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::_RecoverFailure(
        SystemSettings::DataModel::CMbnPinSetting *this,
        struct IMbnPin *a2)
{
  return ((__int64 (__fastcall *)(struct IMbnPin *, _QWORD, char *))a2->lpVtbl->Enter)(
           a2,
           *((_QWORD *)this + 37),
           (char *)this + 280);
}
