/*
 * XREFs of ?GetCachedWindowBackgroundTreatment@CVisual@@QEBAPEAVCCachedWindowBackgroundTreatment@@XZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callees:
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 */

struct CCachedWindowBackgroundTreatment *__fastcall CVisual::GetCachedWindowBackgroundTreatment(CVisual *this)
{
  unsigned int Slot; // eax
  __int64 v2; // r10
  unsigned __int64 v3; // rax

  if ( (**((_DWORD **)this + 28) & 0x400000) == 0 )
  {
    return 0LL;
  }
  Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(*((_QWORD *)this + 28), 10);
  if ( Slot >= *(_DWORD *)(v2 + 4) )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = v2 + ((*(unsigned int *)(v2 + 4) + 15LL) & 0xFFFFFFFFFFFFFFF8uLL) + 8LL * Slot;
  }
  return *(struct CCachedWindowBackgroundTreatment **)v3;
}
