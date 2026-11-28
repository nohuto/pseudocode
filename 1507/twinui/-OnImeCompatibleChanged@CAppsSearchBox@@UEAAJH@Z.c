/*
 * XREFs of ?OnImeCompatibleChanged@CAppsSearchBox@@UEAAJH@Z @ 0x18029D220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppsSearchBox::OnImeCompatibleChanged(CAppsSearchBox *this, int a2)
{
  return DirectUI::TouchEditBase::SetSyncContentWhileIMEComposing((CAppsSearchBox *)((char *)this - 256), a2 != 0);
}
