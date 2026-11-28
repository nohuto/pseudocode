/*
 * XREFs of ?GetCurrentView@CViewFramework@@UEAAJPEAUVIEW@@@Z @ 0x18027ABF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CViewFramework::GetCurrentView(CViewFramework *this, struct VIEW *a2)
{
  return CViewFramework::GetView(this, &VIEW_GUID_CURRENT, a2);
}
