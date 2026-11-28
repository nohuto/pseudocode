/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ @ 0x180063DE0
 * Callers:
 *     ??1?$CComPtr@UIDispatch@@@ATL@@QEAA@XZ @ 0x18001F35C (--1-$CComPtr@UIDispatch@@@ATL@@QEAA@XZ.c)
 *     CShellFolderView_CreateInstance @ 0x180061AB0 (CShellFolderView_CreateInstance.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800638E4 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?Release@CConnectionPoint@@UEAAKXZ @ 0x1800639D0 (-Release@CConnectionPoint@@UEAAKXZ.c)
 *     ??_GCConnectionPointEnum@@AEAAPEAXI@Z @ 0x1800642A0 (--_GCConnectionPointEnum@@AEAAPEAXI@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180081570 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180097C5C (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?Release@CShellFolderView@@W7EAAKXZ @ 0x180174590 (-Release@CShellFolderView@@W7EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBA@EAAKXZ @ 0x1801745A0 (-Release@CShellFolderView@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBI@EAAKXZ @ 0x1801745B0 (-Release@CShellFolderView@@WBI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WCI@EAAKXZ @ 0x1801745C0 (-Release@CShellFolderView@@WCI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WDI@EAAKXZ @ 0x1801745D0 (-Release@CShellFolderView@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x180064000 (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderView::Release(CShellFolderView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    CShellFolderView::`vector deleting destructor'(this, 1u);
  return v1;
}
