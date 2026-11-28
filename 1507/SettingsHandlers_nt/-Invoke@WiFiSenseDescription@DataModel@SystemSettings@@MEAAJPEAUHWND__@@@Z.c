/*
 * XREFs of ?Invoke@WiFiSenseDescription@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180090580
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::WiFiSenseDescription::Invoke(
        SystemSettings::DataModel::WiFiSenseDescription *this,
        HWND a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_QWORD *)this + 28) = a2;
  (*(void (__fastcall **)(SystemSettings::DataModel::WiFiSenseDescription *, SystemSettings::DataModel::WiFiSenseDescription *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
