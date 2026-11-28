/*
 * XREFs of ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x18011E250
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x180387480 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 */

void __fastcall CControlPanelLink::OnDestroy(CControlPanelLink *this)
{
  unsigned int v2; // edx
  CControlPanelNavLinkCommand *v3; // rcx

  CoTaskMemFree(*((LPVOID *)this + 27));
  CoTaskMemFree(*((LPVOID *)this + 28));
  *((_QWORD *)this + 28) = 0LL;
  g_pfn_Str_SetPtrW((LPWSTR *)this + 41, 0LL);
  v3 = (CControlPanelNavLinkCommand *)*((_QWORD *)this + 44);
  if ( v3 )
  {
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v3, v2);
    *((_QWORD *)this + 44) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 33));
  CoTaskMemFree(*((LPVOID *)this + 35));
  DirectUI::Element::OnDestroy(this);
}
