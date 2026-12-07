/*
 * XREFs of ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_IsInCFD@CProperTreeHost@@AEAA_NXZ
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z
 */

__int64 __fastcall CProperTreeHost::UpdateSettingForMenu(IUnknown **a1, int a2)
{
  if ( CProperTreeHost::_IsInCFD(a1) )
  {
    return CProperTreeHost::UpdateSetting((__int64)(a1 + 48), a2);
  }
  else
  {
    return 0LL;
  }
}
