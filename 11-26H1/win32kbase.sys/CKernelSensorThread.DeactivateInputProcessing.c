/*
 * XREFs of ?DeactivateInputProcessing@CKernelSensorThread@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DeactivateInputProcessing@CInputThreadBase@@UEAA_NXZ
 *     ?DestroyEventHandles@CKernelSensorThread@@QEAAXXZ
 */

char __fastcall CKernelSensorThread::DeactivateInputProcessing(CKernelSensorThread *this)
{
  char v2; // bl

  v2 = CInputThreadBase::DeactivateInputProcessing(this);
  if ( v2 )
  {
    CKernelSensorThread::DestroyEventHandles(this);
  }
  return v2;
}
