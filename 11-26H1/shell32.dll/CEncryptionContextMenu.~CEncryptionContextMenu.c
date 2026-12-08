/*
 * XREFs of ??1CEncryptionContextMenu@@MEAA@XZ
 * Callers:
 *     ??_GCEncryptionContextMenu@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CContextMenuExtensionImpl@@MEAA@XZ
 *     ?Release@CFilePropSheetPage@@QEAAKXZ
 */

void __fastcall CEncryptionContextMenu::~CEncryptionContextMenu(CEncryptionContextMenu *this)
{
  CFilePropSheetPage *v2; // rcx

  *(_QWORD *)this = &CEncryptionContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CEncryptionContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CEncryptionContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 12);
  v2 = (CFilePropSheetPage *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
  {
    CFilePropSheetPage::Release(v2);
  }
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
