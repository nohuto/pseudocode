/*
 * XREFs of ?SetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAJ_N@Z @ 0x180158560
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::SetValue(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 248) = a2;
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenOverlayEnabled *, SystemSettings::Personalization::LockScreenOverlayEnabled *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
