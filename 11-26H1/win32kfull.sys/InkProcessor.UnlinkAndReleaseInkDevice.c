/*
 * XREFs of ?UnlinkAndReleaseInkDevice@InkProcessor@@AEAAXPEAPEAVInkDevice@@@Z
 * Callers:
 *     ??1InkProcessor@@AEAA@XZ
 *     ?OnDeviceRemoved@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??_EInkDevice@@UEAAPEAXI@Z
 *     ?Unlink@ListEntry@@YAXPEAU_LIST_ENTRY@@@Z
 */

void __fastcall InkProcessor::UnlinkAndReleaseInkDevice(InkProcessor *this, struct _LIST_ENTRY *a2)
{
  ListEntry::Unlink((ListEntry ***)&a2->Flink[5].Blink, a2);
  if ( a2->Flink )
  {
    InkDevice::`vector deleting destructor'((InkDevice *)a2->Flink, 1);
  }
  a2->Flink = 0LL;
}
