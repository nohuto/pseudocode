/*
 * XREFs of IopPoHandleIrp
 * Callers:
 *     IofCallDriver
 *     IopfCallDriver
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PoHandleIrp
 */

__int64 __fastcall IopPoHandleIrp(IRP *a1)
{
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( PoHandleIrp(a1, &v3) )
  {
    return v3;
  }
  else
  {
    return guard_dispatch_icall_no_overrides((__int64)a1->Tail.Overlay.CurrentStackLocation->DeviceObject, a1);
  }
}
