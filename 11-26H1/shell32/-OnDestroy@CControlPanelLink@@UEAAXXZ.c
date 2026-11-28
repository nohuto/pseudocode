/*
 * XREFs of ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x180085AD0
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1803A2658 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 */

void __fastcall CControlPanelLink::OnDestroy(CControlPanelLink *this)
{
  unsigned int v2; // edx
  CControlPanelNavLinkCommand *v3; // rcx

  ILFree(*((LPITEMIDLIST *)this + 28));
  ILFree(*((LPITEMIDLIST *)this + 29));
  *((_QWORD *)this + 29) = 0LL;
  Str_SetPtrW((LPWSTR *)this + 42, 0LL);
  v3 = (CControlPanelNavLinkCommand *)*((_QWORD *)this + 45);
  if ( v3 )
  {
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v3, v2);
    *((_QWORD *)this + 45) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 34));
  CoTaskMemFree(*((LPVOID *)this + 36));
  DirectUI::Element::OnDestroy(this);
}
