/*
 * XREFs of ?SwitchToDefaultView@CViewFramework@@UEAAJXZ @ 0x18027B3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CViewFramework::SwitchToDefaultView(struct _GUID *this)
{
  return CViewFramework::SwitchToView((CViewFramework *)this, this + 12);
}
