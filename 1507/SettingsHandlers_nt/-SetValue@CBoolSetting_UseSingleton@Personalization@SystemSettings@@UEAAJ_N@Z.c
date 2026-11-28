/*
 * XREFs of ?SetValue@CBoolSetting_UseSingleton@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180150B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBoolSetting_UseSingleton::SetValue(
        SystemSettings::Personalization::CBoolSetting_UseSingleton *this,
        char a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rbx
  __int64 (__fastcall *v3)(_QWORD); // rcx

  v3 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)this + 24);
  v2 = v3;
  LOBYTE(v3) = a2;
  return v2(v3);
}
