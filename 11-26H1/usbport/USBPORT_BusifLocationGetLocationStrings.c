/*
 * XREFs of USBPORT_BusifLocationGetLocationStrings @ 0x180027C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_BusifLocationGetLocationStrings(__int64 a1, __int64 *a2)
{
  __int64 Pool2; // rax
  __int64 v4; // rcx
  __int64 result; // rax

  *a2 = 0LL;
  Pool2 = ExAllocatePool2(256LL, 24LL, 1885500277LL);
  v4 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_OWORD *)Pool2 = *(_OWORD *)L"USBROOT(0)";
  *(_DWORD *)(Pool2 + 16) = *(_DWORD *)L"0)";
  *(_WORD *)(Pool2 + 20) = aUsbroot0[10];
  result = 0LL;
  *a2 = v4;
  return result;
}
