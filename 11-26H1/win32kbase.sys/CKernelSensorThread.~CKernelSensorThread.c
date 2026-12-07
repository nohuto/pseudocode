/*
 * XREFs of ??1CKernelSensorThread@@UEAA@XZ
 * Callers:
 *     ??_GCKernelSensorThread@@UEAAPEAXI@Z
 * Callees:
 *     ?DestroyEventHandles@CKernelSensorThread@@QEAAXXZ
 */

void __fastcall CKernelSensorThread::~CKernelSensorThread(CKernelSensorThread *this)
{
  *(_QWORD *)this = &CKernelSensorThread::`vftable';
  CKernelSensorThread::DestroyEventHandles(this);
  *(_QWORD *)this = &CInputThreadBase::`vftable';
}
