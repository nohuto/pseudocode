/*
 * XREFs of CheckIppUsbAltIndex @ 0x14000E110
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400253F8 (CreateStaticFunctionPDOs.c)
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x14000E2F8 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1400153C0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CheckIppUsbAltIndex(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 a3)
{
  unsigned int v3; // esi
  BOOL v4; // edi
  _DWORD *Pool2; // rbx
  ULONG Length; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING ValueName; // [rsp+90h] [rbp-70h] BYREF
  wchar_t v13[16]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszDest[264]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = a3;
  KeyHandle = 0LL;
  Length = 0;
  v4 = 0;
  Disposition = 0;
  Pool2 = 0LL;
  DestinationString = 0LL;
  ValueName = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( RtlStringCbPrintfW(
         pszDest,
         0x208uLL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Print\\Monitors\\USB Monitor\\IppUsbAltIndex\\VID_%04X&PID_%04X",
         a1,
         a2) >= 0
    && RtlStringCbPrintfW(v13, 0x20uLL, L"%d", v3) >= 0 )
  {
    Length = 20;
    Pool2 = (_DWORD *)ExAllocatePool2(256LL, 20LL, 1130525525LL);
    if ( Pool2 )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
      RtlInitUnicodeString(&ValueName, (PCWSTR)v13);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition) >= 0
        && ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, Length, &Length) >= 0 )
      {
        v4 = Pool2[3] != 0;
      }
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
  return v4;
}
