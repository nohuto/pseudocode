/*
 * XREFs of ?PrepareApplicationForLaunch@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUITaskWindow@@@Z
 * Callers:
 *     ?PrepareEnsuredViewForShow@CImmersiveApp@@UEAAXXZ
 * Callees:
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@W4GHOST_STATUS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CImmersiveApp::CImmersiveWindowCollection::PrepareApplicationForLaunch(
        CImmersiveApp::CImmersiveWindowCollection *this,
        struct ITaskWindow *a2)
{
  if ( !a2 || !(*(__int64 (__fastcall **)(struct ITaskWindow *))(*(_QWORD *)a2 + 32LL))(a2) )
  {
    CImmersiveApp::CImmersiveWindowCollection::ShowSystemVisual(
      (__int64)this,
      2LL,
      *(_BYTE *)(*((_QWORD *)this + 19) + 746LL) != 0 ? 0x20 : 0);
  }
}
