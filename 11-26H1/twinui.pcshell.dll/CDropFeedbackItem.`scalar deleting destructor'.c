/*
 * XREFs of ??_GCDropFeedbackItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDropFeedbackItem@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CDropFeedbackItem *__fastcall CDropFeedbackItem::`scalar deleting destructor'(CDropFeedbackItem *this, char a2)
{
  CDropFeedbackItem::~CDropFeedbackItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
