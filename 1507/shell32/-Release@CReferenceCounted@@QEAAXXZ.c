/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x180149E18
 * Callers:
 *     sub_180149C24 @ 0x180149C24 (sub_180149C24.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x180149CDC (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     Function @ 0x180149DA0 (Function.c)
 *     sub_1803538D0 @ 0x1803538D0 (sub_1803538D0.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x180149E70 (--_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z.c)
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  void *(__fastcall *v1)(CGetVolumeNameForVolumeMountPointParams *__hidden, unsigned int); // rdi

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 && this )
  {
    v1 = **(void *(__fastcall ***)(CGetVolumeNameForVolumeMountPointParams *__hidden, unsigned int))this;
    if ( v1 == CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor' )
      CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(this, 1u);
    else
      v1(this, 1u);
  }
}
