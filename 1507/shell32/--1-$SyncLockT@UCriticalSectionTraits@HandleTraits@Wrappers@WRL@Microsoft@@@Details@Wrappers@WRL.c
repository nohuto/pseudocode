/*
 * XREFs of ??1?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801E742C
 * Callers:
 *     sub_180176E5C @ 0x180176E5C (sub_180176E5C.c)
 *     sub_180176E80 @ 0x180176E80 (sub_180176E80.c)
 *     unknown_libname_1 @ 0x180176E92 (unknown_libname_1.c)
 *     sub_180176EF9 @ 0x180176EF9 (sub_180176EF9.c)
 *     unknown_libname_2 @ 0x180176F0B (unknown_libname_2.c)
 *     sub_180176F1D @ 0x180176F1D (sub_180176F1D.c)
 *     sub_180176F2F @ 0x180176F2F (sub_180176F2F.c)
 *     sub_180176F4D @ 0x180176F4D (sub_180176F4D.c)
 *     sub_180176FE6 @ 0x180176FE6 (sub_180176FE6.c)
 *     unknown_libname_5 @ 0x180177010 (unknown_libname_5.c)
 *     unknown_libname_7 @ 0x18017708C (unknown_libname_7.c)
 *     sub_180177127 @ 0x180177127 (sub_180177127.c)
 *     sub_180177145 @ 0x180177145 (sub_180177145.c)
 *     sub_1801772D0 @ 0x1801772D0 (sub_1801772D0.c)
 *     sub_1801772E2 @ 0x1801772E2 (sub_1801772E2.c)
 *     ?dtor$1@?0??do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_N@Z@4HA @ 0x18017738D (-dtor$1@-0--do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-.c)
 *     sub_180177403 @ 0x180177403 (sub_180177403.c)
 *     sub_18017762D @ 0x18017762D (sub_18017762D.c)
 *     sub_180177847 @ 0x180177847 (sub_180177847.c)
 *     sub_180177853 @ 0x180177853 (sub_180177853.c)
 *     sub_18017785F @ 0x18017785F (sub_18017785F.c)
 *     sub_18017786B @ 0x18017786B (sub_18017786B.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA @ 0x180575AE7 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV.c)
 *     sub_180575E3B @ 0x180575E3B (sub_180575E3B.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_0 @ 0x1805D8909 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1805D8909.c)
 *     sub_1805D8AA9 @ 0x1805D8AA9 (sub_1805D8AA9.c)
 *     sub_1805D8C21 @ 0x1805D8C21 (sub_1805D8C21.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::~SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>(
        _RTL_CRITICAL_SECTION **a1)
{
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(a1);
}
