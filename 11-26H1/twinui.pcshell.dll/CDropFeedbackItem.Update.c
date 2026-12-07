/*
 * XREFs of ?Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAnimationType@CDropFeedbackItem@@AEAA?AW4DCompThumbnailAnimation@@XZ
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z
 */

__int64 __fastcall CDropFeedbackItem::Update(CDropFeedbackItem *this, struct IDCompBatchAnimationCallback *a2)
{
  unsigned int AnimationType; // eax
  __int64 *v3; // r8
  __int64 v4; // r9

  AnimationType = CDropFeedbackItem::_GetAnimationType((__int64)this, (__int64)a2, (__int64)a2);
  return CDropFeedbackItem::_Update(v4, AnimationType, v3);
}
