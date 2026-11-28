/*
 * XREFs of ?OpenEnrollmentsHKEY@EEDBManager@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x1802475E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall EEDBManager::OpenEnrollmentsHKEY(EEDBManager *this, unsigned int a2, HKEY *a3)
{
  return (*(__int64 (__fastcall **)(EEDBManager *, const wchar_t *, _QWORD, HKEY *))(*(_QWORD *)this + 344LL))(
           this,
           L"Software\\Microsoft\\Enrollments",
           a2,
           a3);
}
