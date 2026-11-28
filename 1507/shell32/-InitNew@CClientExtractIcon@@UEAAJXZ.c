/*
 * XREFs of ?InitNew@CClientExtractIcon@@UEAAJXZ @ 0x1803086C0
 * Callers:
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x180307F38 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CClientExtractIcon::InitNew(CClientExtractIcon *this)
{
  HKEY v2; // rcx
  __int64 v3; // rax
  OLECHAR *v4; // rcx
  OLECHAR *v5; // rcx

  SafeRelease<IShellFolder3>((__int64 *)this + 5);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  CoTaskMemFree(*((LPVOID *)this + 7));
  v2 = (HKEY)*((_QWORD *)this + 12);
  if ( v2 )
    RegCloseKey(v2);
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = 0LL;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
    *((_QWORD *)this + 11) = 0LL;
  }
  SysFreeString(*((BSTR *)this + 8));
  v4 = (OLECHAR *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 8) = 0LL;
  SysFreeString(v4);
  v5 = (OLECHAR *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 9) = 0LL;
  SysFreeString(v5);
  *((_QWORD *)this + 10) = 0LL;
  return 0LL;
}
