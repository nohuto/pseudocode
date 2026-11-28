/*
 * XREFs of ??1CConflictResolutionDlg@@UEAA@XZ @ 0x1803E8094
 * Callers:
 *     ??_GCConflictResolutionDlg@@UEAAPEAXI@Z @ 0x1803E8130 (--_GCConflictResolutionDlg@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x1800BE5F0 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CConflictResolutionDlg::~CConflictResolutionDlg(CConflictResolutionDlg *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  HDPA *v3; // rdi

  *(_QWORD *)this = &CConflictResolutionDlg::`vftable';
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 32);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (HDPA *)((char *)this + 392);
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 49);
  if ( *((_QWORD *)this + 49) && !IsProcessShutdownInProgress() && *v3 )
  {
    g_pfn_DPA_DestroyCallback(*v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v3 = 0LL;
    DPA_Destroy(0LL);
    *v3 = 0LL;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 46);
  DirectUI::HWNDElement::~HWNDElement(this);
}
