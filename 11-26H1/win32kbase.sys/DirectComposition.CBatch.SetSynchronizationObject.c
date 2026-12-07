/*
 * XREFs of ?SetSynchronizationObject@CBatch@DirectComposition@@QEAAXPEBUSynchronizationObject@2@@Z
 * Callers:
 *     ?ReturnProcessedBatch@CApplicationChannel@DirectComposition@@QEAAXPEAVCBatch@2@@Z
 *     ?SubmitBatch@CApplicationChannel@DirectComposition@@IEAAXPEAVCBatch@2@0_NPEBUSynchronizationObject@2@@Z
 * Callees:
 *     ?ReferenceBatch@CSynchronizationInfo@DirectComposition@@QEBAXXZ
 */

void __fastcall DirectComposition::CBatch::SetSynchronizationObject(
        DirectComposition::CBatch *this,
        const struct DirectComposition::SynchronizationObject *a2)
{
  void *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8

  v4 = (void *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  *((_QWORD *)this + 10) = a2;
  if ( a2 )
  {
    ObReferenceObjectByPointer(a2, 3u, ExCompositionObjectType, 0);
    DirectComposition::CSynchronizationInfo::ReferenceBatch(
      (DirectComposition::CSynchronizationInfo *)(*((_QWORD *)this + 10) + 24LL),
      v5,
      v6);
    *((_BYTE *)this + 32) |= 0x20u;
  }
  else
  {
    *((_BYTE *)this + 32) &= ~0x20u;
  }
}
