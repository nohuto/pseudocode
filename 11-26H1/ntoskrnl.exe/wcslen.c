/*
 * XREFs of wcslen
 * Callers:
 *     IopAllowRemoteDASD
 *     MicrocodeLogRegistry
 *     PiUEventHashStringIntoBucket
 *     PnpMultiSzContainsString
 *     PopDiagTraceFxDeviceAccounting
 *     PopFxStopDeviceAccounting
 *     PopOpenKey
 *     PopReadRegKeyValue
 *     PopSleepstudyInitialize
 *     PrpWriteLogsToRegistry
 *     QueryRegistryHideMachine
 *     RtlAppendUnicodeToString
 *     RtlCreateUnicodeString
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlpMuiRegAddAlternateCodePage
 *     SepVerifyDesktopAppxPackageName
 *     wcscat
 *     wcscpy
 *     wcsncat
 * Callees:
 *     <none>
 */

size_t __cdecl wcslen(const wchar_t *Str)
{
  __m128i *i; // rdx
  const wchar_t *v2; // rax
  unsigned __int64 v3; // r9
  __int64 v4; // rax
  size_t v5; // rdx

  if ( ((unsigned __int8)Str & 1) != 0 )
  {
    for ( i = (__m128i *)Str; i->m128i_i16[0]; i = (__m128i *)((char *)i + 2) )
    {
      ;
    }
    return ((char *)i - (char *)Str) >> 1;
  }
  v2 = Str;
  v3 = ((16LL - ((unsigned __int8)Str & 0xF)) & (unsigned __int64)-(__int64)(((unsigned __int8)Str & 0xF) != 0LL)) >> 1;
  if ( v3 )
  {
    do
    {
      if ( !*v2 )
      {
        break;
      }
      ++v2;
    }
    while ( v2 != &Str[v3] );
  }
  v4 = (char *)v2 - (char *)Str;
  v5 = v4 >> 1;
  if ( v4 >> 1 == v3 )
  {
    for ( i = (__m128i *)((char *)Str + (v4 & 0xFFFFFFFFFFFFFFFEuLL));
          !_mm_movemask_epi8(_mm_cmpeq_epi16((__m128i)0LL, *i));
          ++i )
    {
      ;
    }
    while ( i->m128i_i16[0] )
    {
      i = (__m128i *)((char *)i + 2);
    }
    return ((char *)i - (char *)Str) >> 1;
  }
  return v5;
}
