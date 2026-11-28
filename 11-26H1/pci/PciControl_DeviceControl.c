/*
 * XREFs of PciControl_DeviceControl @ 0x1400AC110
 * Callers:
 *     PciDispatchDeviceControl @ 0x140016750 (PciDispatchDeviceControl.c)
 * Callees:
 *     PciCtrlQueryDeviceResources @ 0x14002A8B0 (PciCtrlQueryDeviceResources.c)
 *     VmProxyAddRemovePath @ 0x14006DE68 (VmProxyAddRemovePath.c)
 *     PciCtrlHandleConfigSpaceAccess @ 0x140076A28 (PciCtrlHandleConfigSpaceAccess.c)
 *     PciCtrlHandleDeviceReset @ 0x140076C5C (PciCtrlHandleDeviceReset.c)
 *     PciCtrlQueryCxlHostBridgePath @ 0x140077584 (PciCtrlQueryCxlHostBridgePath.c)
 *     PciCtrlQueryGetCxlDvsec0 @ 0x140077624 (PciCtrlQueryGetCxlDvsec0.c)
 *     PciCtrlQueryGetCxlOsc @ 0x1400776D0 (PciCtrlQueryGetCxlOsc.c)
 *     PciCtrlQueryGetCxlRegisterLocatorDvsec @ 0x140077770 (PciCtrlQueryGetCxlRegisterLocatorDvsec.c)
 *     PciQueryDeviceUsage @ 0x140077860 (PciQueryDeviceUsage.c)
 *     VmProxyClearPath @ 0x14008C7DC (VmProxyClearPath.c)
 */

__int64 __fastcall PciControl_DeviceControl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rcx
  unsigned int LowPart; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  char v11; // r8
  unsigned int CxlOsc; // eax
  char v13; // r9
  char v14; // r8
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart > 0x220020 )
  {
    v15 = LowPart - 2228260;
    if ( !v15 )
    {
      CxlOsc = PciCtrlHandleConfigSpaceAccess(a2);
      goto LABEL_34;
    }
    v16 = v15 - 4;
    if ( !v16 )
    {
      CxlOsc = PciCtrlHandleDeviceReset(a2);
      goto LABEL_34;
    }
    v17 = v16 - 44;
    if ( !v17 )
    {
      CxlOsc = PciCtrlQueryGetCxlOsc((__int64)a2);
      goto LABEL_34;
    }
    v18 = v17 - 4;
    if ( !v18 )
    {
      CxlOsc = PciCtrlQueryGetCxlDvsec0((__int64)a2);
      goto LABEL_34;
    }
    v19 = v18 - 4;
    if ( !v19 )
    {
      CxlOsc = PciCtrlQueryGetCxlRegisterLocatorDvsec((__int64)a2);
      goto LABEL_34;
    }
    if ( v19 == 8 )
    {
      CxlOsc = PciCtrlQueryCxlHostBridgePath((__int64)a2);
      goto LABEL_34;
    }
    goto LABEL_27;
  }
  if ( LowPart == 2228256 )
  {
    CxlOsc = PciCtrlQueryDeviceResources(a2);
    goto LABEL_34;
  }
  v5 = LowPart - 2228224;
  if ( !v5 )
  {
    v13 = 1;
    goto LABEL_18;
  }
  v6 = v5 - 4;
  if ( !v6 )
  {
    v13 = 0;
LABEL_18:
    v14 = 0;
    goto LABEL_13;
  }
  v7 = v6 - 4;
  if ( !v7 )
  {
    v11 = 0;
    goto LABEL_11;
  }
  v8 = v7 - 4;
  if ( !v8 )
  {
    CxlOsc = PciQueryDeviceUsage(a2);
    goto LABEL_34;
  }
  v9 = v8 - 4;
  if ( !v9 )
  {
    v13 = 1;
    v14 = 1;
    goto LABEL_13;
  }
  v10 = v9 - 4;
  if ( !v10 )
  {
    v13 = 0;
    v14 = 1;
LABEL_13:
    CxlOsc = VmProxyAddRemovePath(v3, (__int64)a2, v14, v13);
    goto LABEL_34;
  }
  if ( v10 == 4 )
  {
    v11 = 1;
LABEL_11:
    CxlOsc = VmProxyClearPath(v3, (__int64)a2, v11);
LABEL_34:
    v20 = CxlOsc;
    goto LABEL_35;
  }
LABEL_27:
  v20 = -1073741808;
LABEL_35:
  a2->IoStatus.Status = v20;
  IofCompleteRequest(a2, 0);
  return v20;
}
