/*
 * XREFs of ?IsChildOfDataSource@?A0x39def56c@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x18008C718
 * Callers:
 *     ?_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z @ 0x18009A98C (-_OptionallyExpandParent@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18009AE68 (-_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x18008C7E4 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall `anonymous namespace'::IsChildOfDataSource(
        _anonymous_namespace_ *this,
        struct IShellItem *a2,
        const struct _GUID *a3)
{
  char v4; // si
  unsigned __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  if ( (int)GetParentAndChildIDListFromItem(this, &GUID_0000010c_0000_0000_c000_000000000046, &v8, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, v9) >= 0 )
  {
    v6 = v9[0] - (unsigned __int64)a2->lpVtbl;
    if ( (struct IShellItemVtbl *)v9[0] == a2->lpVtbl )
      v6 = v9[1] - (unsigned __int64)a2[1].lpVtbl;
    if ( !v6 )
      v4 = 1;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return v4;
}
