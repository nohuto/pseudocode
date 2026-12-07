/*
 * XREFs of ?Release@DXGVMBUSCHANNEL@@QEAAJXZ
 * Callers:
 *     ?CreateVmBusChannel@@YAJPEAXPEAPEAVDXGVMBUSCHANNEL@@@Z
 *     ?DestroyVmBusChannel@@YAXPEAVDXGVMBUSCHANNEL@@@Z
 *     ?UnregisterSubscriber@DXGVMBUSCHANNEL@@IEAAJPEAVDXGCHANNELENDPOINTPROXY@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGVMBUSCHANNEL::Release(DXGVMBUSCHANNEL *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    (**(void (__fastcall ***)(DXGVMBUSCHANNEL *, __int64))this)(this, 1LL);
  }
  return v1;
}
