/*
 * XREFs of ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x180011E2C
 * Callers:
 *     _SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue_::_2_::_dynamic_atexit_destructor_for__s_formatStrings__ @ 0x180016E50 (_SystemSettings--DataModel--CDisplayResolution--_CreateResolutionStringValue_--_2_--_dynamic_ate.c)
 *     ??_EVPNProviderInfo@@QEAAPEAXI@Z @ 0x1800635C4 (--_EVPNProviderInfo@@QEAAPEAXI@Z.c)
 *     ??1?$array@V?$task@X@Concurrency@@$04@std@@QEAA@XZ @ 0x1800FE474 (--1-$array@V-$task@X@Concurrency@@$04@std@@QEAA@XZ.c)
 *     ?DeleteIMEHistory@@YAJXZ @ 0x180101144 (-DeleteIMEHistory@@YAJXZ.c)
 *     _DeleteIMEHistory_::_1_::dtor$15 @ 0x180101530 (_DeleteIMEHistory_--_1_--dtor$15.c)
 *     _SystemSettings::Personalization::BackgroundHistory::BackgroundHistory_::_1_::dtor$1 @ 0x18014AFD3 (_SystemSettings--Personalization--BackgroundHistory--BackgroundHistory_--_1_--dtor$1.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x18014B00C (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::BackgroundHistory::_BackgroundHistory_::_1_::dtor$1 @ 0x18014B09A (_SystemSettings--Personalization--BackgroundHistory--_BackgroundHistory_--_1_--dtor$1.c)
 *     ??_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x18015C00C (--_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CDelayLockList::CDelayLockList_::_1_::dtor$1 @ 0x1801D625C (_SystemSettings--DataModel--CDelayLockList--CDelayLockList_--_1_--dtor$1.c)
 *     ??1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D62A8 (--1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CDelayLockList::_CDelayLockList_::_1_::dtor$1 @ 0x1801D6377 (_SystemSettings--DataModel--CDelayLockList--_CDelayLockList_--_1_--dtor$1.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x180011E9C (-__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z.c)
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  int v5; // ebx
  char *i; // rdi

  v5 = a3;
  for ( i = &a1[a2 * a3]; --v5 >= 0; a4(i) )
  {
    i -= a2;
    _guard_check_icall_fptr();
  }
}
