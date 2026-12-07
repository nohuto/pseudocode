/*
 * XREFs of IoUnregisterShutdownNotification
 * Callers:
 *     DifIoUnregisterShutdownNotificationWrapper
 *     IoDeleteDevice
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 *     ObfDereferenceObject
 */

void __stdcall IoUnregisterShutdownNotification(PDEVICE_OBJECT DeviceObject)
{
  KIRQL v2; // al
  PVOID *v3; // rdi
  KIRQL v4; // bp
  PVOID *v5; // rcx
  PVOID **v6; // rax
  PVOID *v7; // rbx
  PVOID *i; // rdi
  PVOID *v9; // rax
  PVOID **v10; // rcx
  PVOID *v11; // rbx

  MmLockPagableSectionByHandle(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
  v2 = KeAcquireQueuedSpinLock(0xAuLL);
  v3 = (PVOID *)IopNotifyShutdownQueueHead;
  v4 = v2;
  while ( v3 != &IopNotifyShutdownQueueHead )
  {
    if ( v3[2] == DeviceObject )
    {
      v5 = (PVOID *)*v3;
      if ( *((PVOID **)*v3 + 1) != v3 || (v6 = (PVOID **)v3[1], *v6 != v3) )
      {
LABEL_16:
        __fastfail(3u);
      }
      *v6 = v5;
      v7 = v3;
      v5[1] = v6;
      v3 = (PVOID *)v3[1];
      ObfDereferenceObject(DeviceObject);
      ExFreePoolWithTag(v7, 0);
    }
    v3 = (PVOID *)*v3;
  }
  for ( i = (PVOID *)IopNotifyLastChanceShutdownQueueHead; i != &IopNotifyLastChanceShutdownQueueHead; i = (PVOID *)*i )
  {
    if ( i[2] == DeviceObject )
    {
      v9 = (PVOID *)*i;
      if ( *((PVOID **)*i + 1) != i )
      {
        goto LABEL_16;
      }
      v10 = (PVOID **)i[1];
      if ( *v10 != i )
      {
        goto LABEL_16;
      }
      *v10 = v9;
      v11 = i;
      v9[1] = v10;
      i = (PVOID *)i[1];
      ObfDereferenceObject(DeviceObject);
      ExFreePoolWithTag(v11, 0);
    }
  }
  KeReleaseQueuedSpinLock(0xAuLL, v4);
  MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
  DeviceObject->Flags &= ~0x800u;
}
