/*
 * XREFs of ?_SetGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 * Callers:
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z
 *     ?ProcessActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@_NPEA_N@Z
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@W4GHOST_STATUS@@@Z
 * Callees:
 *     ?_HandleGhostStatusChange@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@0@Z
 *     WPP_SF_Ld
 */

int __fastcall CImmersiveApp::CImmersiveWindowCollection::_SetGhostStatus(
        CImmersiveApp::CImmersiveWindowCollection *a1,
        int a2)
{
  int v4; // edx
  int v6; // [rsp+20h] [rbp-18h]

  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    v6 = *((_DWORD *)a1 + 51);
    WPP_SF_Ld(
      *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
      0x18u,
      &WPP_f26637f711bb32cbd25b0bd5f8e98646_Traceguids,
      a2,
      v6);
  }
  v4 = *((_DWORD *)a1 + 51);
  *((_DWORD *)a1 + 51) = a2;
  return CImmersiveApp::CImmersiveWindowCollection::_HandleGhostStatusChange(a1, v4, a2);
}
