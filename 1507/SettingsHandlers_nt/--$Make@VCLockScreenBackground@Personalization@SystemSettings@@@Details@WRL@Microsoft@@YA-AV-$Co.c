/*
 * XREFs of ??$Make@VCLockScreenBackground@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenBackground@Personalization@SystemSettings@@@12@XZ @ 0x180154158
 * Callers:
 *     ?CreateInstance@CLockScreenBackground@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801544C0 (-CreateInstance@CLockScreenBackground@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataM.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18015424C (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CLockScreenBackground>(__int64 *a1)
{
  SystemSettings::Personalization::CLockScreenBackground *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CLockScreenBackground *)operator new(
                                                                   0x138uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
