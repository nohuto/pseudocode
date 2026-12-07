/*
 * XREFs of sscanf_s
 * Callers:
 *     RtlIncrementCorrelationVector
 * Callees:
 *     _invalid_parameter
 *     _sinput_s
 */

int sscanf_s(const char *const Buffer, const char *const Format, ...)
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
    while ( Buffer[v4] );
    return sinput_s((char *)Buffer, v4, (unsigned __int8 *)Format, (_BYTE **)va);
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
