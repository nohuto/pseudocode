/*
 * XREFs of ??$Make@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18022DA94
 * Callers:
 *     ?Create@CDesktopAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEBG0_J000IIUAPPREGKEY@23@EPEAPEAV123@@Z @ 0x180230538 (-Create@CDesktopAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEBG0_J000IIUAPPREGKEY@23@EPEAPE.c)
 *     ?EnumerateDesktopApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802312B8 (-EnumerateDesktopApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDesktopAppInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x18022EB34 (--0CDesktopAppInfo@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CDesktopAppInfo>(__int64 *a1)
{
  SystemSettings::StorageSenseHandlers::CDesktopAppInfo *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::StorageSenseHandlers::CDesktopAppInfo *)operator new(
                                                                  0x278uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::StorageSenseHandlers::CDesktopAppInfo::CDesktopAppInfo(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
