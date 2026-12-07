/*
 * XREFs of sscanf_s
 * Callers:
 *     HvlDebuggerSupportInitialize
 *     RtlIncrementCorrelationVector
 * Callees:
 *     _sinput_s
 *     xHalTimerWatchdogStop
 */

int sscanf_s(const char *Src, const char *Format, ...)
{
  unsigned __int64 v4; // rdx
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  if ( Format )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( Src[v4] );
    return sinput_s((char *)Src, v4, (unsigned __int8 *)Format, (_BYTE **)va);
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
