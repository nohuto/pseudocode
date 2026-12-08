/*
 * XREFs of EditionExtensibility_WakeMITForInterceptCallout
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionExtensibility_WakeMITForInterceptCallout(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 19936) )
  {
    return 0LL;
  }
  EtwTraceWakeMIT(4LL);
  return (unsigned __int8)WakeMIT(4LL);
}
