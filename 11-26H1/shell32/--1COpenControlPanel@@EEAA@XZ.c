/*
 * XREFs of ??1COpenControlPanel@@EEAA@XZ @ 0x180370E84
 * Callers:
 *     ??_ECOpenControlPanel@@EEAAPEAXI@Z @ 0x180370F60 (--_ECOpenControlPanel@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COpenControlPanel::~COpenControlPanel(COpenControlPanel *this)
{
  *(_QWORD *)this = &COpenControlPanel::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenControlPanel::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &COpenControlPanel::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &COpenControlPanel::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 14) = &COpenControlPanel::`vftable'{for `IOpenControlPanel'};
  *((_QWORD *)this + 15) = &COpenControlPanel::`vftable'{for `IControlPanelPrivate'};
  *((_QWORD *)this + 16) = &COpenControlPanel::`vftable'{for `IInitializeCommand'};
  CoTaskMemFree(*((LPVOID *)this + 18));
  CoTaskMemFree(*((LPVOID *)this + 19));
  CExecuteCommandBase::~CExecuteCommandBase(this);
}
