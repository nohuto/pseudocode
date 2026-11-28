/*
 * XREFs of ??$Make@VLockScreenChooseBackgroundType@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenChooseBackgroundType@Personalization@SystemSettings@@@12@XZ @ 0x180155350
 * Callers:
 *     ?CreateInstance@LockScreenChooseBackgroundType@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801558B0 (-CreateInstance@LockScreenChooseBackgroundType@Personalization@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x18015556C (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenChooseBackgroundType>(
        __int64 *a1)
{
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LockScreenChooseBackgroundType *)operator new(
                                                                            0x108uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenChooseBackgroundType::LockScreenChooseBackgroundType(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
