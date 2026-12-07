/*
 * XREFs of PoFxNotifySurprisePowerOn
 * Callers:
 *     DifPoFxNotifySurprisePowerOnWrapper
 * Callees:
 *     PopDirectedDripsStartDisengageTimer
 *     PopFxDereferenceDevice
 *     PopFxLockDevice
 *     PopPepSurprisePowerOn
 */

void PoFxNotifySurprisePowerOn(PDEVICE_OBJECT Pdo)
{
  PDEVICE_OBJECT v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rdi
  _DWORD *DeviceNode; // rax

  v1 = Pdo;
  if ( Pdo )
  {
    Pdo = (PDEVICE_OBJECT)Pdo->DeviceObjectExtension->DeviceNode;
  }
  v2 = PopFxLockDevice((__int64)Pdo, 1, 1);
  v3 = v2;
  if ( v2 )
  {
    PopPepSurprisePowerOn(*(_QWORD *)(v2 + 56));
    PopFxDereferenceDevice(v3, 1);
    if ( v1 )
    {
      DeviceNode = v1->DeviceObjectExtension->DeviceNode;
      if ( DeviceNode )
      {
        if ( (DeviceNode[190] & 0x30000) != 0 )
        {
          PopDirectedDripsStartDisengageTimer(1);
        }
      }
    }
  }
}
