/*
 * XREFs of ??1KeyframeSequence@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAA@XZ
 *     ?reset@?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAAXPEAVKeyframeSequence@@@Z
 *     ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEBUKeyframeData@@@Z
 * Callees:
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyframeSequence::~KeyframeSequence(KeyframeSequence *this)
{
  KeyframeSequence::RemoveAllKeyFrames(this);
  if ( *((_DWORD *)this + 16) == 11 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  }
}
