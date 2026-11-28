/*
 * XREFs of ??_ECShellFeedbackService@@MEAAPEAXI@Z @ 0x18012AE98
 * Callers:
 *     ??_ECShellFeedbackService@@OBA@EAAPEAXI@Z @ 0x180151A90 (--_ECShellFeedbackService@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellFeedbackService@@MEAA@XZ @ 0x18012ADD4 (--1CShellFeedbackService@@MEAA@XZ.c)
 */

CShellFeedbackService *__fastcall CShellFeedbackService::`vector deleting destructor'(
        CShellFeedbackService *this,
        char a2)
{
  CShellFeedbackService::~CShellFeedbackService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
