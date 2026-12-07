/*
 * XREFs of PspIoRateEntryIoControlReference
 * Callers:
 *     IoGetIoRateControl
 *     PspJobIoRateVolumeEntryReference
 * Callees:
 *     ExAcquireRundownProtection_0
 */

unsigned __int64 __fastcall PspIoRateEntryIoControlReference(_EX_RUNDOWN_REF *a1)
{
  if ( ExAcquireRundownProtection_0(a1 + 4) )
  {
    return a1[5].Count;
  }
  else
  {
    return 0LL;
  }
}
