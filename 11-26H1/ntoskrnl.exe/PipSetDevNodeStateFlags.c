/*
 * XREFs of PipSetDevNodeStateFlags
 * Callers:
 *     IopQueueDeviceResetEvent
 * Callees:
 *     IoGetDeviceAttachmentBaseRef
 *     ObfDereferenceObject
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

__int64 __fastcall PipSetDevNodeStateFlags(PDEVICE_OBJECT DeviceObject)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  PDEVICE_OBJECT v3; // rdx
  unsigned int v4; // ebx
  _DWORD *DeviceNode; // rcx
  int v6; // eax

  PpDevNodeLockTree(1);
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  v3 = DeviceAttachmentBaseRef;
  if ( DeviceAttachmentBaseRef )
  {
    DeviceNode = DeviceAttachmentBaseRef->DeviceObjectExtension->DeviceNode;
    if ( DeviceNode && (unsigned int)(DeviceNode[75] - 789) > 1 )
    {
      v6 = DeviceNode[176];
      if ( (v6 & 0x8000) != 0 )
      {
        v4 = 255;
      }
      else
      {
        DeviceNode[176] = v6 | 0x8000;
        v4 = 0;
      }
    }
    else
    {
      v4 = -1073741738;
    }
    ObfDereferenceObject(v3);
  }
  else
  {
    v4 = -1073741808;
  }
  PpDevNodeUnlockTree(1);
  return v4;
}
