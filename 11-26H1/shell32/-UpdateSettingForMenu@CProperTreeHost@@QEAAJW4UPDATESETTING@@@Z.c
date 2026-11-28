/*
 * XREFs of ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x1803B9818
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803B1A50 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803B9770 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 *     ?_IsInCFD@CProperTreeHost@@AEAA_NXZ @ 0x1803B9C08 (-_IsInCFD@CProperTreeHost@@AEAA_NXZ.c)
 */

__int64 __fastcall CProperTreeHost::UpdateSettingForMenu(CProperTreeHost *a1, int a2)
{
  if ( CProperTreeHost::_IsInCFD(a1) )
    return CProperTreeHost::UpdateSetting((__int64)a1 + 384, a2);
  else
    return 0LL;
}
