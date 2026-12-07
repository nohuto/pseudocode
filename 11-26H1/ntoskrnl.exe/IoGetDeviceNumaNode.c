/*
 * XREFs of IoGetDeviceNumaNode
 * Callers:
 *     IopGetNumaNodeInformation
 * Callees:
 *     KeQueryHighestNodeNumber
 */

NTSTATUS __stdcall IoGetDeviceNumaNode(PDEVICE_OBJECT Pdo, PUSHORT NodeNumber)
{
  PVOID DeviceNode; // rcx

  if ( !Pdo )
  {
    return STATUS_INVALID_PARAMETER;
  }
  DeviceNode = Pdo->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (*((_DWORD *)DeviceNode + 99) & 0x20000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *((_DWORD *)DeviceNode + 165) <= 0xFFFFFFFD )
  {
    *NodeNumber = *((_WORD *)DeviceNode + 330);
    return 0;
  }
  if ( !KeQueryHighestNodeNumber() )
  {
    *NodeNumber = 0;
    return 0;
  }
  return STATUS_NOT_FOUND;
}
