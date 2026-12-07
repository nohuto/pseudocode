/*
 * XREFs of ?EnsureSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@W4GHOST_STATUS@@@Z
 * Callers:
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     ?_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@W4GHOST_STATUS@@@Z
 */

void __fastcall CImmersiveApp::CImmersiveWindowCollection::EnsureSystemVisual(
        CImmersiveApp::CImmersiveWindowCollection *a1,
        __int64 a2,
        unsigned int a3)
{
  if ( CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost(a1) )
  {
    CImmersiveApp::CImmersiveWindowCollection::_AddGhostStatus((__int64)a1, a3);
  }
  else
  {
    CImmersiveApp::CImmersiveWindowCollection::ShowSystemVisual((__int64)a1, 0LL, a3);
  }
}
