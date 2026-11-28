/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x18030FC5C
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18030FC80 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
