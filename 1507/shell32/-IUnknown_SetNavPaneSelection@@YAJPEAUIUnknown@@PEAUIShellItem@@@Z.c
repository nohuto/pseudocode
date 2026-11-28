/*
 * XREFs of ?IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804F1AC8
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804CA420 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_SetNavPaneSelection(struct IUnknown *a1, struct IShellItem *a2)
{
  HRESULT v3; // esi
  void *v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = IUnknown_QueryService(a1, &IID_INameSpaceTreeControl, &GUID_028212a3_b627_47e9_8856_c14265554e4f, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64, __int64))(*(_QWORD *)v5 + 88LL))(
           v5,
           a2,
           3LL,
           3LL);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)v5 + 128LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
