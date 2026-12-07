/*
 * XREFs of IopfCallDriver
 * Callers:
 *     DifIofCallDriverWrapper
 *     IofCallDriverSpecifyReturn
 *     IopPerfCallDriver
 *     IovCallDriver
 *     IovCallDriverNoIrpTracking
 *     IovCallDriverWithStackBuffer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopPoHandleIrp
 */

__int64 __fastcall IopfCallDriver(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx

  if ( --a2->CurrentLocation <= 0 )
  {
    KeBugCheckEx(0x35u, (ULONG_PTR)a2, 0LL, 0LL, 0LL);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation - 1;
  CurrentStackLocation[-1].DeviceObject = (PDEVICE_OBJECT)a1;
  if ( CurrentStackLocation[-1].MajorFunction == 22
    && (unsigned __int8)(CurrentStackLocation[-1].MinorFunction - 2) <= 1u )
  {
    return IopPoHandleIrp(a2);
  }
  else
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
}
