/*
 * XREFs of ?Invoke@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F75C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::Invoke(unsigned __int64 this, HWND a2)
{
  (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 192LL))(
    this,
    this & -(__int64)(this != 32));
  return 0LL;
}
