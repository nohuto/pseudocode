/*
 * XREFs of PiInitReleaseCachedGroupInformation
 * Callers:
 *     PnpCompleteSystemStartProcess
 * Callees:
 *     PnpFreeUnicodeStringList
 */

__int64 PiInitReleaseCachedGroupInformation()
{
  __int64 result; // rax

  if ( PiInitGroupOrderTable )
  {
    PnpFreeUnicodeStringList(PiInitGroupOrderTable, (unsigned __int16)PiInitGroupOrderTableCount);
    result = 0LL;
    PiInitGroupOrderTable = 0LL;
    PiInitGroupOrderTableCount = 0;
  }
  return result;
}
