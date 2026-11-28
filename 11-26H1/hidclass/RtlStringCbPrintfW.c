/*
 * XREFs of RtlStringCbPrintfW @ 0x18000ABDC
 * Callers:
 *     HidpGetFilterDriverTypes @ 0x18000A378 (HidpGetFilterDriverTypes.c)
 *     HidpGetDeviceFlags @ 0x18000A848 (HidpGetDeviceFlags.c)
 *     SetPnpFailureDescription @ 0x18003AB80 (SetPnpFailureDescription.c)
 *     HidpQueryIdForClientPdo @ 0x18003CDA8 (HidpQueryIdForClientPdo.c)
 *     BuildCompatibleID @ 0x18003D5D4 (BuildCompatibleID.c)
 *     MakeClientPDOName @ 0x18003EF9C (MakeClientPDOName.c)
 *     HidpAddDevice @ 0x1800423F0 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  unsigned __int64 v5; // rdi
  NTSTATUS v6; // ebx
  int v7; // eax
  NTSTATUS result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 && v3 <= 0x7FFFFFFF )
  {
    v5 = v3 - 1;
    v6 = 0;
    v7 = _vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v7 < 0 || v7 > v5 )
    {
      pszDest[v5] = 0;
      return -2147483643;
    }
    else if ( v7 == v5 )
    {
      pszDest[v5] = 0;
    }
    return v6;
  }
  else
  {
    result = -1073741811;
    if ( v3 )
      *pszDest = 0;
  }
  return result;
}
