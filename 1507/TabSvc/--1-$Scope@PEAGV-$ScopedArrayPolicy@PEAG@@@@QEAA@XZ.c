/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedArrayPolicy@PEAG@@@@QEAA@XZ @ 0x18001853C
 * Callers:
 *     unknown_libname_5 @ 0x18000C31C (unknown_libname_5.c)
 *     sub_18000C328 @ 0x18000C328 (sub_18000C328.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_0 @ 0x18000C35C (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_18000C35C.c)
 *     ?dtor$1@?0??_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z@4HA @ 0x18000C374 (-dtor$1@-0--_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z@4HA.c)
 *     sub_18000C3A8 @ 0x18000C3A8 (sub_18000C3A8.c)
 *     sub_18000C3B4 @ 0x18000C3B4 (sub_18000C3B4.c)
 *     sub_18000C3D8 @ 0x18000C3D8 (sub_18000C3D8.c)
 *     sub_18000C3E4 @ 0x18000C3E4 (sub_18000C3E4.c)
 *     sub_18000C408 @ 0x18000C408 (sub_18000C408.c)
 *     sub_18000C42C @ 0x18000C42C (sub_18000C42C.c)
 *     sub_18000C438 @ 0x18000C438 (sub_18000C438.c)
 *     sub_18000C45C @ 0x18000C45C (sub_18000C45C.c)
 *     sub_18000C468 @ 0x18000C468 (sub_18000C468.c)
 *     sub_18000C48C @ 0x18000C48C (sub_18000C48C.c)
 *     sub_18000C498 @ 0x18000C498 (sub_18000C498.c)
 * Callees:
 *     <none>
 */

void __fastcall Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedArrayPolicy<unsigned short *>>(
        void **a1)
{
  operator delete[](*a1);
}
