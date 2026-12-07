/*
 * XREFs of ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisDevicePowerDown@@YAXPEAX@Z
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisSetDevicePower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@W4_DEVICE_POWER_STATE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfNotifyDevicePower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 *     ndisWdfDevicePowerOn
 * Callees:
 *     <none>
 */

void __fastcall ndisSetDeviceInterfaceState(struct _NDIS_MINIPORT_BLOCK *a1, BOOLEAN a2)
{
  _UNICODE_STRING *p_SymbolicLinkName; // rcx

  p_SymbolicLinkName = &a1->SymbolicLinkName;
  if ( p_SymbolicLinkName->Buffer )
  {
    IoSetDeviceInterfaceState(p_SymbolicLinkName, a2);
  }
  if ( a1->DevinterfaceNetSymbolicLinkName.Buffer )
  {
    IoSetDeviceInterfaceState(&a1->DevinterfaceNetSymbolicLinkName, a2);
  }
  if ( a1->DevinterfaceVirtSymbolicLinkName.Buffer )
  {
    IoSetDeviceInterfaceState(&a1->DevinterfaceVirtSymbolicLinkName, a2);
  }
}
