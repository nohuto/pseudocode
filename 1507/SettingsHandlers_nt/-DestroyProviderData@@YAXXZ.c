/*
 * XREFs of ?DestroyProviderData@@YAXXZ @ 0x180209430
 * Callers:
 *     ?EasEngineUninitialize@@YAJXZ @ 0x180209500 (-EasEngineUninitialize@@YAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void DestroyProviderData(void)
{
  if ( qword_180376CF0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180376CF0 + 80LL))(qword_180376CF0, 1LL);
    qword_180376CF0 = 0LL;
  }
}
