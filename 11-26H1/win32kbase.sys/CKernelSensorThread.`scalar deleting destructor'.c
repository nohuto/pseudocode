/*
 * XREFs of ??_GCKernelSensorThread@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKernelSensorThread@@UEAA@XZ
 *     ??3CDeviceAcceleration@@SAXPEAX@Z
 */

CKernelSensorThread *__fastcall CKernelSensorThread::`scalar deleting destructor'(CKernelSensorThread *this, char a2)
{
  CKernelSensorThread::~CKernelSensorThread(this);
  if ( (a2 & 1) != 0 )
  {
    CDeviceAcceleration::operator delete((char *)this);
  }
  return this;
}
