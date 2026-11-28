/*
 * XREFs of ??$Make@VWiFiSenseFriendSharingDescription@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWiFiSenseFriendSharingDescription@DataModel@SystemSettings@@@12@XZ @ 0x180085BB0
 * Callers:
 *     ?CreateInstance@WiFiSenseFriendSharingDescription@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18008A650 (-CreateInstance@WiFiSenseFriendSharingDescription@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0WiFiSenseFriendSharingDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x180087494 (--0WiFiSenseFriendSharingDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::WiFiSenseFriendSharingDescription>(
        __int64 *a1)
{
  SystemSettings::DataModel::WiFiSenseFriendSharingDescription *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::WiFiSenseFriendSharingDescription *)operator new(
                                                                         0xC0uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::WiFiSenseFriendSharingDescription::WiFiSenseFriendSharingDescription(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
