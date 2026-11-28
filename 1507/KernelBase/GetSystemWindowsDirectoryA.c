/*
 * XREFs of GetSystemWindowsDirectoryA @ 0x180072AA0
 * Callers:
 *     GetWindowsDirectoryA @ 0x1800709A0 (GetWindowsDirectoryA.c)
 *     GetSystemWow64DirectoryA @ 0x1800C2560 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180075EA0 (RtlUnicodeStringToAnsiString_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  USHORT v2; // bx
  UINT result; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  ULONG BytesInMultiByteString; // [rsp+50h] [rbp+18h] BYREF

  v2 = uSize;
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, stru_1801B6F08.Buffer, stru_1801B6F08.MaximumLength) < 0 )
    return 0;
  result = BytesInMultiByteString;
  if ( v2 < (unsigned __int16)BytesInMultiByteString )
    return result;
  DestinationString.MaximumLength = v2;
  DestinationString.Buffer = lpBuffer;
  if ( pfnUnicodeStringToEightBitString(&DestinationString, &stru_1801B6F08, 0) < 0 )
    return 0;
  return DestinationString.Length;
}
