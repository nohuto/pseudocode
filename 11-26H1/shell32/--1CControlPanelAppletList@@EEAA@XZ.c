/*
 * XREFs of ??1CControlPanelAppletList@@EEAA@XZ @ 0x1804A5CF0
 * Callers:
 *     ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x1804A5D70 (--_GCControlPanelAppletList@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x1800368B8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CControlPanelAppletList::~CControlPanelAppletList(CControlPanelAppletList *this)
{
  unsigned int v2; // ebx
  char *v3; // rsi

  *(_QWORD *)this = &CControlPanelAppletList::`vftable';
  v2 = 0;
  v3 = (char *)this + 32;
  do
  {
    if ( *((_QWORD *)this + (int)v2 + 4) )
      CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)&v3[8 * v2]);
    ++v2;
  }
  while ( v2 < 0xC );
  `eh vector destructor iterator'(
    v3,
    8LL,
    12LL,
    (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  *(_QWORD *)this = &CControlPanelItemListBase::`vftable';
  CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::~CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>((struct _DPA **)this + 2);
}
