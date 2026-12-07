/*
 * XREFs of ??_GCPhysicalMonitorHandle@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPhysicalMonitorHandle@@UEAA@XZ
 *     ?DDCCIFreeMemory@@YAXPEAX@Z
 */

CPhysicalMonitorHandle *__fastcall CPhysicalMonitorHandle::`scalar deleting destructor'(
        CPhysicalMonitorHandle *this,
        char a2)
{
  CPhysicalMonitorHandle::~CPhysicalMonitorHandle(this);
  if ( (a2 & 1) != 0 )
  {
    DDCCIFreeMemory(this);
  }
  return this;
}
