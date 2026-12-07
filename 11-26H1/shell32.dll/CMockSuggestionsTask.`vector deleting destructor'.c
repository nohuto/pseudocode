/*
 * XREFs of ??_ECMockSuggestionsTask@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMockSuggestionsTask@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMockSuggestionsTask *__fastcall CMockSuggestionsTask::`vector deleting destructor'(
        CMockSuggestionsTask *this,
        char a2)
{
  CMockSuggestionsTask::~CMockSuggestionsTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  }
  return this;
}
