/*
 * XREFs of ??1?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@QEAA@XZ
 * Callers:
 *     _CFSIDLData::CreateFileGroupDescriptor_::_1_::dtor$1
 *     _CFSIDLData::CreateZoneIdMedium_::_1_::dtor$1
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>::~CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return GlobalFree(v2);
}
