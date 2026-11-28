/*
 * XREFs of ??1?$Scope@PEAGV?$ScopedLocalPolicy@PEAG@@@@QEAA@XZ @ 0x18001854C
 * Callers:
 *     sub_18000C334 @ 0x18000C334 (sub_18000C334.c)
 *     ?dtor$0@?0??_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z@4HA @ 0x18000C368 (-dtor$0@-0--_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z@4HA.c)
 *     unknown_libname_7 @ 0x18000C390 (unknown_libname_7.c)
 *     sub_18000C3C0 @ 0x18000C3C0 (sub_18000C3C0.c)
 *     sub_18000C3F0 @ 0x18000C3F0 (sub_18000C3F0.c)
 *     sub_18000C414 @ 0x18000C414 (sub_18000C414.c)
 *     sub_18000C444 @ 0x18000C444 (sub_18000C444.c)
 *     sub_18000C474 @ 0x18000C474 (sub_18000C474.c)
 *     sub_18000C4A4 @ 0x18000C4A4 (sub_18000C4A4.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>::~Scope<unsigned short *,ScopedLocalPolicy<unsigned short *>>(
        HLOCAL *a1)
{
  return LocalFree(*a1);
}
