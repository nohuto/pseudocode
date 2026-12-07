/*
 * XREFs of ?DisableStablePowerState@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?DisableStablePowerState@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ?DisableStablePState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?ReleaseStablePowerReferenceWithoutLock@ADAPTER_RENDER@@QEAAXXZ
 *     ?SetPowerComponentIdleCBInternal@DXGADAPTER@@QEAAXIK@Z
 */

void __fastcall DXGADAPTER::DisableStablePowerState(DXGADAPTER *this)
{
  ULONG i; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  ADAPTER_RENDER *v6; // rcx

  if ( *((_BYTE *)this + 3775) )
  {
    for ( i = 0; i < *((_DWORD *)this + 870); ++i )
    {
      v3 = 520LL * i;
      v4 = *((_QWORD *)this + 417);
      if ( !*(_DWORD *)(v4 + v3 + 208) )
      {
        v5 = *(_QWORD *)(v4 + v3 + 512);
        if ( v5 )
        {
          DXGPOWERSTATISTICSTRANSITIONENGINE::DisableStablePState((KSPIN_LOCK *)(v5 + 136));
        }
        DXGADAPTER::SetPowerComponentIdleCBInternal(this, i, 0);
      }
    }
    v6 = (ADAPTER_RENDER *)*((_QWORD *)this + 405);
    if ( v6 )
    {
      ADAPTER_RENDER::ReleaseStablePowerReferenceWithoutLock(v6);
    }
    *((_BYTE *)this + 3775) = 0;
  }
}
