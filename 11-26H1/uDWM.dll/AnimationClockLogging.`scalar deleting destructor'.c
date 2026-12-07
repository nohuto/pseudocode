/*
 * XREFs of ??_GAnimationClockLogging@@UEAAPEAXI@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?1??Instance@UDwmTrace@@KAPEAV3@XZ@SA@XZ
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

AnimationClockLogging *__fastcall AnimationClockLogging::`scalar deleting destructor'(
        AnimationClockLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
