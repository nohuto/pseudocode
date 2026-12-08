/*
 * XREFs of _tlgCreate1Sz_char
 * Callers:
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciGetHPXParameters
 *     PcipCheckIntelDeviceLicensing
 *     PciStartHotPlugController
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_char(_EVENT_DATA_DESCRIPTOR *a1, const CHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( a2[v2] );
    result = (unsigned int)(v2 + 1);
  }
  else
  {
    a2 = File;
    result = 1LL;
  }
  a1->Ptr = (unsigned __int64)a2;
  a1->Size = result;
  a1->Reserved = 0;
  return result;
}
