/*
 * XREFs of IoNotifyPowerOperationVetoed
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     PnpSetPowerVetoEvent
 */

__int64 __fastcall IoNotifyPowerOperationVetoed(int a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rax

  if ( !a2 )
  {
    a2 = (_QWORD *)*((_QWORD *)IopRootDeviceNode + 4);
  }
  if ( !*(_QWORD *)(a2[39] + 40LL) )
  {
    return 3221225712LL;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a3 + 312) + 40LL);
  if ( v4 )
  {
    return PnpSetPowerVetoEvent(a1, (__int64)a2, a3, a2, 6, (const void **)(v4 + 40));
  }
  else
  {
    return 3221225713LL;
  }
}
