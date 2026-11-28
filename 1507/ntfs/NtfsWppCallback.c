/*
 * XREFs of NtfsWppCallback @ 0x1C00256C4
 * Callers:
 *     WppClassicProviderCallback @ 0x1C0025680 (WppClassicProviderCallback.c)
 *     WppTraceCallback @ 0x1C018FC90 (WppTraceCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsWppCallback(__int64 *a1, __int64 a2, char a3, int a4)
{
  __int64 result; // rax
  __int64 v5; // rdx

  result = *a1;
  v5 = WPP_ThisDir_CTLGUID_NtfsLog - *a1;
  if ( WPP_ThisDir_CTLGUID_NtfsLog == *a1 )
  {
    result = a1[1];
    v5 = 0x5DE2A48A6EB13B98LL - result;
  }
  if ( !v5 )
  {
    if ( a3 && (a4 & 0x1000000) != 0 )
    {
      LOBYTE(result) = NtfsStatusDebugFlags;
      result = (unsigned int)result | 2;
    }
    else
    {
      LOBYTE(result) = NtfsStatusDebugFlags;
      result = (unsigned int)result & 0xFFFFFFFD;
    }
    LOBYTE(NtfsStatusDebugFlags) = result;
  }
  return result;
}
