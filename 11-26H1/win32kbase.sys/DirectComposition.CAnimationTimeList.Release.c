/*
 * XREFs of ?Release@CAnimationTimeList@DirectComposition@@QEAAKXZ
 * Callers:
 *     ??1CAnimationMarshaler@DirectComposition@@UEAA@XZ
 *     ?ClearAnimationTimeList@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?FindAndDequeueFromTimeList@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationMarshaler@2@@Z
 *     ?SetAnimationTimeState@CApplicationChannel@DirectComposition@@QEAAXPEAVCAnimationTimeList@2@_K@Z
 *     ?UpdateAnimationTimeState@CAnimationMarshaler@DirectComposition@@IEAAX_K@Z
 * Callees:
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CAnimationTimeList::Release(DirectComposition::CAnimationTimeList *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 )
  {
    GreDeleteFastMutex((char *)this);
  }
  return v1;
}
