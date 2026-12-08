/*
 * XREFs of ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$InitialNavToDefaultLocation@PEBGW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@FileExplorerTelemetry@@SAX$$QEAPEBG$$QEAW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@Z
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COpenDefaultLocationCommand::Execute(COpenDefaultLocationCommand *this)
{
  COpenDefaultLocationCommand *v2; // rcx
  int NavTarget; // ebx
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  IShellItem *v5; // rcx
  int FileExplorerDefaultNavigationTarget; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  IShellItem *psi[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR *v11; // [rsp+50h] [rbp-B0h]
  CHAR pszDst[64]; // [rsp+A8h] [rbp-58h] BYREF
  void *ppv; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v14[6]; // [rsp+F0h] [rbp-10h] BYREF

  psi[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)psi);
  NavTarget = COpenDefaultLocationCommand::_GetNavTarget(v2, psi);
  if ( NavTarget >= 0 )
  {
    SHCreateShellItemArrayFromShellItem(psi[0], &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
    CExecuteItem::_InitMembers((CExecuteItem *)v10);
    v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
    SafeRelease<IUpdatableItemSet>((IUnknown *)v14);
    if ( v4 )
    {
      (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, v14);
    }
    SHUnicodeToAnsi(*((PCWSTR *)this + 17), pszDst, 64);
    v11 = pszDst;
    FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget();
    v8 = *((_QWORD *)this + 17);
    FileExplorerTelemetry::InitialNavToDefaultLocation<unsigned short const *,enum Windows::Internal::Shell::FileExplorer::NavigationTarget>(
      &v8,
      &FileExplorerDefaultNavigationTarget);
    NavTarget = CExecuteItem::Execute((CExecuteItem *)v10);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v10);
  }
  v5 = psi[0];
  if ( psi[0] )
  {
    psi[0] = 0LL;
    ((void (__fastcall *)(IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)NavTarget;
}
