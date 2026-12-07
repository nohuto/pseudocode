/*
 * XREFs of ?StopImpl@CDisplayBlackCurtainAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 */

__int64 __fastcall CDisplayBlackCurtainAnimatedVisual::StopImpl(CDisplayBlackCurtainAnimatedVisual *this)
{
  CTimelineBase *v1; // rax

  v1 = (CTimelineBase *)*((_QWORD *)this + 45);
  *((_QWORD *)this + 45) = 0LL;
  if ( v1 )
  {
    CTimelineBase::Release(v1);
  }
  return 0LL;
}
