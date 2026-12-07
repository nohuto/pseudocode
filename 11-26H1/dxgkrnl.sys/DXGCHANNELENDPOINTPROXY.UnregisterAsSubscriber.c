/*
 * XREFs of ?UnregisterAsSubscriber@DXGCHANNELENDPOINTPROXY@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterSubscriber@DXGVMBUSCHANNEL@@IEAAJPEAVDXGCHANNELENDPOINTPROXY@@@Z
 */

__int64 __fastcall DXGCHANNELENDPOINTPROXY::UnregisterAsSubscriber(DXGVMBUSCHANNEL **this)
{
  return DXGVMBUSCHANNEL::UnregisterSubscriber(this[16], (struct DXGCHANNELENDPOINTPROXY *)this);
}
