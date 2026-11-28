/*
 * XREFs of WStrLen @ 0x1800136C4
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x18003CDA8 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x18003D35C (SubstituteBusNames.c)
 *     BuildCompatibleID @ 0x18003D5D4 (BuildCompatibleID.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x180041B14 (HidpFdoAllocateIfrRecorderLogs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  while ( *a1 )
  {
    ++a1;
    result = (unsigned int)(result + 1);
  }
  return result;
}
