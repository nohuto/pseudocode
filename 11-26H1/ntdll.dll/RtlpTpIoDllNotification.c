/*
 * XREFs of RtlpTpIoDllNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTpIoDllLoaded
 *     RtlpTpIoDllUnloaded
 */

void __fastcall RtlpTpIoDllNotification(int a1, __int64 a2)
{
  if ( a1 == 1 )
  {
    RtlpTpIoDllLoaded(a2);
  }
  else
  {
    RtlpTpIoDllUnloaded(a2);
  }
}
