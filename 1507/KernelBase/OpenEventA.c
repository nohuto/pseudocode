/*
 * XREFs of OpenEventA @ 0x18001F2E0
 * Callers:
 *     OutputDebugStringA @ 0x180027420 (OutputDebugStringA.c)
 * Callees:
 *     OpenEventW @ 0x18001FBC0 (OpenEventW.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlAnsiStringToUnicodeString_0 @ 0x180075E90 (RtlAnsiStringToUnicodeString_0.c)
 */

HANDLE __stdcall OpenEventA(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCSTR lpName)
{
  LPCSTR v3; // rdi
  int v6; // eax
  HANDLE v7; // rbx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  ANSI_STRING SourceString; // [rsp+30h] [rbp-18h] BYREF

  v3 = lpName;
  if ( !lpName )
  {
    DestinationString.Buffer = 0LL;
    goto LABEL_5;
  }
  if ( RtlInitAnsiStringEx(&SourceString, lpName) < 0 )
    goto LABEL_10;
  v6 = pfnEightBitStringToUnicodeString(&DestinationString, &SourceString, 1u);
  if ( v6 < 0 )
  {
    if ( v6 != -2147483643 )
    {
      BaseSetLastNTError((unsigned int)v6);
      return 0LL;
    }
LABEL_10:
    RtlSetLastWin32Error(0xCEu);
    return 0LL;
  }
  lpName = (LPCSTR)DestinationString.Buffer;
LABEL_5:
  v7 = OpenEventW(dwDesiredAccess, bInheritHandle, (LPCWSTR)lpName);
  if ( v3 )
    RtlFreeUnicodeString(&DestinationString);
  return v7;
}
