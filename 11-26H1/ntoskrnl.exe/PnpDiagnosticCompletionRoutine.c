/*
 * XREFs of PnpDiagnosticCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IoFindDeviceThatFailedIrp
 *     IoFreeIrp
 *     KeSetEvent
 */

__int64 __fastcall PnpDiagnosticCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  IRP *v5; // r9
  __int64 DeviceThatFailedIrp; // rax

  v3 = *(_DWORD *)(a2 + 48);
  *(_DWORD *)(a3 + 32) = v3;
  v5 = (IRP *)a2;
  if ( v3 < 0 )
  {
    DeviceThatFailedIrp = IoFindDeviceThatFailedIrp((IRP *)a2);
    if ( DeviceThatFailedIrp )
    {
      *(_QWORD *)a3 = *(_QWORD *)(DeviceThatFailedIrp + 8);
    }
  }
  IoFreeIrp(v5);
  KeSetEvent((PRKEVENT)(a3 + 8), 0, 0);
  return 3221225494LL;
}
