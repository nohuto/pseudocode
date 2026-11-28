/*
 * XREFs of FdoRemoveDevice @ 0x140029970
 * Callers:
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 *     PrepareParentFDOForRemove @ 0x140009DD4 (PrepareParentFDOForRemove.c)
 *     FreeParentFDOResources @ 0x140029A28 (FreeParentFDOResources.c)
 */

__int64 __fastcall FdoRemoveDevice(__int64 a1, _IRP *a2)
{
  unsigned __int32 v4; // ebx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 1368),
      4u,
      2u,
      0x27u,
      (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids,
      *(_QWORD *)(a1 + 32),
      a2);
  PrepareParentFDOForRemove(a1, a2);
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Status = 0;
  v4 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 + 40));
  FreeParentFDOResources(a1);
  return v4;
}
