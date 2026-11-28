/*
 * XREFs of ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800DD4F4
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800DE634 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z @ 0x1800DD9A8 (--0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
        __int64 *a1,
        unsigned int *a2,
        unsigned int *a3,
        char *a4,
        struct _GUID *a5)
{
  SystemSettings::NotificationsDataModel::TrayScaInfo *v9; // rax
  char v10; // r9
  unsigned int v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // rbp
  struct _GUID v15; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  v9 = (SystemSettings::NotificationsDataModel::TrayScaInfo *)operator new(
                                                                0x48uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = *a4;
    v11 = *a3;
    v12 = *a2;
    v15 = *a5;
    v13 = SystemSettings::NotificationsDataModel::TrayScaInfo::TrayScaInfo(v9, v12, v11, v10, &v15);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v13;
  }
  return a1;
}
