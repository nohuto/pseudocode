/*
 * XREFs of ?AltEscPressed@CAltTabViewHost@@UEAAXXZ @ 0x180382520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAltTabViewHost::AltEscPressed(_RTL_CRITICAL_SECTION *this)
{
  CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(this - 3);
}
