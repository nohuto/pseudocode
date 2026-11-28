/*
 * XREFs of ?SetValue@CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800437A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDxpDeviceHandler::SetValue(
        SystemSettings::DataModel::CAutoplayDxpDeviceHandler *this,
        HSTRING a2)
{
  return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAutoplayDxpDeviceHandler *, HSTRING))(*(_QWORD *)this + 280LL))(
           this,
           a2);
}
