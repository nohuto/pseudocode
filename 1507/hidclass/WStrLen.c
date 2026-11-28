/*
 * XREFs of WStrLen @ 0x1C0006AD0
 * Callers:
 *     AllocateDeviceRecorderLog @ 0x1C001FDEC (AllocateDeviceRecorderLog.c)
 *     BuildCompatibleID @ 0x1C0020960 (BuildCompatibleID.c)
 *     HidpQueryIdForClientPdo @ 0x1C0020EE0 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x1C00212A0 (SubstituteBusNames.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  for ( result = 0LL; *a1; result = (unsigned int)(result + 1) )
    ++a1;
  return result;
}
