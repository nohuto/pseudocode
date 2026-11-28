/*
 * XREFs of ??1CComControlBase@ATL@@QEAA@XZ @ 0x1804A7AD8
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804A7BC8 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ATL::CComControlBase::~CComControlBase(ATL::CComControlBase *this)
{
  HWND v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rdi

  v2 = (HWND)**((_QWORD **)this + 11);
  if ( v2 )
    DestroyWindow(v2);
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 6));
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*((_QWORD *)this + 5));
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(*((_QWORD *)this + 4));
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 16LL))(*((_QWORD *)this + 3));
  v7 = *((_QWORD *)this + 2);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 16LL))(*((_QWORD *)this + 2));
  v8 = *((_QWORD *)this + 1);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
}
