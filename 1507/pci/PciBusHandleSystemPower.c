/*
 * XREFs of PciBusHandleSystemPower @ 0x1C000DBE4
 * Callers:
 *     PciBus_SetPower @ 0x1C000EB70 (PciBus_SetPower.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBusHandleSystemPower(PDEVICE_OBJECT *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v3; // rax

  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetLock + 24) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetLock
                                                                             + 24);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v3 = a2->Tail.Overlay.CurrentStackLocation;
  v3[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciBusSystemPowerCompletion;
  v3[-1].Context = a1;
  v3[-1].Control = -32;
  IofCallDriver(a1[28], a2);
  return 259LL;
}
