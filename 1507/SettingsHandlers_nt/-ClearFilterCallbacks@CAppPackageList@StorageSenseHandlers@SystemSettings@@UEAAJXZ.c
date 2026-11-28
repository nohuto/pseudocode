/*
 * XREFs of ?ClearFilterCallbacks@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJXZ @ 0x180230070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::ClearFilterCallbacks(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 120LL))(*((_QWORD *)this + 8));
  return 0LL;
}
