/*
 * XREFs of _lambda_9b108c7ffc430e136da2ecd2f8ce839d_::_helper_func_cdecl_ @ 0x1801943A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

char __fastcall lambda_9b108c7ffc430e136da2ecd2f8ce839d_::_helper_func_cdecl_(
        struct SystemSettings::DataModel::CRadioInstance *a1,
        _BYTE *a2)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(int (__fastcall **)(struct SystemSettings::DataModel::CRadioInstance *, char *))(*(_QWORD *)a1 + 72LL))(
         a1,
         &v4) < 0
    || !v4 )
  {
    return 1;
  }
  *a2 = 1;
  return 0;
}
