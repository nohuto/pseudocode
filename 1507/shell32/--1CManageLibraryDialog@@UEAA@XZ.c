/*
 * XREFs of ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803ED1C8
 * Callers:
 *     ??_ECManageLibraryDialog@@UEAAPEAXI@Z @ 0x1803ED360 (--_ECManageLibraryDialog@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CManageLibraryLocationBase@@MEAA@XZ @ 0x1803ED278 (--1CManageLibraryLocationBase@@MEAA@XZ.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1803EE06C (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 */

void __fastcall CManageLibraryDialog::~CManageLibraryDialog(CManageLibraryDialog *this)
{
  CManageLibraryLocationBase *v2; // rdi
  __int64 v3; // rax

  *(_QWORD *)this = &CManageLibraryDialog::`vftable';
  v2 = (CManageLibraryDialog *)((char *)this + 248);
  *((_QWORD *)this + 31) = &CManageLibraryDialog::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 32) = &CManageLibraryDialog::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 33) = &CManageLibraryDialog::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 34) = &CManageLibraryDialog::`vftable'{for `CSaveLocationPropertyBag'};
  v3 = *((_QWORD *)this + 90);
  if ( v3 )
  {
    *(_DWORD *)(v3 + 4) = 1;
    CGetSupportStatusTask::Release(*((CGetSupportStatusTask **)this + 90));
  }
  CoTaskMemFree(*((LPVOID *)this + 91));
  CoTaskMemFree(*((LPVOID *)this + 92));
  CManageLibraryLocationBase::~CManageLibraryLocationBase(v2);
  DirectUI::HWNDElement::~HWNDElement(this);
}
