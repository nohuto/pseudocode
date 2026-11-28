/*
 * XREFs of ??1StringSd@@QEAA@XZ @ 0x18001852C
 * Callers:
 *     unknown_libname_4 @ 0x18000C310 (unknown_libname_4.c)
 *     unknown_libname_6 @ 0x18000C350 (unknown_libname_6.c)
 *     sub_18000C39C @ 0x18000C39C (sub_18000C39C.c)
 *     sub_18000C3CC @ 0x18000C3CC (sub_18000C3CC.c)
 *     sub_18000C3FC @ 0x18000C3FC (sub_18000C3FC.c)
 *     sub_18000C420 @ 0x18000C420 (sub_18000C420.c)
 *     sub_18000C450 @ 0x18000C450 (sub_18000C450.c)
 *     sub_18000C480 @ 0x18000C480 (sub_18000C480.c)
 *     sub_18000C4C0 @ 0x18000C4C0 (sub_18000C4C0.c)
 *     sub_18000C4CC @ 0x18000C4CC (sub_18000C4CC.c)
 * Callees:
 *     <none>
 */

void __fastcall StringSd::~StringSd(void **this)
{
  operator delete(*this);
}
