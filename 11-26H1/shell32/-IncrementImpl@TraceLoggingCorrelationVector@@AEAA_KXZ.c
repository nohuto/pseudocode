/*
 * XREFs of ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x18011D360
 * Callers:
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18011D1C0 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18011D2D0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLoggingCorrelationVector::IncrementImpl(TraceLoggingCorrelationVector *this)
{
  signed __int64 v1; // r8
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // r9

  do
  {
    while ( 1 )
    {
      v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)this + 17, 0LL);
      if ( (unsigned int)v1 == 0x7FFFFFFFLL || v1 < 0 )
        return v1;
      v2 = HIDWORD(v1) & 0x7FFFFFFF;
      if ( (unsigned int)v1 == 9999999LL
        || (unsigned int)v1 == 9LL
        || (unsigned int)v1 == 99LL
        || (unsigned int)v1 == 999LL
        || (unsigned int)v1 == 9999LL
        || (unsigned int)v1 == 99999LL
        || (unsigned int)v1 == 999999LL
        || (unsigned int)v1 == 99999999LL
        || (unsigned int)v1 == 999999999LL )
      {
        ++v2;
      }
      v3 = v2 << 32;
      if ( v2 >= *((unsigned __int8 *)this + 130) )
        break;
      if ( v1 == _InterlockedCompareExchange64(
                   (volatile signed __int64 *)this + 17,
                   (v3 | ((unsigned int)v1 + 1LL)) & 0x7FFFFFFFFFFFFFFFLL,
                   v1) )
        return (v3 | ((unsigned int)v1 + 1LL)) & 0x7FFFFFFFFFFFFFFFLL;
    }
    v5 = (unsigned int)v1 | v3 | 0x8000000000000000uLL;
  }
  while ( v1 != _InterlockedCompareExchange64((volatile signed __int64 *)this + 17, v5, v1) );
  return v5;
}
