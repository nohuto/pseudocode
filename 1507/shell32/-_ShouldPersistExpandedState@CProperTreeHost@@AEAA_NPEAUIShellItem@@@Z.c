/*
 * XREFs of ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18009AE68
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180099F70 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?IsChildOfDataSource@?A0x39def56c@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x18008C718 (-IsChildOfDataSource@-A0x39def56c@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CProperTreeHost::_ShouldPersistExpandedState(
        CProperTreeHost *this,
        struct IShellItem *a2,
        const struct _GUID *a3)
{
  char v4; // di
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( `anonymous namespace'::IsChildOfDataSource(
         (_anonymous_namespace_ *)a2,
         (struct IShellItem *)&CLSID_ShellDesktop,
         a3) )
  {
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
             a2,
             0x100000LL,
             v6) != 0;
  }
  return v4;
}
