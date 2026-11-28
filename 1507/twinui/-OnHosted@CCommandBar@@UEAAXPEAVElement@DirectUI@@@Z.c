/*
 * XREFs of ?OnHosted@CCommandBar@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18010CA30
 * Callers:
 *     <none>
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 */

void __fastcall CCommandBar::OnHosted(CCommandBar *this, struct DirectUI::Element *a2)
{
  char *v3; // rdi
  char *v4; // rsi
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Root; // rax

  DirectUI::Element::OnHosted(this, a2);
  v3 = 0LL;
  v4 = (char *)this + 192;
  if ( !this )
    v4 = 0LL;
  Parent = DirectUI::Element::GetParent(this);
  CSafeElementListenerPtr<DirectUI::Element>::AssignListener((__int64)this + 224, (__int64)Parent, (__int64)v4);
  if ( this )
    v3 = (char *)this + 192;
  Root = DirectUI::Element::GetRoot(this);
  CSafeElementListenerPtr<DirectUI::Element>::AssignListener((__int64)this + 256, (__int64)Root, (__int64)v3);
}
