/*
 * XREFs of GetSystemDirectoryA @ 0x180069B20
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180075EA0 (RtlUnicodeStringToAnsiString_0.c)
 */

UINT __stdcall GetSystemDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  USHORT v2; // bx
  UINT result; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  ULONG BytesInMultiByteString; // [rsp+50h] [rbp+18h] BYREF

  v2 = uSize;
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, stru_1801B6F18.Buffer, stru_1801B6F18.MaximumLength) < 0 )
    return 0;
  result = BytesInMultiByteString;
  if ( v2 < (unsigned __int16)BytesInMultiByteString )
    return result;
  DestinationString.MaximumLength = v2;
  DestinationString.Buffer = lpBuffer;
  if ( pfnUnicodeStringToEightBitString(&DestinationString, &stru_1801B6F18, 0) < 0 )
    return 0;
  return DestinationString.Length;
}
