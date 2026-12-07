/*
 * XREFs of ??_GStringFeedbackEngineExternal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1StringFeedbackEngineExternal@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

StringFeedbackEngineExternal *__fastcall StringFeedbackEngineExternal::`scalar deleting destructor'(
        StringFeedbackEngineExternal *this,
        char a2)
{
  StringFeedbackEngineExternal::~StringFeedbackEngineExternal(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}
