/*
 * XREFs of ??1?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CKeyframeAnimation@@UEAA@XZ
 * Callees:
 *     ??1KeyframeSequence@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall std::unique_ptr<KeyframeSequence>::~unique_ptr<KeyframeSequence>(KeyframeSequence **a1)
{
  KeyframeSequence *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    KeyframeSequence::~KeyframeSequence(*a1);
    operator delete(v1);
  }
}
