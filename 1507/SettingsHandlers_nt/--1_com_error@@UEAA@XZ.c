/*
 * XREFs of ??1_com_error@@UEAA@XZ @ 0x18024B424
 * Callers:
 *     ??_G_com_error@@UEAAPEAXI@Z @ 0x18024B490 (--_G_com_error@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall _com_error::~_com_error(_com_error *this)
{
  __int64 v1; // rsi
  void *v3; // rcx

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &_com_error::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
    LocalFree(v3);
}
