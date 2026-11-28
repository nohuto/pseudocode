/*
 * XREFs of ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802251DC
 * Callers:
 *     CreateInfoTipFromItem2 @ 0x1802259D0 (CreateInfoTipFromItem2.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802071C0 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

CInfoTip *__fastcall CInfoTip::CInfoTip(CInfoTip *this, char *a2, struct IShellFolder *a3, const ITEMIDLIST *a4)
{
  UINT v7; // edi
  HINSTANCE v8; // rax
  HMODULE v10; // [rsp+40h] [rbp+8h] BYREF

  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CInfoTip::`vftable'{for `IParentAndItem'};
  *((_DWORD *)this + 6) = 1;
  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    StringCchCopyW((char *)this + 220, 1024LL, a2);
  }
  else
  {
    v10 = 0LL;
    v7 = (unsigned __int16)a2;
    v8 = Shell32Instance::get((Shell32Instance *)&v10);
    LoadStringW(v8, v7, (LPWSTR)this + 110, 1024);
    Shell32Instance::~Shell32Instance(&v10);
  }
  *((_QWORD *)this + 4) = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
  Pidl_Set((volatile __int64 *)this + 5, a4);
  return this;
}
