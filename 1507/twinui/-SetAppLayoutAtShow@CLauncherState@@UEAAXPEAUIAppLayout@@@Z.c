/*
 * XREFs of ?SetAppLayoutAtShow@CLauncherState@@UEAAXPEAUIAppLayout@@@Z @ 0x18057ACE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLauncherState::SetAppLayoutAtShow(CAppLayout **this, struct IAppLayout *a2)
{
  Microsoft::WRL::ComPtr<IAppLayout>::operator=(this + 7, a2);
}
