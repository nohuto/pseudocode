/*
 * XREFs of PnpStopDeviceSubtree
 * Callers:
 *     PnpRebalance
 *     PnpStopDeviceSubtree
 * Callees:
 *     IopQueryReconfiguration
 *     PipSetDevNodeState
 *     PnpStopDeviceSubtree
 */

void __fastcall PnpStopDeviceSubtree(__int64 a1)
{
  _QWORD *i; // rbx

  for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
  {
    PnpStopDeviceSubtree(i);
  }
  if ( *(_DWORD *)(a1 + 300) == 779 )
  {
    IopQueryReconfiguration(4, *(_QWORD **)(a1 + 32));
    PipSetDevNodeState(a1, 780);
  }
}
