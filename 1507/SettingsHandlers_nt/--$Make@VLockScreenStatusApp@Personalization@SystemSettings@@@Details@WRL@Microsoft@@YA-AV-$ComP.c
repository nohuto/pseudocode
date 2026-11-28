/*
 * XREFs of ??$Make@VLockScreenStatusApp@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenStatusApp@Personalization@SystemSettings@@@12@XZ @ 0x180151F8C
 * Callers:
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@0U_GUID@@PEAPEAV123@@Z @ 0x180152878 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@0U_GUID@@P.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ @ 0x180152470 (--0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::LockScreenStatusApp>(__int64 *a1)
{
  SystemSettings::Personalization::LockScreenStatusApp *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::LockScreenStatusApp *)operator new(
                                                                 0xE8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::LockScreenStatusApp::LockScreenStatusApp(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
