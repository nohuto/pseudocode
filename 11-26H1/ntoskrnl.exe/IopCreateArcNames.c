/*
 * XREFs of IopCreateArcNames
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     IopCreateArcNamesCd
 *     IopCreateArcNamesDisk
 *     memmove
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiString
 *     RtlStringCchPrintfA
 */

__int64 __fastcall IopCreateArcNames(__int64 a1)
{
  const char *v1; // r9
  __int64 v3; // rax
  size_t v4; // rdi
  PVOID Pool2; // rax
  __int64 result; // rax
  STRING DestinationString; // [rsp+20h] [rbp-B8h] BYREF
  STRING v8; // [rsp+30h] [rbp-A8h] BYREF
  char pszDest[128]; // [rsp+40h] [rbp-98h] BYREF

  v1 = *(const char **)(a1 + 192);
  DestinationString = 0LL;
  v8 = 0LL;
  RtlStringCchPrintfA(pszDest, 0x80uLL, "\\ArcName\\%s", v1);
  RtlInitAnsiString(&DestinationString, pszDest);
  RtlAnsiStringToUnicodeString(&IoArcHalDeviceName, &DestinationString, 1u);
  RtlStringCchPrintfA(pszDest, 0x80uLL, "\\ArcName\\%s", *(const char **)(a1 + 184));
  RtlInitAnsiString(&DestinationString, pszDest);
  RtlAnsiStringToUnicodeString(&IoArcBootDeviceName, &DestinationString, 1u);
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( *(_BYTE *)(*(_QWORD *)(a1 + 184) + v3) );
  v4 = v3 + 1;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v3 + 1, '4NoI');
  IoLoaderArcBootDeviceName = (__int64)Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, *(const void **)(a1 + 184), v4);
  }
  RtlInitAnsiString(&v8, *(PCSZ *)(a1 + 192));
  result = IopCreateArcNamesDisk();
  if ( (int)result >= 0 )
  {
    return IopCreateArcNamesCd(a1);
  }
  return result;
}
